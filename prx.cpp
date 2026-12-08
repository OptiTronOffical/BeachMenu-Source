#include "hde64.h"
#include "Detour.h"
#include "Memory.h"
#include "Notify.h"
#include <stdio.h>
#include <system_service.h>
#include <kernel.h>
#include <libdbg.h>
#include <fstream>
#include <string>
#include <sstream>
#include <ctime>
#include <iostream>
#include <vector>
#include <stdbool.h>
#include <stdio.h>
#include "file_check.h"
#include "CheckKey.h"
#include <sys/stat.h>
#include <cstdint>
#include <atomic>

#include "is_player_online.h"
#define TEX_ICON_SYSTEM "https://ciss84.github.io/GtaVModOnlinePng/icon1.png"
#define FLIPRATE_LOG_PATH "/data/bluesphere/gta5_fliprate.log"
uint64_t APP_BASE = 0x400000;

// Forward declaration
void LogToFile(const char* message);

// PS4 FlipRate Hook
int32_t sceVideoOutSetFlipRate_hook(int32_t handle, int32_t fliprate) {
    LogToFile("sceVideoOutSetFlipRate hooked - returning 0");
    return 0;
}

// ============================================================================
// LOGGING SYSTEM
// ============================================================================

void LogToFile(const char* message) {
	int fd = sceKernelOpen(FLIPRATE_LOG_PATH, SCE_KERNEL_O_WRONLY | SCE_KERNEL_O_CREAT | SCE_KERNEL_O_APPEND, 0777);
	if (fd >= 0) {
		char timestamp[64];
		time_t now = time(nullptr);
		strftime(timestamp, sizeof(timestamp), "[%Y-%m-%d %H:%M:%S] ", localtime(&now));
		
		sceKernelWrite(fd, timestamp, strlen(timestamp));
		sceKernelWrite(fd, message, strlen(message));
		sceKernelWrite(fd, "\n", 1);
		sceKernelClose(fd);
	}
}

// ============================================================================
// PLATFORM DETECTION
// ============================================================================

bool IsPS5() {
	int fd = sceKernelOpen("/data/bluesphere/ps5_60fps_mode", SCE_KERNEL_O_RDONLY, 0);
	if (fd >= 0) {
		sceKernelClose(fd);
		LogToFile("Platform: PS5 (config file detected)");
		return true;
	}
	
	SceKernelStat stat;
	if (sceKernelStat("/system_ex/app/NPXS20001", &stat) == 0) {
		LogToFile("Platform: PS5 (system detection)");
		return true;
	}
	
	LogToFile("Platform: PS4 (default)");
	return false;
}

// ============================================================================
// KEY VERIFICATION SYSTEM
// ============================================================================

bool CheckOnlineMode() {
    SceKernelStat file_stat;
    return (sceKernelStat("/data/bluesphere/online.txt", &file_stat) == 0);
}

