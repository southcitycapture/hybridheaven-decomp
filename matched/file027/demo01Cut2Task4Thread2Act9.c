#include "common.h"

extern s32 D_801F488C;
extern u8 D_801F5A6C[];
extern u8 D_801F5A70[];
extern u8 *gDemoTask4Obj;
typedef struct demo01Cut2Task4Thread2Act9_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo01Cut2Task4Thread2Act9_Struct0;
#define FUNC_801ED14C_OBJ ((demo01Cut2Task4Thread2Act9_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 8) + 0x24) + 0x2C)))
extern void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demo01Actor32IsBlending();
extern s32 demo01Actor32IsAtMotionFrame(s32, s32);
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
s32 demo01Cut2Task4Thread2Act9(s32 arg0, s32 arg1) {
    extern s32 demo01Actor32IsBlending();
    demo01Cut2Task4Thread2Act9_Struct0 *p;
    f32 n;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 turn_time = 0.5f;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 walk_time = 2.0f;

    if (D_801F488C == 0) goto case0;
    if (D_801F488C == 1) goto case1;
    if (D_801F488C == 2) goto case2;
    if (D_801F488C == 3) goto case3;
    return 9;
case0:
    if (demoTimerElapsed(4, 2, turn_time) != 0) {
        demoTimerStop(4, 2);
        D_801F488C = 1;
    }
    n = (f32)(u32)(turn_time * 30.0f);
    p = FUNC_801ED14C_OBJ;
    p->unk12 += -86.0f / n;
    goto end;
case1:
    p = FUNC_801ED14C_OBJ;
    n = (f32)(u32)(walk_time * 30.0f);
    *(f32 *)D_801F5A6C = (31.5f - p->unk4) / n;
    *(f32 *)D_801F5A70 = ((-22.7000008f) -p->unkC) / n;
    demoTimerStart(4, 2);
    D_801F488C = 2;
    goto end;
case2:
    if (demoTimerElapsed(4, 2, walk_time) != 0) {
        demoTimerStop(4, 2);
        demoMotionBlend(2, 0x03200000, 0, 0, 15.0f);
        D_801F488C = 3;
    }
    FUNC_801ED14C_OBJ->unk4 += *(f32 *)D_801F5A6C;
    FUNC_801ED14C_OBJ->unkC += *(f32 *)D_801F5A70;
    if (demo01Actor32IsAtMotionFrame(0x01680003, 0x14) != 0 || demo01Actor32IsAtMotionFrame(0x01680003, 0x28) != 0) {
        p = FUNC_801ED14C_OBJ;
        demoSoundPlayAt(p->unk4, p->unk8, *(s32 *)&p->unkC, 0x663, 1.20000005f, 1.0f);
    }
    goto end;
case3:
    if (demo01Actor32IsBlending() == 0) {
        return 10;
    }
end:
    return 9;
}
