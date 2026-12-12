#include "context.h"
extern u8 D_8008D558[];
extern s32 sndBgmRestore(void);
extern s32 battleSetActive(s32);
extern void hudGaugeStopAlarm();
extern void obj022FlagSet(s32);

void battleExitFinish(s32 arg0, s32 arg1) {
    if (*(s32 *)(gGameWork + 0x188) == 0) {
        if (gGameWork[0x181] == 0) {
            if (*(u32 *)(D_8008D558 + 0x28) > 0x2000) {
                gGameWork[0x181] = 1;
                return;
            }
            gGameWork[0x181] = 1;
            sndBgmRestore();
            battleSetActive(0);
            hudGaugeStopAlarm();
            obj022FlagSet(0);
            gobjDestroy((void *)arg0);
        }
    }
}