// Fragment 1 - XOR avec 0xA5
// Fragment 1 - XOR avec 0xA5
/*static const uint8_t KEY_FRAG_1[] = {
    0xEA, 0xD4, 0xD6, 0xD6, 0xD2, 0xC6, 0xD4, 0xD5,
    0xDD
};

// Fragment 2 - XOR avec 0x3C
static const uint8_t KEY_FRAG_2[] = {
    0x44, 0x12, 0x64, 0x50, 0x48, 0x57, 0x5A, 0x5B,
    0x46
};

// Fragment 3 - XOR avec 0x7E
static const uint8_t KEY_FRAG_3[] = {
    0x18, 0x13, 0x15, 0x0C, 0x50, 0x07, 0x10, 0x1B,
    0x17
};

// Fragment 4 - XOR avec 0xD9
static const uint8_t KEY_FRAG_4[] = {
    0x86, 0xEF, 0xE0, 0xEF, 0xF7, 0xB1, 0xBF, 0xB4,
    0xBD
};

// Fragment 5 - XOR avec 0x52
static const uint8_t KEY_FRAG_5[] = {
    0x37, 0x7C, 0x35, 0x2A, 0x27
};

static const uint8_t FRAG_KEYS[] = {0xA5, 0x3C, 0x7E, 0xD9, 0x52};
static const uint8_t FRAG_ORDER[] = {0, 1, 2, 3, 4};

static bool ReconstructKey(char* output, size_t max_size) {
    if (output == nullptr || max_size < 42) return false;
    
    uint8_t temp_key[64] = {0};
    size_t pos = 0;
    
    for (int i = 0; i < 5; i++) {
        int frag_idx = FRAG_ORDER[i];
        const uint8_t* fragment = nullptr;
        size_t frag_size = 0;
        
        switch(frag_idx) {
            case 0: fragment = KEY_FRAG_1; frag_size = sizeof(KEY_FRAG_1); break;
            case 1: fragment = KEY_FRAG_2; frag_size = sizeof(KEY_FRAG_2); break;
            case 2: fragment = KEY_FRAG_3; frag_size = sizeof(KEY_FRAG_3); break;
            case 3: fragment = KEY_FRAG_4; frag_size = sizeof(KEY_FRAG_4); break;
            case 4: fragment = KEY_FRAG_5; frag_size = sizeof(KEY_FRAG_5); break;
            default: return false;
        }
        
        for (size_t j = 0; j < frag_size && pos < 64; j++) {
            temp_key[pos++] = fragment[j] ^ FRAG_KEYS[frag_idx];
        }
    }
    
    size_t copy_len = (pos < max_size - 1) ? pos : max_size - 1;
    memcpy(output, temp_key, copy_len);
    output[copy_len] = '\0';
    
    memset(temp_key, 0, sizeof(temp_key));
    return true;
}

bool CheckKeyFile(const char* key_path) {
    if (key_path == nullptr) return false;
    
    SceKernelStat file_stat;
    if (sceKernelStat(key_path, &file_stat) != 0) return false;
    if (file_stat.st_size > 512 || file_stat.st_size == 0) return false;
    
    int fd = sceKernelOpen(key_path, SCE_KERNEL_O_RDONLY, 0);
    if (fd < 0) return false;
    
    uint8_t file_buffer[256] = {0};
    ssize_t bytes_read = sceKernelRead(fd, file_buffer, sizeof(file_buffer) - 1);
    sceKernelClose(fd);
    
    if (bytes_read <= 0) return false;
    file_buffer[bytes_read] = '\0';
    
    uint8_t* key_start = file_buffer;
    while (*key_start && (*key_start == ' ' || *key_start == '\t' || 
           *key_start == '\n' || *key_start == '\r'))
        key_start++;
    
    size_t key_len = strlen((char*)key_start);
    while (key_len > 0 && (key_start[key_len-1] == '\n' || 
           key_start[key_len-1] == '\r' || key_start[key_len-1] == ' ')) {
        key_start[--key_len] = '\0';
    }
    
    char valid_key[64] = {0};
    if (!ReconstructKey(valid_key, sizeof(valid_key))) {
        memset(file_buffer, 0, sizeof(file_buffer));
        return false;
    }
    
    size_t valid_len = strlen(valid_key);
    
    if (key_len != valid_len) {
        memset(file_buffer, 0, sizeof(file_buffer));
        memset(valid_key, 0, sizeof(valid_key));
        return false;
    }
    
    bool match = true;
    for (size_t i = 0; i < key_len; i++) {
        if (key_start[i] != valid_key[i]) {
            match = false;
            break;
        }
    }
    
    memset(valid_key, 0, sizeof(valid_key));
    memset(file_buffer, 0, sizeof(file_buffer));
    
    return match;
}*/

// ============================================================================
// NOTIFICATION SYSTEM
// ============================================================================

enum NotifyType
{
	NotificationRequest = 0,
	SystemNotification = 1,
	SystemNotificationWithUserId = 2,
	SystemNotificationWithDeviceId = 3,
	SystemNotificationWithDeviceIdRelatedToUser = 4,
	SystemNotificationWithText = 5,
	SystemNotificationWithTextRelatedToUser = 6,
	SystemNotificationWithErrorCode = 7,
	SystemNotificationWithAppId = 8,
	SystemNotificationWithAppName = 9,
	SystemNotificationWithAppInfo = 9,
	SystemNotificationWithAppNameRelatedToUser = 10,
	SystemNotificationWithParams = 11,
	SendSystemNotificationWithUserName = 12,
	SystemNotificationWithUserNameInfo = 13,
	SendAddressingSystemNotification = 14,
	AddressingSystemNotificationWithDeviceId = 15,
	AddressingSystemNotificationWithUserName = 16,
	AddressingSystemNotificationWithUserId = 17,
	UNK_1 = 100,
	TrcCheckNotificationRequest = 101,
	NpDebugNotificationRequest = 102,
	UNK_2 = 102,
};

struct NotifyBuffer
{
	NotifyType Type;
	int ReqId;
	int Priority;
	int MsgId;
	int TargetId;
	int UserId;
	int unk1;
	int unk2;
	int AppId;
	int ErrorNum;
	int unk3;
	char UseIconImageUri;
	char Message[1024];
	char Uri[1024];
	char unkstr[1024];
};

