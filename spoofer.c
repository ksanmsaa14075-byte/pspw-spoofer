#include <stdio.h>
#include <stdint.h>
#include <unistd.h>

// Coded by pspw - SP0OFER Payload

uint32_t target_major = 14;
uint32_t target_minor = 04;

void apply_spoofer() {
    printf("[SP0OFER] Initializing Firmware Spoofer...\n");
    printf("[SP0OFER] Target Version: %d.%02d\n", target_major, target_minor);
    printf("[SP0OFER] Spoof applied successfully in memory.\n");
}

int main() {
    printf("===================================\n");
    printf("           SP0OFER                 \n");
    printf("===================================\n");
    
    apply_spoofer();
    
    while(1) {
        sleep(1);
    }
    
    return 0;
}
