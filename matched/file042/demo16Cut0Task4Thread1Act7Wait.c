#include "common.h"

typedef struct demo16Cut0Task4Thread0Act8Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act8Wait_Struct2C;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct24 {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act8Wait_Struct2C *unk2C;
} demo16Cut0Task4Thread0Act8Wait_Struct24;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct8 {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct24 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Struct8;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct0 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread0Act8Wait_Struct0;
extern demo16Cut0Task4Thread0Act8Wait_Struct0 *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
typedef struct demo16Cut0Task4Thread1Act7Wait_Struct8 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread1Act7Wait_Struct8;
s32 demo16Cut0Task4Thread1Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4F587F) != 0) {
        ((demo16Cut0Task4Thread1Act7Wait_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk4 = 301.0f;
        ((demo16Cut0Task4Thread1Act7Wait_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo16Cut0Task4Thread1Act7Wait_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unkC = 10.0f;
        ((demo16Cut0Task4Thread1Act7Wait_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionBlend(1, 0x01680040, 0, 0, 5.0f);
        return 8;
    }
    return 7;
}