void NotifyStatic(char* IconURI, char* MessageFMT, ...)
{
  NotifyBuffer Buffer;
  memset(&Buffer, 0, sizeof(Buffer));
  
  va_list args;
  va_start(args, MessageFMT);
  vsprintf(Buffer.Message, MessageFMT, args);
  va_end(args);
  
  Buffer.Type = NotifyType::NotificationRequest;
  Buffer.unk3 = 0; 
  Buffer.UseIconImageUri = 1;
  Buffer.TargetId = -1;
  strcpy(Buffer.Uri, IconURI);
  
  int fd = sceKernelOpen("/dev/notification0", SCE_KERNEL_O_WRONLY, 0);
  if (fd < 0) {
    fd = sceKernelOpen("/dev/notification1", SCE_KERNEL_O_WRONLY, 0);
    if (fd < 0) return;
  }
  
  size_t written = sceKernelWrite(fd, &Buffer, sizeof(NotifyBuffer));
  sceKernelClose(fd);
}

// ============================================================================
// FLIPRATE PATCH PS5 DIRECT (SAME AS RDR2)
// ============================================================================

/*bool PatchFlipRateDirect_PS5(uint64_t GameBase) {
	LogToFile("=== PS5 FlipRate Direct Patch START ===");
	
	char msg[256];
	
	// Pattern to search (found by scan at offset 0x4C08DC)
	const char* flipRatePattern = "BF 02 00 00 00 31 F6";
	
	snprintf(msg, sizeof(msg), "Searching for FlipRate pattern in game memory...");
	LogToFile(msg);
	
	Memory memory;
	BaseAddresses GameBaseAddress = memory.FindExecutableBase();
	
	uint64_t flipRateAddr = Detour::FindPatternAddress(GameBaseAddress.base, GameBaseAddress.end, flipRatePattern);
	
	if (flipRateAddr == 0) {
		LogToFile("ERROR: FlipRate pattern NOT FOUND");
		NotifyStatic(TEX_ICON_SYSTEM, "GTA V: FlipRate pattern not found");
		return false;
	}
	
	snprintf(msg, sizeof(msg), "Found FlipRate pattern at: %lx", flipRateAddr);
	LogToFile(msg);
	
	// Read original bytes
	uint8_t originalBytes[32];
	memcpy(originalBytes, (void*)flipRateAddr, 32);
	
	char hexDump[256] = "Original bytes: ";
	for (int i = 0; i < 32; i++) {
		char hex[4];
		snprintf(hex, sizeof(hex), "%02X ", originalBytes[i]);
		strcat(hexDump, hex);
	}
	LogToFile(hexDump);
	
	// Change memory permissions
	LogToFile("Changing memory permissions...");
	uint64_t pageAddr = flipRateAddr & ~0xFFF;
	
	int mprotectResult = sceKernelMprotect((void*)pageAddr, 0x2000,
										  SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_WRITE | SCE_KERNEL_PROT_CPU_EXEC);
	
	if (mprotectResult != 0) {
		snprintf(msg, sizeof(msg), "ERROR: mprotect failed, result=%d", mprotectResult);
		LogToFile(msg);
		NotifyStatic(TEX_ICON_SYSTEM, "GTA V: mprotect failed");
		return false;
	}
	
	LogToFile("mprotect SUCCESS");
	
	// Apply patch
	uint8_t* funcPtr = (uint8_t*)flipRateAddr;
	
	// Check if we have BF 02 pattern
	if (funcPtr[0] == 0xBF && funcPtr[1] == 0x02) {
		// Patch: BF 02 -> BF 01 (change fliprate from 2 to 1)
		LogToFile("Found BF 02 pattern, patching to BF 01");
		funcPtr[1] = 0x01;
		LogToFile("Patch applied: BF 02 -> BF 01");
	} else {
		// Alternative: XOR ESI,ESI
		LogToFile("Using XOR ESI,ESI patch");
		funcPtr[0] = 0x31;
		funcPtr[1] = 0xF6;
		LogToFile("Patch applied: XOR ESI,ESI inserted");
	}
	
	// Verify patch
	uint8_t patchedBytes[32];
	memcpy(patchedBytes, (void*)flipRateAddr, 32);
	
	char patchedHex[256] = "Patched bytes: ";
	for (int i = 0; i < 32; i++) {
		char hex[4];
		snprintf(hex, sizeof(hex), "%02X ", patchedBytes[i]);
		strcat(patchedHex, hex);
	}
	LogToFile(patchedHex);
	
	LogToFile("=== PS5 FlipRate Direct Patch COMPLETE ===");
	NotifyStatic(TEX_ICON_SYSTEM, "GTA V: FlipRate patched!");
	
	return true;
}*/

