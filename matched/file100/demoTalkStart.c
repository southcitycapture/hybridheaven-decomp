#include "common.h"

extern void demoTimerStart(s32 a0, s32 a1);
extern s32 demoTalkStateWait(void);
extern s32 demoTalkStateRun(void);
extern s32 demoTalkStateEnd(void);
extern void *D_8038E128[];
extern s32 D_8038E134;
extern s32 D_8038E138;
extern f32 D_8038E13C;
extern s32 D_8038E140;

void demoTalkStart(f32 arg0, s32 arg1) {
    D_8038E134 = 0x65C816;
    D_8038E138 = 0;
    D_8038E13C = arg0;
    D_8038E128[0] = demoTalkStateWait;
    D_8038E128[1] = demoTalkStateRun;
    D_8038E128[2] = demoTalkStateEnd;
    if (D_8038E13C > 0.0f) {
        demoTimerStart(7, 0x1F40);
    }
    D_8038E140 = arg1;
}
