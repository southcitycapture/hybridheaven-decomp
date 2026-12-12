#include "common.h"
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
typedef struct demo02Cut5Task3Thread0Act1_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo02Cut5Task3Thread0Act1_StructB;
typedef struct demo02Cut5Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    demo02Cut5Task3Thread0Act1_StructB *unk30;
} demo02Cut5Task3Thread0Act1_StructA;
#define O(i) (((demo02Cut5Task3Thread0Act1_StructA **)gDemoMeshDobjs)[i])->unk30
extern s32 demoTimeElapsed(u64);


extern f32 D_80208DAC;

s32 demo02Cut5Task3Thread2Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 75.7f / 90;
    if (demoTimeElapsed(0xA4CB80) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x7704C0) != 0) {
        *(s16 *)((u8 *)O(2) + 0x10) += (s16)((2048.0f * deg) / 90.0f);
    }
    return 2;
}