bool PatchFlipRateDirect_PS5(uint64_t GameBase) {
	LogToFile("=== PS5 FlipRate Direct Patch START ===");
	
	char msg[256];
	
	// ============================================================================
	// PATCH 1: Direct FPS Bypass at 0xBB9FFD
	// ============================================================================
	/*LogToFile("--- PATCH 1/2: Direct FPS Bypass ---");
	
	uint64_t APP_BASE = 0x400000;
	uint64_t fpsBypass_addr = 0xBB9FFD + APP_BASE; //0xBB9FFD
	
	snprintf(msg, sizeof(msg), "Target address for FPS Bypass: %lx", fpsBypass_addr);
	LogToFile(msg);
	
	// Read original bytes at 0xBB9FFD
	uint8_t originalBypass[8];
	memcpy(originalBypass, (void*)fpsBypass_addr, 8);
	
	char bypassHex[128] = "FPS Bypass original bytes: ";
	for (int i = 0; i < 8; i++) {
		char hex[4];
		snprintf(hex, sizeof(hex), "%02X ", originalBypass[i]);
		strcat(bypassHex, hex);
	}
	LogToFile(bypassHex);
	
	// Change memory permissions for FPS Bypass
	uint64_t bypassPageAddr = fpsBypass_addr & ~0xFFF;
	int bypassMprotect = sceKernelMprotect((void*)bypassPageAddr, 0x2000,
										   SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_WRITE | SCE_KERNEL_PROT_CPU_EXEC);
	
	if (bypassMprotect == 0) {
		LogToFile("FPS Bypass mprotect SUCCESS");
		
		// Apply patch: BF 01 00 00 00 (mov edi, 1)
		uint8_t* bypassPtr = (uint8_t*)fpsBypass_addr;
		bypassPtr[0] = 0xBF;
		bypassPtr[1] = 0x01;
		bypassPtr[2] = 0x00;
		bypassPtr[3] = 0x00;
		bypassPtr[4] = 0x00;
		
		LogToFile("FPS Bypass patch applied: BF 01 00 00 00");
		
		// Verify
		uint8_t verifyBypass[8];
		memcpy(verifyBypass, (void*)fpsBypass_addr, 8);
		
		char verifyHex[128] = "FPS Bypass after patch: ";
		for (int i = 0; i < 8; i++) {
			char hex[4];
			snprintf(hex, sizeof(hex), "%02X ", verifyBypass[i]);
			strcat(verifyHex, hex);
		}
		LogToFile(verifyHex);
		
		if (verifyBypass[0] == 0xBF && verifyBypass[1] == 0x01) {
			LogToFile("FPS Bypass patch VERIFIED!");
			//NotifyStatic(TEX_ICON_SYSTEM, "GTA V: PatchFlipRateDirect_PS5!");
		} else {
			LogToFile("WARNING: FPS Bypass patch verification FAILED");
		}
	} else {
		snprintf(msg, sizeof(msg), "ERROR: FPS Bypass mprotect failed, result=%d", bypassMprotect);
		LogToFile(msg);
	}*/
	
	// Small delay between patches
	sceKernelUsleep(100000);
	
	// ============================================================================
	// PATCH 2: FlipRate Pattern Search
	// ============================================================================
	LogToFile("--- PATCH 2/2: FlipRate Pattern ---");
	
	const char* flipRatePattern = "BF 02 00 00 00 31 F6";
	
	snprintf(msg, sizeof(msg), "Searching for FlipRate pattern in game memory...");
	LogToFile(msg);
	
	Memory memory;
	BaseAddresses GameBaseAddress = memory.FindExecutableBase();
	
	uint64_t flipRateAddr = Detour::FindPatternAddress(GameBaseAddress.base, GameBaseAddress.end, flipRatePattern);
	
	if (flipRateAddr == 0) {
		LogToFile("ERROR: FlipRate pattern NOT FOUND");
		NotifyStatic(TEX_ICON_SYSTEM, "GTA V: FlipRate pattern not found");
		return false;
	}
	
	snprintf(msg, sizeof(msg), "Found FlipRate pattern at: %lx", flipRateAddr);
	LogToFile(msg);
	
	// Read original bytes
	uint8_t originalBytes[32];
	memcpy(originalBytes, (void*)flipRateAddr, 32);
	
	char hexDump[256] = "Original bytes: ";
	for (int i = 0; i < 32; i++) {
		char hex[4];
		snprintf(hex, sizeof(hex), "%02X ", originalBytes[i]);
		strcat(hexDump, hex);
	}
	LogToFile(hexDump);
	
	// Change memory permissions
	LogToFile("Changing memory permissions...");
	uint64_t pageAddr = flipRateAddr & ~0xFFF;
	
	int mprotectResult = sceKernelMprotect((void*)pageAddr, 0x2000,
										  SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_WRITE | SCE_KERNEL_PROT_CPU_EXEC);
	
	if (mprotectResult != 0) {
		snprintf(msg, sizeof(msg), "ERROR: mprotect failed, result=%d", mprotectResult);
		LogToFile(msg);
		NotifyStatic(TEX_ICON_SYSTEM, "GTA V: mprotect failed");
		return false;
	}
	
	LogToFile("mprotect SUCCESS");
	
	// Apply patch
	uint8_t* funcPtr = (uint8_t*)flipRateAddr;
	
	// Check if we have BF 02 pattern
	if (funcPtr[0] == 0xBF && funcPtr[1] == 0x02) {
		// Patch: BF 02 -> BF 01 (change fliprate from 2 to 1)
		LogToFile("Found BF 02 pattern, patching to BF 01");
		funcPtr[1] = 0x01;
		LogToFile("Patch applied: BF 02 -> BF 01");
	} else {
		// Alternative: XOR ESI,ESI
		LogToFile("Using XOR ESI,ESI patch");
		funcPtr[0] = 0x31;
		funcPtr[1] = 0xF6;
		LogToFile("Patch applied: XOR ESI,ESI inserted");
	}
	
	// Verify patch
	uint8_t patchedBytes[32];
	memcpy(patchedBytes, (void*)flipRateAddr, 32);
	
	char patchedHex[256] = "Patched bytes: ";
	for (int i = 0; i < 32; i++) {
		char hex[4];
		snprintf(hex, sizeof(hex), "%02X ", patchedBytes[i]);
		strcat(patchedHex, hex);
	}
	LogToFile(patchedHex);
	
	LogToFile("=== PS5 FlipRate Direct Patch COMPLETE ===");
	NotifyStatic(TEX_ICON_SYSTEM, "GTA V: FPS Patch applied successfully!");
	
	return true;
}

