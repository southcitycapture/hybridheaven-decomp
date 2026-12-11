#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void *battleShotHitFxCreate(s32, u8);
void *battleStrikeEntryByTech(u8 arg0);

#undef battleShotHitFxCreate

typedef struct battleStrikeRangeLevel_StructB {
    u8 pad0[0x30];
    u32 pad:9;
    u32 mode:2;
} battleStrikeRangeLevel_StructB;
typedef struct battleStrikeRangeLevel_StructA {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
} battleStrikeRangeLevel_StructA;
typedef struct battleStrikeRangeLevel_StructC {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[0xA];
    f32 unkC;
} battleStrikeRangeLevel_StructC;
typedef struct battleStrikeRangeLevel_StructD {
    f32 a[3];
} battleStrikeRangeLevel_StructD;
typedef struct battleStrikeRangeLevel_StructE {
    battleStrikeRangeLevel_StructD d[5];
} battleStrikeRangeLevel_StructE;
typedef struct battleStrikeRangeLevel_StructArg {
    u8 pad0[0x5C];
    battleStrikeRangeLevel_StructA *unk5C;
} battleStrikeRangeLevel_StructArg;
extern u8 battleTechMirror();
extern u8 D_803863B0[];
s32 battleStrikeRangeLevel(void *arg0, u8 arg1) {
    battleStrikeRangeLevel_StructB *b;
    battleStrikeRangeLevel_StructA *a;
    u8 t;
    f32 v1;
    f32 v0;
    battleStrikeRangeLevel_StructE sp28;
    s32 idx;

    if ((s32)arg0 == D_801BBCCC) {
        b = (battleStrikeRangeLevel_StructB *)D_801BC03C;
    } else {
        b = (battleStrikeRangeLevel_StructB *)D_801BC3D8;
    }
    a = ((battleStrikeRangeLevel_StructArg *)arg0)->unk5C;
    sp28 = *(battleStrikeRangeLevel_StructE *)D_803863B0;
    arg0 = battleStrikeEntryByTech(arg1);
    t = ((battleStrikeRangeLevel_StructC *)arg0)->unk1;
    idx = t & 3;
    if (idx == 4) {
        v0 = a->unk64 / (10.659357);
    } else if (idx == 0) {
        v0 = a->unk5C / (6.744093);
    } else if (idx == 1) {
        v0 = a->unk58 / (6.769922);
    } else {
        v0 = (a->unk60 * 100.0f) / (1266.3279);
    }
    if (b->mode == 3) {
        arg1 = battleTechMirror(arg1, a, t, b);
        arg0 = battleStrikeEntryByTech(arg1);
        t = ((battleStrikeRangeLevel_StructC *)arg0)->unk1;
    }
    idx = t & 0xFF;
    v1 = (((battleStrikeRangeLevel_StructC *)arg0)->unkC * v0) * (0.8);
    if (arg1 == 0x23) {
        idx = 3;
    }
    if (arg1 == 0x24) {
        v1 = ((battleStrikeRangeLevel_StructC *)arg0)->unkC * (0.9);
    }
    if (((f64)((battleStrikeRangeLevel_StructD *)&sp28)[idx].a[2] + (f64)v1 * 1.25) < (f64)*(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 0;
    }
    if (((battleStrikeRangeLevel_StructD *)&sp28)[idx].a[1] + v1 < *(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 1;
    }
    if (((battleStrikeRangeLevel_StructD *)&sp28)[idx].a[0] + v1 < *(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 2;
    }
    return 3;
}
