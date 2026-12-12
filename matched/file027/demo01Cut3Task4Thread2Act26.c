#include "common.h"
extern s32 D_801F4D08;
extern u8 *gDemoTask4Obj;
typedef struct demo01Cut2Task4Thread2Act9_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo01Cut2Task4Thread2Act9_Struct0;
#define OBJ ((demo01Cut2Task4Thread2Act9_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 8) + 0x24) + 0x2C)))
extern void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern s32 demo01Actor32SetFaceAnim(s32);


s32 demo01Cut3Task4Thread2Act26(s32 arg0, s32 arg1) {
    demo01Cut2Task4Thread2Act9_Struct0 *p;
    u32 n;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 1.5f;

    if (D_801F4D08 == 0) goto c0;
    if (D_801F4D08 == 1) goto c1;
    return 0x1A;
c0:
    demoTimerStart(4, 2);
    demo01Actor32SetFaceAnim(1);
    D_801F4D08 = 1;
    goto end;
c1:
    if (demoTimerElapsed(4, 2, time) != 0) {
        demoTimerStop(4, 2);
        demo01Actor32SetFaceAnim(0);
        return 0x1B;
    }
    p = OBJ;
    n = time * 30.0f;
    p->unk12 += (s16)((2048.0f * (180.0f / n)) / 90.0f);
end:
    return 0x1A;
}
