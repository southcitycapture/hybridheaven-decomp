#include "common.h"

extern s32 demoTalkUpdate(void);
extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);

s32 demo01Cut2Task7Thread0Act1Talk(s32 arg0, s32 arg1) {
    u8 *obj;

    if (demoTalkUpdate() != 0) {
        obj = demoGetTask(4);
        if (*(s32 *)(obj + 0x54) >= 4) {
            return 2;
        }
    }
    return 1;
}
