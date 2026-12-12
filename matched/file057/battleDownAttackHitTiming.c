#include "common.h"
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleDownAttackTakeHit_Anim;
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};
struct battleGroundTechApproachSide_Obj1 {
    u8 pad0[0x24];
    struct battleGroundTechApproachSide_Obj2 *unk24;
};
struct battleGroundTechApproachSide_Struct {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u16 motionScaleFrames(u16);

typedef struct battleDownAttackHitTiming_StructA { u8 pad[0x2F4]; f32 unk2F4; } battleDownAttackHitTiming_StructA;
typedef struct battleDownAttackHitTiming_StructB { u8 pad[4]; u16 unk4; u16 unk6; } battleDownAttackHitTiming_StructB;
typedef struct battleDownAttackHitTiming_StructC { u8 pad[0x4]; u16 unk4; f32 unk8; } battleDownAttackHitTiming_StructC;
typedef struct battleDownAttackHitTiming_StructE { u8 pad[0x1C]; battleDownAttackHitTiming_StructC unk1C; } battleDownAttackHitTiming_StructE;
typedef struct battleDownAttackHitTiming_StructD { u8 pad[0x5C]; battleDownAttackHitTiming_StructE *unk5C; } battleDownAttackHitTiming_StructD;
extern battleDownAttackHitTiming_StructB *D_8036BF98(battleDownAttackHitTiming_StructA *);

extern s32 battleDownAttackFindRecord(void *);
f32 battleDownAttackHitTiming(battleDownAttackHitTiming_StructD *arg0) {
    battleDownAttackHitTiming_StructE *a2;
    battleDownAttackHitTiming_StructC *v1;
    battleDownAttackHitTiming_StructA *a1;
    battleDownAttackHitTiming_StructB *v0;

    a2 = arg0->unk5C;
    v1 = &a2->unk1C;
    if ((s32)arg0 == D_801BBCCC) {
        a1 = (battleDownAttackHitTiming_StructA *)D_801BC03C;
    } else {
        a1 = (battleDownAttackHitTiming_StructA *)D_801BC3D8;
    }
    v0 = D_8036BF98(a1);
    if (v1->unk4 >= motionScaleFrames(v0->unk4 * v1->unk8) && motionScaleFrames(v0->unk6 * v1->unk8) >= v1->unk4) {
        a1->unk2F4 = 1.0f;
    } else {
        a1->unk2F4 = 0.0f;
    }
    return a1->unk2F4;
}
