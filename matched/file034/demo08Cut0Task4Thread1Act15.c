#include "common.h"
s32 D_801CF3CC(void);
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
extern s32 D_801E8DF8;
extern f64 func_80034C24();
void demoTimerStart(s32 arg0, s32 arg1);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demoActor30IsBlending(void);
extern void demoActor30TalkAnim(s32 arg0);
typedef struct demo08Cut0Task4Thread1Act31_S4 { u8 pad[0x12]; s16 unk12; } demo08Cut0Task4Thread1Act31_S4;

extern s32 demoTimerElapsed(s32, s32, f32);
extern f64 D_801E9690;
extern f32 D_801E9698;
extern f32 D_801E969C;

s32 demo08Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    f32 time;
    if (D_801E8DF8 == 0) goto c0;
    if (D_801E8DF8 == 1) goto c1;
    if (D_801E8DF8 == 2) goto c2;
    if (D_801E8DF8 != 3) goto end;
    goto c3;
c0:
    demoActor30TalkAnim(1);
    demoMotionBlend(1, 0x0410000F, 0, 0x1000, 6.0f);
    D_801E8DF8 = 1;
    goto end;
c1:
    if (demoActor30IsBlending() == 0) {
        demoMotionSet(1, 0x0410000F, 0, 0x1000, 5.0f);
        demoTimerStart(4, 1);
        D_801E8DF8 = 2;
    }
    goto end;
c2:
    if (demoTimerElapsed(4, 1, 2.0f) != 0) {
        demoTimerStop(4, 1);
        D_801E8DF8 = 3;
        return 0xF;
    }
    time = (func_80034C24(demoTimerGetMicros(4, 1)) / 1000000.0) / 2;
    ((demo08Cut0Task4Thread1Act31_S4 *)gDemoTask4Obj->unk8->unk8->unk24->unk2C)->unk12 =
        (s16)((2048.0f * ((-90.00001f * time) + 136.6f)) / 90.0f);
    goto end;
c3:
    if (D_801CF3CC() != 0) {
        demoActor30TalkAnim(0);
        return 0x10;
    }
end:
    return 0xF;
}
