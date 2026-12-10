#include "context.h"
extern u8 D_8008D558[];
extern s32 func_801269C0(void);
extern s32 battleSetActive(s32);
extern void hudGaugeStopAlarm();
extern void func_801F3B5C(s32);

void battleExitFinish(s32 arg0, s32 arg1) {
    if (*(s32 *)(D_801BBBF0 + 0x188) == 0) {
        if (D_801BBBF0[0x181] == 0) {
            if (*(u32 *)(D_8008D558 + 0x28) > 0x2000) {
                D_801BBBF0[0x181] = 1;
                return;
            }
            D_801BBBF0[0x181] = 1;
            func_801269C0();
            battleSetActive(0);
            hudGaugeStopAlarm();
            func_801F3B5C(0);
            gobjDestroy((void *)arg0);
        }
    }
}
