#include "common.h"
void demoTalkStartScript(s32 arg0, struct func_800179B0_Struct *arg1);
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern s32 D_8038E138;
extern f32 D_8038E13C;
extern s32 D_8038E140;

s32 demoTalkStateWait(void) {
    extern void demoTalkStartScript();

    if (D_8038E13C > 0.0f) {
        if (demoTimerElapsed(7, 0x1F40, D_8038E13C) != 0) {
            demoTimerStop(7, 0x1F40);
            demoTalkStartScript(D_8038E140);
            D_8038E138 = 1;
            return 0;
        } else {
            D_8038E138 = 0;
            return 0;
        }
    } else {
        demoTalkStartScript(D_8038E140);
        D_8038E138 = 1;
        return 0;
    }
}
