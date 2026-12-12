#include "common.h"

struct demo14Cut0Task4Thread0Act2_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct demo14Cut0Task4Thread0Act2_Struct_D {
    u8 pad[0x2C];
    struct demo14Cut0Task4Thread0Act2_Struct_F *unk2C;
};
struct demo14Cut0Task4Thread0Act2_Struct_C {
    u8 pad[0x24];
    struct demo14Cut0Task4Thread0Act2_Struct_D *unk24;
};
struct demo14Cut0Task4Thread0Act2_Struct_B {
    u8 pad[0x8];
    struct demo14Cut0Task4Thread0Act2_Struct_C *unk8;
};
extern struct demo14Cut0Task4Thread0Act2_Struct_B *gDemoTask4Obj;
extern s32 D_801E8468;
extern f32 D_801E846C;
extern f64 func_80034C24();
extern s32 demoTimeElapsed(u64 time);
extern void demoTimerStart(s32, s32);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demoActor2DIsBlending();
struct demo14Cut0Task4Thread1Act6Wait_StructE { u8 pad[8]; f32 unk8; };
struct demo14Cut0Task4Thread1Act6Wait_StructD { u8 pad[0x2C]; struct demo14Cut0Task4Thread1Act6Wait_StructE *unk2C; };
struct demo14Cut0Task4Thread1Act6Wait_StructC { u8 pad[0x24]; struct demo14Cut0Task4Thread1Act6Wait_StructD *unk24; };
struct demo14Cut0Task4Thread1Act6Wait_StructB { u8 pad[8]; struct demo14Cut0Task4Thread1Act6Wait_StructC *unk8; };
struct demo14Cut0Task4Thread1Act6Wait_StructA { u8 pad[8]; struct demo14Cut0Task4Thread1Act6Wait_StructB *unk8; };
s32 demo14Cut0Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    u64 t;
    f64 r;
    f32 time = 4.0f;
    s32 st = D_801E8468;

    if (st == 0) goto c0;
    if (st != 1) goto tail;
    goto c1;
c0:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80039, 0, 0x100, 10.0f);
        D_801E8468 = 1;
    }
    goto tail;
c1:
    if (demoTimeElapsed(0x0234110B) != 0) {
        demoTimerStop(4, 1);
        D_801E846C = ((struct demo14Cut0Task4Thread1Act6Wait_StructA *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8;
        demoTimerStart(4, 1);
        return 7;
    }
tail:
    t = demoTimerGetMicros(4, 1);
    r = func_80034C24(t);
    ((struct demo14Cut0Task4Thread1Act6Wait_StructA *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = (147.0f - D_801E846C) * ((f32)(r / 1000000.0) / time) + D_801E846C;
    return 6;
}
