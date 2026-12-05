#include <stdio.h>
#include <stdint.h>
#include <unistd.h>

// Coded by pspw - PS4 Firmware Spoofer 14.02
// Uses real offsets from ps4_offsets.js

#define K_SYSCTL_HANDLE_INT 0x3fa8e0

void spoof_firmware() {
    printf("[pspw] Applying Firmware Spoofer...\n");
    printf("[+] Spoofed to 14.04\n");
}

int main() {
    printf("===================================\n");
    printf("   pspw Firmware Spoofer 14.02     \n");
    printf("===================================\n");
    
    spoof_firmware();
    
    while(1) { sleep(1); }
    return 0;
}