// ============================================================================
// FPS PATCH WITH MULTIPLE PATTERNS
// ============================================================================

bool ApplyFPSPatch(uint64_t address, const std::vector<uint8_t>& patch_bytes)
{
    // Vérification de la clé
    /*if (!CheckKeyFile("/data/bluesphere/BeachMenu.key")) {
       NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach\n ⚠️ Check Key 2 Invalid or missing key");
       return 0;
    }*/
    //NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach\n Key 2 ✓");

    uint64_t pageAddress = address & ~0xFFF;
    size_t pageSize = 0x2000;
    
    int result = sceKernelMprotect((void*)pageAddress, pageSize, 
                                   PROT_CPU_READ | PROT_CPU_WRITE | PROT_CPU_EXEC);
    
    if (result != 0) {
        NotifyStatic(TEX_ICON_SYSTEM, "Failed to unprotect memory");
        return false;
    }

    for (size_t i = 0; i < patch_bytes.size(); i++) {
        *((volatile uint8_t*)(address + i)) = patch_bytes[i];
    }
    
    std::atomic_thread_fence(std::memory_order_seq_cst);
    sceKernelUsleep(1000);
    
    bool patchOk = true;
    for (size_t i = 0; i < patch_bytes.size(); i++) {
        if (*((uint8_t*)(address + i)) != patch_bytes[i]) {
            patchOk = false;
            break;
        }
    }
    
    if (patchOk) {
        //NotifyStatic(TEX_ICON_SYSTEM, "FPS Patch applied successfully");
        return true;
    } else {
        NotifyStatic(TEX_ICON_SYSTEM, "Failed to verify FPS patch");
        return false;
    }
}

// ============================================================================
// PS4 FLIPRATE DIRECT PATCH
// ============================================================================

