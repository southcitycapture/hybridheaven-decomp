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


extern f32 D_801FBFC4;
struct demo00Cut1Task3Thread5Act1Wait_S2 { u8 pad[0x12]; s16 unk12; };
struct demo00Cut1Task3Thread5Act1Wait_S1 { u8 pad[0x30]; struct demo00Cut1Task3Thread5Act1Wait_S2 *unk30; };
struct demo00Cut1Task3Thread5Act1Wait_S0 { u8 pad[0x14]; struct demo00Cut1Task3Thread5Act1Wait_S1 *unk14; };

s32 demo00Cut1Task3Thread5Act1Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 step = 796.0f / 240;
    struct demo00Cut1Task3Thread5Act1Wait_S2 *p;

    if (demoTimeElapsed(0x3F3A860) != 0) {
        p = ((struct demo00Cut1Task3Thread5Act1Wait_S0 *)(void *)gDemoMeshDobjs)->unk14->unk30;
        p->unk12 = (s16)(p->unk12 - (s16)(s32)step);
        if (demoTimeElapsed(0x46DBA60) != 0) {
            return 2;
        }
    }
    return 1;
}
