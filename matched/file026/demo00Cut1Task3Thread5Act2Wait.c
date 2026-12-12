#include "common.h"
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;
s32 demoTimeElapsed(u64 time);
struct demo00Cut1Task3Thread5Act1Wait_S2 { u8 pad[0x12]; s16 unk12; };
struct demo00Cut1Task3Thread5Act1Wait_S1 { u8 pad[0x30]; struct demo00Cut1Task3Thread5Act1Wait_S2 *unk30; };
struct demo00Cut1Task3Thread5Act1Wait_S0 { u8 pad[0x14]; struct demo00Cut1Task3Thread5Act1Wait_S1 *unk14; };


extern f32 D_801FBFC8;

s32 demo00Cut1Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 step = 796.0f / 90;
    struct demo00Cut1Task3Thread5Act1Wait_S2 *temp_v0;

    if (demoTimeElapsed(0x069D4490) != 0) {
        temp_v0 = ((struct demo00Cut1Task3Thread5Act1Wait_S0 *)gDemoMeshDobjs)->unk14->unk30;
        temp_v0->unk12 = (s16)(temp_v0->unk12 + (s16)step);
        if (demoTimeElapsed(0x06CB0B50) != 0) {
            return 3;
        }
    }
    return 2;
}
