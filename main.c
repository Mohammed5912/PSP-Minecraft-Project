#include <pspkernel.h>
#include <pspdebug.h>

PSP_MODULE_INFO("MyGame", 0, 1, 0);

int main() {
    pspDebugScreenInit();
    pspDebugScreenPrintf("Welcome to my PSP game project!");
    while(1) {}
    return 0;
}
