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
extern void demoActor30TalkAnim(s32 arg0);
typedef struct demo08Cut0Task4Thread1Act31_S4 { u8 pad[0x12]; s16 unk12; } demo08Cut0Task4Thread1Act31_S4;
typedef struct demo08Cut0Task4Thread1Act31_S3 { u8 pad[0x2C]; demo08Cut0Task4Thread1Act31_S4 *unk2C; } demo08Cut0Task4Thread1Act31_S3;
typedef struct demo08Cut0Task4Thread1Act31_S2 { u8 pad[0x24]; demo08Cut0Task4Thread1Act31_S3 *unk24; } demo08Cut0Task4Thread1Act31_S2;
typedef struct demo08Cut0Task4Thread1Act31_S1 { u8 pad[8]; demo08Cut0Task4Thread1Act31_S2 *unk8; } demo08Cut0Task4Thread1Act31_S1;
typedef struct demo08Cut0Task4Thread1Act31_S0 { u8 pad[8]; demo08Cut0Task4Thread1Act31_S1 *unk8; } demo08Cut0Task4Thread1Act31_S0;

extern s32 demoTimerElapsed(s32, s32, f32);
s32 demo08Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    u64 t;
    f32 f;

    if (D_801E8DF8 == 0) goto c0;
    if (D_801E8DF8 == 1) goto c1;
    if (D_801E8DF8 == 2) goto c2;
    return 0x17;
c0:
    D_801E8DF8 = 1;
    demoTimerStart(4, 1);
    return 0x17;
c1:
    if (demoTimerElapsed(4, 1, 2.0f) != 0) {
        demoTimerStop(4, 1);
        demoActor30TalkAnim(0);
        D_801E8DF8 = 2;
        return 0x17;
    }
    t = demoTimerGetMicros(4, 1);
    f = (func_80034C24(t) / 1000000.0) / 2;
    ((demo08Cut0Task4Thread1Act31_S0 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 =
        (s16)(s32)((((-90.0f * f) + 406.6f) * 2048.0f) / 90.0f);
    goto done;
c2:
    if (D_801CF3CC() != 0) {
        return 0x18;
    }
done:
    return 0x17;
}