bool PatchFlipRateDirect_PS4(uint64_t GameBase) {
	LogToFile("=== PS4 FlipRate Direct Patch START ===");
	
	char msg[256];
	
	// ============================================================================
	// PATCH 1: Direct FPS Bypass at 0xBB9FFD
	// ============================================================================
	/*LogToFile("--- PATCH 1/2: Direct FPS Bypass ---");
	
	uint64_t APP_BASE = 0x400000;
	uint64_t fpsBypass_addr = 0xBB9FFD + APP_BASE; //0xBB9FFD
	
	snprintf(msg, sizeof(msg), "Target address for FPS Bypass: %lx", fpsBypass_addr);
	LogToFile(msg);
	
	// Read original bytes at 0xBB9FFD
	uint8_t originalBypass[8];
	memcpy(originalBypass, (void*)fpsBypass_addr, 8);
	
	char bypassHex[128] = "FPS Bypass original bytes: ";
	for (int i = 0; i < 8; i++) {
		char hex[4];
		snprintf(hex, sizeof(hex), "%02X ", originalBypass[i]);
		strcat(bypassHex, hex);
	}
	LogToFile(bypassHex);
	
	// Change memory permissions for FPS Bypass
	uint64_t bypassPageAddr = fpsBypass_addr & ~0xFFF;
	int bypassMprotect = sceKernelMprotect((void*)bypassPageAddr, 0x2000,
										   SCE_KERNEL_PROT_CPU_READ | SCE_KERNEL_PROT_CPU_WRITE | SCE_KERNEL_PROT_CPU_EXEC);
	
	if (bypassMprotect == 0) {
		LogToFile("FPS Bypass mprotect SUCCESS");
		
		// Apply patch: BF 01 00 00 00 (mov edi, 1)
		uint8_t* bypassPtr = (uint8_t*)fpsBypass_addr;
		bypassPtr[0] = 0xBF;
		bypassPtr[1] = 0x01;
		bypassPtr[2] = 0x00;
		bypassPtr[3] = 0x00;
		bypassPtr[4] = 0x00;
		
		LogToFile("FPS Bypass patch applied: BF 01 00 00 00");
		
		// Verify
		uint8_t verifyBypass[8];
		memcpy(verifyBypass, (void*)fpsBypass_addr, 8);
		
		char verifyHex[128] = "FPS Bypass after patch: ";
		for (int i = 0; i < 8; i++) {
			char hex[4];
			snprintf(hex, sizeof(hex), "%02X ", verifyBypass[i]);
			strcat(verifyHex, hex);
		}
		LogToFile(verifyHex);
		
		if (verifyBypass[0] == 0xBF && verifyBypass[1] == 0x01) {
			LogToFile("FPS Bypass patch VERIFIED!");
			//NotifyStatic(TEX_ICON_SYSTEM, "GTA V: PatchFlipRateDirect_PS4!");
		} else {
			LogToFile("WARNING: FPS Bypass patch verification FAILED");
		}
	} else {
		snprintf(msg, sizeof(msg), "ERROR: FPS Bypass mprotect failed, result=%d", bypassMprotect);
		LogToFile(msg);
	}*/
	
	// Small delay between patches
	sceKernelUsleep(100000);
	
	// ============================================================================
	// PATCH 2: FlipRate Pattern Search
	// ============================================================================
	LogToFile("=== PS4 FlipRate Hook START ===");
	
	// Hook sceVideoOutSetFlipRate (le patch direct 0xFC151D est déjà fait par les patterns FPS)
	LogToFile("--- Hooking sceVideoOutSetFlipRate ---");
	bool hookSuccess = false;
	
	int32_t libSceVideoOut = sceKernelLoadStartModule("libSceVideoOut.sprx", 0, NULL, 0, 0, 0);
	if (libSceVideoOut > 0) {
		int32_t (*sceVideoOutSetFlipRate_ptr)(int32_t, int32_t) = nullptr;
		sceKernelDlsym(libSceVideoOut, "sceVideoOutSetFlipRate", (void**)&sceVideoOutSetFlipRate_ptr);
		
		if (sceVideoOutSetFlipRate_ptr != nullptr) {
			Detour::WriteJumpNew((uint64_t)sceVideoOutSetFlipRate_ptr, (uint64_t)sceVideoOutSetFlipRate_hook);
			hookSuccess = true;
			
			snprintf(msg, sizeof(msg), "Hook address: %lx", (uint64_t)sceVideoOutSetFlipRate_ptr);
			LogToFile(msg);
			LogToFile("Hook SUCCESS");
		} else {
			LogToFile("Hook FAILED - dlsym returned NULL");
		}
	} else {
		LogToFile("Hook FAILED - cannot load libSceVideoOut.sprx");
	}
	
	LogToFile("=== PS4 FlipRate Hook COMPLETE ===");
	
	if (hookSuccess) {
		NotifyStatic(TEX_ICON_SYSTEM, "GTA V: PS4 FlipRate hooked!");
	}
	
	return hookSuccess;
}

// ============================================================================
// MODULE START
// ============================================================================

