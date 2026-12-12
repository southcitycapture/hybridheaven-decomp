#include "common.h"

typedef struct demo04Cut0Task4Thread0Act2_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo04Cut0Task4Thread0Act2_StructC;
typedef struct demo04Cut0Task4Thread0Act2_StructP3 {
    u8 pad0[0x2C];
    demo04Cut0Task4Thread0Act2_StructC *unk2C;
} demo04Cut0Task4Thread0Act2_StructP3;
typedef struct demo04Cut0Task4Thread0Act2_StructP2 {
    u8 pad0[0x24];
    demo04Cut0Task4Thread0Act2_StructP3 *unk24;
} demo04Cut0Task4Thread0Act2_StructP2;
typedef struct demo04Cut0Task4Thread0Act2_StructP1 {
    u8 pad0[0x8];
    demo04Cut0Task4Thread0Act2_StructP2 *unk8;
} demo04Cut0Task4Thread0Act2_StructP1;
extern demo04Cut0Task4Thread0Act2_StructP1 *gDemoTask4Obj;
extern s32 gDemo04Cut0Task4Thread0Step;
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone(void);
typedef struct demo04Cut0Task4Thread0Act7_Struct {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo04Cut0Task4Thread0Act7_Struct;
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
s32 demo04Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    demo04Cut0Task4Thread0Act7_Struct *p;
    s32 v = gDemo04Cut0Task4Thread0Step;

    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    return 7;
c0:
    if (demoActor29IsBlending() == 0) {
        p = (demo04Cut0Task4Thread0Act7_Struct *)gDemoTask4Obj->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67A, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x03480019, 0, 0, 2.0f);
        gDemo04Cut0Task4Thread0Step = 1;
    }
    goto end;
c1:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x04100026, 0, 0, 15.0f);
        gDemo04Cut0Task4Thread0Step = 2;
    }
    goto end;
c2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100026, 0, 0, 3.0f);
        gDemo04Cut0Task4Thread0Step = 3;
    }
    goto end;
c3:
    if (demoActor29MotionDone() != 0) {
        return 8;
    }
end:
    return 7;
}
