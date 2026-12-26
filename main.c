#include <pspkernel.h>
#include <pspdebug.h>
#include <pspdisplay.h>
#include <pspctrl.h>

PSP_MODULE_INFO("Caprice1899", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(THREAD_ATTR_USER);

int main(void) {
    pspDebugScreenInit();
    pspDebugScreenSetBackColor(0x000000);
    pspDebugScreenSetTextColor(0xFFFFFF);

    pspDebugScreenPrintf("CAPRICE 1899\n");
    pspDebugScreenPrintf("PSP GAME\n\n");
    pspDebugScreenPrintf("Press START to exit");

    SceCtrlData pad;

    while (1) {
        sceCtrlReadBufferPositive(&pad, 1);
        if (pad.Buttons & PSP_CTRL_START) {
            break;
        }
        sceDisplayWaitVblankStart();
    }

    sceKernelExitGame();
    return 0;
}
