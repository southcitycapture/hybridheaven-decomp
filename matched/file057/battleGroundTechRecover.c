#include "common.h"
struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern s32 motionPlay();
extern void humanoidSetBodyMotion(void *, struct AnimT);
extern u8 battleFighterEndAction[];
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);
typedef struct battleDownAttackFindRecord_Entry {
    u8 pad[0x1C];
} battleDownAttackFindRecord_Entry;
typedef struct battleGroundTechStart_StructD {
    u8 pad0[0x30];
    u32 unk30_hi : 7;
    u32 unk30_b24 : 1;
    u32 unk30_hi2 : 3;
    u32 unk30_f : 2;
    u32 unk30_m : 3;
    u32 unk32_e0 : 3;
    u32 unk32_b12 : 1;
    u32 unk30_lo : 12;
    u8 pad34[0x2D4 - 0x34];
    battleDownAttackFindRecord_Entry *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FA - 0x2DA];
    u8 unk2FA;
    u8 pad2FB[0x374 - 0x2FB];
    u8 unk374;
} battleGroundTechStart_StructD;
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};


typedef struct battleGroundTechRecover_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} battleGroundTechRecover_StructArg;

typedef struct battleGroundTechRecover_StructInfo {
    u8 pad[0x18];
    s32 *unk18;
} battleGroundTechRecover_StructInfo;

union battleGroundTechRecover_StructAnim {
    struct AnimT anim;
    f64 align;
};

extern struct AnimT D_80387AE4;

void battleGroundTechRecover(battleGroundTechRecover_StructArg *arg0, struct battleGroundTechApproachSide_Obj2 **arg1) {
    s32 value;
    battleGroundTechStart_StructD *state;
    union battleGroundTechRecover_StructAnim anim;

    value = arg0->unk5C;
    if (arg0 == (battleGroundTechRecover_StructArg *) D_801BBCCC) {
        state = (battleGroundTechStart_StructD *) D_801BC03C;
    } else {
        state = (battleGroundTechStart_StructD *) D_801BC3D8;
    }
    if (motionPlay(arg1, value) != 0) {
        if (state->unk2D8 == 5) {
            anim.anim = D_80387AE4;
            anim.anim.id = *((battleGroundTechRecover_StructInfo *) battleGroundTechFindRecord((u8 *) state))->unk18;
            humanoidSetBodyMotion(arg1, anim.anim);
            motionPlay(arg1, value);
            (*arg1)->unk2C->unk12 += 0x1000;
            (*arg1)->unk2C->unk12 &= 0x1FFF;
        }
        gobjSetMidProc((s32) arg0, battleFighterEndAction);
    }
}
