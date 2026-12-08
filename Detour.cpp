#include "Detour.h"

// Définitions pour les syscalls directs PS5
#define SYS_mmap 477
#define SYS_munmap 73
#define SYS_mprotect 74

#define PROT_READ   0x1
#define PROT_WRITE  0x2
#define PROT_EXEC   0x4

#define MAP_SHARED    0x0001
#define MAP_PRIVATE   0x0002
#define MAP_ANONYMOUS 0x1000

#define MAP_FAILED ((void*)-1)

typedef std::vector<std::pair<uint8_t, bool>> PatternBytes;

std::vector<std::pair<std::string, void*>> Detour::TrampolineRegistry;

// Wrapper syscall pour PS5
#include <stdarg.h>

// Implémentation de syscall en inline assembly pour PS5/x86-64
static inline int64_t syscall(int num, ...) {
    va_list args;
    va_start(args, num);
    
    register int64_t rax __asm__("rax") = num;
    register int64_t rdi __asm__("rdi") = va_arg(args, int64_t);
    register int64_t rsi __asm__("rsi") = va_arg(args, int64_t);
    register int64_t rdx __asm__("rdx") = va_arg(args, int64_t);
    register int64_t r10 __asm__("r10") = va_arg(args, int64_t);
    register int64_t r8 __asm__("r8") = va_arg(args, int64_t);
    register int64_t r9 __asm__("r9") = va_arg(args, int64_t);
    
    va_end(args);
    
    __asm__ volatile (
        "syscall"
        : "+r" (rax)
        : "r" (rdi), "r" (rsi), "r" (rdx), "r" (r10), "r" (r8), "r" (r9)
        : "rcx", "r11", "memory"
    );
    
    return rax;
}


// sys_mmap - appel syscall direct
void* sys_mmap(void* addr, size_t size, int prot, int flags, int fd, off_t offset) {
    return (void*)syscall(SYS_mmap, addr, size, prot, flags, fd, offset);
}

// Wrapper mmap custom comme utilisé par les devs PS5
void* mmap_custom(void* addr, size_t size, int prot, int flags, int fd, off_t offset) {
    void *map_addr;
    
    if(!(prot & PROT_EXEC)) {
        return sys_mmap(addr, size, prot, flags, fd, offset);
    }
    
    // Allouer sans PROT_EXEC d'abord
    int prot_no_exec = prot & ~PROT_EXEC;
    
    if((map_addr = sys_mmap(addr, size, prot_no_exec, flags, fd, offset)) == MAP_FAILED) {
        return map_addr;
    }
    
    // Convertir les flags POSIX vers les flags SCE
    int sce_prot = 0;
    if(prot & PROT_READ)  sce_prot |= SCE_KERNEL_PROT_CPU_READ;
    if(prot & PROT_WRITE) sce_prot |= SCE_KERNEL_PROT_CPU_WRITE;
    if(prot & PROT_EXEC)  sce_prot |= SCE_KERNEL_PROT_CPU_EXEC;
    
    // Utiliser sceKernelMprotect au lieu de kernel_mprotect
    if(sceKernelMprotect(map_addr, size, sce_prot) < 0) {
        syscall(SYS_munmap, map_addr, size);
        return MAP_FAILED;
    }
    
    return map_addr;
}

Detour::Detour(uint64_t GameBase, uint64_t GameBaseEnd)
{
	m_GameBase = GameBase;
	m_GameBaseEnd = GameBaseEnd;
	StubPtr = 0;
	StubSize = 0;
	FunctionPtr = 0;
	HookPtr = 0;
}

Detour::~Detour(void)
{
}

void Detour::RegisterTrampoline(const std::string& name, void* trampoline) {

    for (auto it = TrampolineRegistry.begin(); it != TrampolineRegistry.end(); ++it) {
        if (it->first == name) {
            TrampolineRegistry.erase(it);
            break;
        }
    }
    TrampolineRegistry.push_back(std::make_pair(name, trampoline));
}

void* Detour::GetTrampolineByName(const std::string& name) {
    for (const auto& entry : TrampolineRegistry) {
        if (entry.first == name) {
            return entry.second;
        }
    }
    return nullptr;
}