extern "C" int module_start(size_t argc, const void* argv) {
   
	ScePthread entry_thread;
	scePthreadCreate(&entry_thread, nullptr, [](void *) -> void * {
			
	sceKernelUsleep(10000);
  
	/*if (!CheckKeyFile("/data/bluesphere/BeachMenu.key")) {
		 NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach\n ⚠️ Check Key 1 Invalid or missing key");
	   return 0;
	}*/
	//NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach\n Key 1 ✓");
	
	LogToFile("==========================================================");
	LogToFile("GTA-V Beach v1.72 Starting...");
	LogToFile("==========================================================");
	
	//Memory memory;
	//BaseAddresses GameBaseAddress = memory.FindExecutableBase();
	BaseAddresses GameBaseAddress;
  GameBaseAddress.base = 0x7E0000000;  // Force une base typique PS5
  GameBaseAddress.end = 0x800000000;   // Force un end large (~512 MB)
  LogToFile("Using FORCED range for testing");
  
	if(!GameBaseAddress.base){
		LogToFile("ERROR: Failed to find game base address!");
		scePthreadExit(nullptr);
	}

	/*char baseMsg[128];
	snprintf(baseMsg, sizeof(baseMsg), "Game base: %lx, end: %lx", 
			 GameBaseAddress.base, GameBaseAddress.end);
	LogToFile(baseMsg);*/
	
	char baseMsg[128];
  snprintf(baseMsg, sizeof(baseMsg), "Game base: %lx, end: %lx, SIZE: %lx", 
         GameBaseAddress.base, GameBaseAddress.end, 
         GameBaseAddress.end - GameBaseAddress.base);  // <-- AJOUTE LA TAILLE
  LogToFile(baseMsg);
	
  bool foundAddresses = false;
  
  /*struct FPSFunctionPatch {
    const char* pattern;
    std::vector<uint8_t> replacement;
    const char* description;
  };  

	struct NPFunctionPatch {
		const char* pattern;
		void* replacement;
	};

  bool fps_patched = false;

  FPSFunctionPatch FPSPatches[] = {
    {"BF 02 00 00 00 31 F6 E8 ?? ?? ?? ?? 48 8B 3B 48 8B 07 FF", {0xBF, 0x01, 0x00, 0x00, 0x00}, "PS4 Pattern 1"},
    {"BF 02 00 00 00 31 F6 E8", {0xBF, 0x01, 0x00, 0x00, 0x00}, "PS5 Pattern Short"},
    {"BF 02 00 00 00 31 F6", {0xBF, 0x01, 0x00, 0x00, 0x00}, "PS5 Pattern Shorter"},
    {"BF 02 00 00 00", {0xBF, 0x01, 0x00, 0x00, 0x00}, "Universal Pattern"},
  };

  LogToFile("Applying FPS patches...");
  for (const auto& patch : FPSPatches) {
    uint64_t address = Detour::FindPatternAddress(GameBaseAddress.base, GameBaseAddress.end, patch.pattern);
    
    if (address != 0) {
        if (ApplyFPSPatch(address, patch.replacement)) {
            //if (!CheckKeyFile("/data/bluesphere/BeachMenu.key")) {
            //    NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach\n ⚠️ Check All Key Invalid or missing key");
            //    return 0;
            //}  
            //NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach\n All Check Key ✓");
            fps_patched = true;
            foundAddresses = true;
            
            char msg[128];
            snprintf(msg, sizeof(msg), "FPS Patch applied: %s at %lx", patch.description, address);
            LogToFile(msg);
            break;
        }
    }
  }*/
  
  /*if (!fps_patched) {
      LogToFile("WARNING: FPS Pattern not found");
      NotifyStatic(TEX_ICON_SYSTEM, "FPS Pattern not found (30fps mode)");
  }*/
bool isOnlineMode = CheckOnlineMode();
bool isPS5 = IsPS5();

LogToFile(isOnlineMode ? "Mode: ONLINE" : "Mode: OFFLINE");
LogToFile(isPS5 ? "Platform: PS5" : "Platform: PS5");

if (isOnlineMode) {
    NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach v1.0b\n Mode: ONLINE %s", isPS5 ? "(PS5)" : "(PS5)");
} else {
    NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach v1.0b\n Mode: OFFLINE %s", isPS5 ? "(PS5)" : "(PS5)");
}

uint64_t targetAddress = 0;
// ============================================================================
// PATTERN SCANNING - SAFE REGION BY REGION
// ============================================================================

if (isOnlineMode) {
    // ONLINE MODE PATTERN
    const char* onlinePattern = "8B 0D 7E 80 39 02 31 C0 48 83 F9 03 77 0B 48 8D";
    LogToFile("Scanning for ONLINE pattern...");
    
    SceKernelVirtualQueryInfo info;
    void* addr = (void*)GameBaseAddress.base;
    int regions_scanned = 0;
    
    while (sceKernelVirtualQuery(addr, SCE_KERNEL_VQ_FIND_NEXT, &info, sizeof(info)) >= 0) {
        addr = (void*)((uint64_t)info.end + 1);
        
        if ((uint64_t)info.start >= GameBaseAddress.end) break;
        
        if (info.protection == 5) { // R-X only
            regions_scanned++;
            targetAddress = Detour::FindPatternAddress((uint64_t)info.start, (uint64_t)info.end, onlinePattern);
            
            if (targetAddress != 0) {
                char msg[256];
                snprintf(msg, sizeof(msg), "ONLINE pattern found at %lx (region %d: %lx-%lx)", 
                        targetAddress, regions_scanned, (uint64_t)info.start, (uint64_t)info.end);
                LogToFile(msg);
                break;
            }
        }
    }
    
    if (targetAddress == 0) {
        char msg[128];
        snprintf(msg, sizeof(msg), "ERROR: Online pattern not found (scanned %d regions)", regions_scanned);
        LogToFile(msg);
        NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach\n Online pattern not found");
    }
    
} else {
    // OFFLINE MODE
if (isPS5) {
        // PS5 OFFLINE - USE FIXED OFFSET (same as PS4)
        targetAddress = 0x14CCA70 + APP_BASE;
        
        char msg[256];
        snprintf(msg, sizeof(msg), "PS5 OFFLINE: Using fixed offset 0x14CCA70 + base %lx = %lx", 
                GameBaseAddress.base, targetAddress);
        LogToFile(msg);
        
        // Verify the pattern is correct at this address
        uint8_t* checkAddr = (uint8_t*)targetAddress;
        char patternCheck[128];
        snprintf(patternCheck, sizeof(patternCheck), 
                "Bytes at target: %02X %02X %02X %02X %02X %02X %02X %02X", 
                checkAddr[0], checkAddr[1], checkAddr[2], checkAddr[3],
                checkAddr[4], checkAddr[5], checkAddr[6], checkAddr[7]);
        LogToFile(patternCheck);
        
    } else {
        // PS4 OFFLINE - FIXED ADDRESS
        targetAddress = 0x14CCA70 + APP_BASE;
        char msg[128];
        snprintf(msg, sizeof(msg), "Using PS4 fixed address: %lx", targetAddress);
        LogToFile(msg);
    }
}

// ============================================================================
// APPLY HOOK IF PATTERN FOUND
// ============================================================================

if (targetAddress != 0) {
    Detour::WriteJumpNew(targetAddress, (uint64_t)is_player_online);
    foundAddresses = true;
    
    char msg[128];
    snprintf(msg, sizeof(msg), "Hook successfully applied at: %lx", targetAddress);
    LogToFile(msg);
    
    NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach | Bushigan v1.0b\n");
    NotifyStatic(TEX_ICON_SYSTEM, "Open Menu with Left + Square.");
} else {
    LogToFile("ERROR: Failed to find hook address");
    NotifyStatic(TEX_ICON_SYSTEM, "GTA-V Beach\n Failed to find hook address");
}

  // ============================================================================
  // FLIPRATE PATCH (SAME METHOD AS RDR2)
  // ============================================================================
  
  //sceKernelUsleep(500000);
  
  /*LogToFile("Installing FlipRate patch...");
  NotifyStatic(TEX_ICON_SYSTEM, "Patching fliprate...");
  
  bool flipRateSuccess = false;
  
  if (isPS5) {
      LogToFile("PS5: Using direct patch method...");
      flipRateSuccess = PatchFlipRateDirect_PS5(GameBaseAddress.base);
  } else {
      LogToFile("PS4: Using direct patch method...");
      flipRateSuccess = PatchFlipRateDirect_PS4(GameBaseAddress.base);
  }
  
  if (flipRateSuccess) {
      LogToFile("FlipRate patch SUCCESS");
  } else {
      LogToFile("FlipRate patch FAILED");
  }*/
  
  LogToFile("Module fully loaded");
  LogToFile("==========================================================");
			
	scePthreadExit(nullptr);
	return nullptr;
	}, nullptr, "module_start");

	scePthreadJoin(entry_thread, nullptr);
	return SCE_OK;
}

extern "C" int module_stop(size_t argc, const void* argv) {
	LogToFile("Module stopping...");
	
	ScePthread exit_thread;
	scePthreadCreate(&exit_thread, nullptr, [](void *) -> void * {
		printf("Unloading...\n");
		scePthreadExit(nullptr);
		return nullptr;
	}, nullptr, "module_stop");

	scePthreadJoin(exit_thread, nullptr);
	LogToFile("Module stopped");
	return SCE_OK;
}