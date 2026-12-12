#include "common.h"
struct demo09Cut0Task3Thread3Act2Wait_Struct2 {
    u8 pad[0x22];
    u8 unk22;
};
struct demo09Cut0Task3Thread3Act2Wait_Struct1 {
    u8 pad[0xC];
    struct demo09Cut0Task3Thread3Act2Wait_Struct2 *unkC;
};
extern struct demo09Cut0Task3Thread3Act2Wait_Struct1 *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);


typedef struct demo09Cut0Task3Thread5Act4_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x3B];
    u8 unk4B;
} demo09Cut0Task3Thread5Act4_StructB;
typedef struct demo09Cut0Task3Thread5Act4_StructA {
    u8 pad0[0x30];
    demo09Cut0Task3Thread5Act4_StructB *unk30;
} demo09Cut0Task3Thread5Act4_StructA;
typedef struct demo09Cut0Task3Thread5Act4_StructC {
    u8 pad0[0x14];
    demo09Cut0Task3Thread5Act4_StructA *unk14;
} demo09Cut0Task3Thread5Act4_StructC;

extern f64 D_801E8CD0;
extern f32 D_801E8CD8;
extern f32 D_801E8CDC;
extern f32 D_801E8CE0;
extern f32 D_801E8CE4;
extern f32 D_801E8CE8;
#define G4F4C (*(demo09Cut0Task3Thread5Act4_StructC **)&gDemoMeshDobjs)

s32 demo09Cut0Task3Thread5Act4(s32 arg0, s32 arg1) {
    s32 sp1C;
    f32 t;
    if (demoTimerElapsed(3, 5, 4.5000038146972656f) != 0) {
        demoTimerStop(3, 5);
        return 5;
    }
    sp1C = demoTimerElapsed(3, 5, 2.2500019073486328f);
    t = (f32)(func_80034C24(demoTimerGetMicros(3, 5)) / 1000000.0) / 4.50000381f;
    G4F4C->unk14->unk30->unk4 = 0 * t + 373.0f;
    G4F4C->unk14->unk30->unk8 = 49.5999985f * t + 81.4000015f;
    G4F4C->unk14->unk30->unkC = 16.5f * t + 495.299988f;
    if (sp1C != 0) {
        G4F4C->unk14->unk30->unk4B = (u32)(-510.0f * t + 510.0f);
    } else {
        G4F4C->unk14->unk30->unk4B = (u32)(510.0f * t);
    }
    return 4;
}
