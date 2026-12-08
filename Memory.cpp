/*#include "Memory.h"
Memory::Memory(void)
{
}


Memory::~Memory(void)
{
}

BaseAddresses Memory::FindExecutableBase() {
    SceKernelVirtualQueryInfo info;
    void* start_addr = 0;
	void* end_addr = 0;
    void* addr = 0;
    uint64_t largest_size = 0;
    
    while (sceKernelVirtualQuery(addr, SCE_KERNEL_VQ_FIND_NEXT, &info, sizeof(SceKernelVirtualQueryInfo)) >= 0)
    {
        addr = (void*)((uint64_t)info.end + 1);
        if (info.protection == 5) {
            uint64_t region_size = (uint64_t)info.end - (uint64_t)info.start;
    
            
            // Keep the largest executable region
            if (region_size > largest_size) {
                start_addr = info.start;
                end_addr = info.end;
                largest_size = region_size;
            }
        }
    }
    
    if (!start_addr) {
        return {0, 0};
    }

	uint64_t GameBase = (uint64_t)start_addr;
	uint64_t GameBaseEnd = (uint64_t)end_addr;
    return { GameBase, GameBaseEnd };
}*/
#include "Memory.h"

Memory::Memory(void) {}
Memory::~Memory(void) {}

BaseAddresses Memory::FindExecutableBase() {
    SceKernelVirtualQueryInfo info;
    void* addr = 0;
    uint64_t best_start = 0;
    uint64_t best_end = 0;
    uint64_t largest_size = 0;
    
    // Find the LARGEST executable region (= game code)
    while (sceKernelVirtualQuery(addr, SCE_KERNEL_VQ_FIND_NEXT, &info, sizeof(info)) >= 0) {
        addr = (void*)((uint64_t)info.end + 1);
        
        if (info.protection == 5) { // R-X
            uint64_t size = (uint64_t)info.end - (uint64_t)info.start;
            
            // Keep the largest (GTA V main code is 100+ MB)
            if (size > largest_size && size > 0x6400000) { // > 100 MB
                best_start = (uint64_t)info.start;
                best_end = (uint64_t)info.end;
                largest_size = size;
            }
        }
    }
    
    if (best_start == 0) {
        return {0, 0};
    }
    
    return { best_start, best_end };
}