void Detour::WriteJump(void* Address, void* Destination)
{
	uint8_t JumpInstructions[] = {
	   0xFF, 0x25, 0x00, 0x00, 0x00, 0x00, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 
	};

	*(uint64_t*)(JumpInstructions + 6) = (uint64_t)Destination;

	sceKernelMprotect((void*)Address, sizeof(JumpInstructions), SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_WRITE | SCE_KERNEL_PROT_CPU_EXEC);
	memcpy(Address, JumpInstructions, sizeof(JumpInstructions));
}

void Detour::WriteJumpNew(uint64_t address, uint64_t destination) {
	sceKernelMprotect((void*)address, HOOK_LENGTH, SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_WRITE | SCE_KERNEL_PROT_CPU_EXEC);
	
	*(uint8_t *)(address) = 0xFF;
	*(uint8_t *)(address + 1) = 0x25;
	*(uint8_t *)(address + 2) = 0x00;
	*(uint8_t *)(address + 3) = 0x00;
	*(uint8_t *)(address + 4) = 0x00;
	*(uint8_t *)(address + 5) = 0x00;
	*(uint64_t *)(address + 6) = destination;
	
	sceKernelMprotect((void*)address, HOOK_LENGTH, SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_EXEC);
}

PatternBytes Detour::ParsePattern(const std::string& pattern) {
    PatternBytes bytes;
    std::istringstream iss(pattern);
    std::string byteStr;
    
    while (iss >> byteStr) {
        if (byteStr == "??" || byteStr == "?") {
            bytes.push_back(std::make_pair(0, false)); 
        } else {
            uint8_t byte = (uint8_t)strtol(byteStr.c_str(), nullptr, 16);
            bytes.push_back(std::make_pair(byte, true));
        }
    }
    
    return bytes;
}


std::vector<uint64_t> Detour::FindPatternsAddresses(const std::vector<std::string>& patterns) {
    std::vector<uint64_t> addresses(patterns.size(), 0);
    std::vector<PatternBytes> parsedPatterns;
    size_t patternsRemaining = patterns.size();
    
    for (size_t i = 0; i < patterns.size(); i++) {
        parsedPatterns.push_back(ParsePattern(patterns[i]));
    }

    for (uint64_t addr = m_GameBase; addr < m_GameBaseEnd && patternsRemaining > 0; addr++) {

        for (size_t patternIdx = 0; patternIdx < parsedPatterns.size(); patternIdx++) {

            if (addresses[patternIdx] != 0) continue;
            
            const auto& bytes = parsedPatterns[patternIdx];
            
            if (addr + bytes.size() > m_GameBaseEnd) continue;
            
            bool found = true;
            
            for (size_t i = 0; i < bytes.size(); i++) {
                if (bytes[i].second) {
                    uint8_t* memByte = (uint8_t*)(addr + i);
                    if (*memByte != bytes[i].first) {
                        found = false;
                        break;
                    }
                }
            }
            
            if (found) {
                addresses[patternIdx] = addr;
                patternsRemaining--;
            }
        }
    }
    
    for (size_t i = 0; i < addresses.size(); i++) {
        if (addresses[i] == 0) {
        }
    }
    
    return addresses;
}

bool Detour::CreateFunctionPatch(const std::string& name, uint64_t FunctionPtr, void* HookPtr, bool needsTrampoline){

	if (FunctionPtr == NULL || HookPtr == NULL)
	{	
		return false;
	}

	uint32_t InstructionSize = 0;

	while (InstructionSize < 14)
	{
		hde64s hs;
		uint32_t temp = hde64_disasm((void*)(FunctionPtr + InstructionSize), &hs);

		if (hs.flags & F_ERROR)
			return false;

		InstructionSize += temp;
	}
	this->FunctionPtr = (void*)FunctionPtr;
	this->HookPtr = HookPtr;
	this->DetourName = name;
	sceKernelMprotect((void*)FunctionPtr, InstructionSize, SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_WRITE | SCE_KERNEL_PROT_CPU_EXEC);

	this->StubSize = (InstructionSize + 14);
	
	// Utiliser le wrapper mmap_custom avec syscalls directs
	this->StubPtr = mmap_custom(
		NULL,                           // addr
		this->StubSize,                 // size
		PROT_READ | PROT_WRITE | PROT_EXEC, // prot
		MAP_PRIVATE | MAP_ANONYMOUS,    // flags
		-1,                             // fd
		0                               // offset
	);
	
	if (this->StubPtr == MAP_FAILED || this->StubPtr == NULL)
	{
		return false;
	}


	memcpy(StubPtr, (void*)FunctionPtr, InstructionSize);
    
	if (needsTrampoline) {
		WriteJump((void*)((uint64_t)StubPtr + InstructionSize), (void*)(FunctionPtr + InstructionSize));
		RegisterTrampoline(name, StubPtr);
	}
	WriteJump((void*)FunctionPtr, HookPtr);
	
	return true;
}


