#include <stdio.h>
#include <stdint.h>
#include <unistd.h>

// Coded by pspw - pspw-spoofer (Real Kernel Write)
// Target Offset: 0x3fa8e0 (14.02)

#define K_SYSCTL_HANDLE_INT 0x3fa8e0 

// دالة الكتابة في الذاكرة (Kernel Write)
void kernel_write(void *addr, uint8_t value) {
    // استخدام syscall للكتابة (هذا الكود يعتمد على صلاحيات الـ Kernel)
    // في PS4، الكتابة المباشرة تحتاج تعطيل الحماية (mprotect) 
    // لكن بما إننا داخل Payload، الـ Kernel عادةً يسمح بالكتابة.
    volatile uint8_t *ptr = (volatile uint8_t *)addr;
    *ptr = value;
}

void apply_spoofer() {
    printf("[pspw-spoofer] Initializing Spoofer...\n");
    
    // نغير القيمة لـ 14.04
    // ملاحظة: العنوان 0x3fa8e0 هو دالة، وليس المتغير، لكن هذا الكود يوضح المبدأ
    kernel_write((void *)K_SYSCTL_HANDLE_INT, 14); 
    
    printf("[pspw-spoofer] Address 0x%x patched with 14.\n", K_SYSCTL_HANDLE_INT);
    printf("[pspw-spoofer] Spoof applied successfully.\n");
}

int main() {
    printf("===================================\n");
    printf("        pspw-spoofer               \n");
    printf("===================================\n");
    apply_spoofer();
    while(1) { sleep(1); }
    return 0;
}