bool Detour::CreateDetourFromPattern(const std::string& name, const std::string& pattern, uint64_t replacementFunction, bool needsTrampoline){
	
    std::vector<std::string> patternVec = {pattern};
    std::vector<uint64_t> result = FindPatternsAddresses(patternVec);

	if (result[0]) {
		CreateFunctionPatch(name, result[0], (void*)replacementFunction, needsTrampoline);
        return true;
	} else {
		return false;
	}
}

uint64_t Detour::FindPatternAddress(uint64_t gameBase, uint64_t gameEnd, const std::string& pattern) {
    
    std::istringstream iss(pattern);
    std::string byteStr;
    std::vector<std::pair<uint8_t, bool>> bytes;
    
    while (iss >> byteStr) {
        if (byteStr == "??" || byteStr == "?") {
            bytes.push_back(std::make_pair(0, false)); 
        } else {
            uint8_t byte = (uint8_t)strtol(byteStr.c_str(), nullptr, 16);
            bytes.push_back(std::make_pair(byte, true));
        }
    }
    
    if (bytes.empty()) {
        return 0;
    }
    
    
    uint64_t result = FindPatternInRange(gameBase, gameEnd, bytes);
    if (result != 0) {
        return result;
    }
    return FindPatternInAllExecutableRegions(bytes);
}

uint64_t Detour::FindPatternInRange(uint64_t start, uint64_t end, const std::vector<std::pair<uint8_t, bool>>& bytes) {
    uint64_t searchCount = 0;
    for (uint64_t addr = start; addr < end; addr++) {
        if (addr + bytes.size() > end) break;
        
        searchCount++;
        if (searchCount % 10000000 == 0) {
            printf("FindPatternInRange: Searched 0x%llx addresses so far...\n", searchCount);
        }
        
        bool found = true;
        for (size_t i = 0; i < bytes.size(); i++) {
            if (bytes[i].second) {
                uint8_t* memByte = (uint8_t*)(addr + i);
                if (*memByte != bytes[i].first) {
                    found = false;
                    break;
                }
            }
        }
        
        if (found) {
            return addr;
        }
    }
    
    return 0;
}

uint64_t Detour::FindPatternInAllExecutableRegions(const std::vector<std::pair<uint8_t, bool>>& bytes) {
    SceKernelVirtualQueryInfo info;
    void* addr = 0;
    int regionCount = 0;
    
    while (sceKernelVirtualQuery(addr, SCE_KERNEL_VQ_FIND_NEXT, &info, sizeof(SceKernelVirtualQueryInfo)) >= 0)
    {
        addr = (void*)((uint64_t)info.end + 1);
        if (info.protection == 5) {
            regionCount++;
            uint64_t region_start = (uint64_t)info.start;
            uint64_t region_end = (uint64_t)info.end;
            uint64_t region_size = region_end - region_start;       
			uint64_t result = FindPatternInRange(region_start, region_end, bytes);
            
			if (result != 0) {
                return result;
            }
        }
    }
    return 0;
}

void Detour::WriteMemory(uint64_t address, void *buffer, int length) {
    int result = sceKernelMprotect((void*)address, length, SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_WRITE | SCE_KERNEL_PROT_CPU_EXEC);
    if (result < 0) {
        return;
    }
    
    memcpy((void *)address, buffer, length);

    result = sceKernelMprotect((void*)address, length, SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_EXEC);
    if (result < 0) {
        return;
    }
}