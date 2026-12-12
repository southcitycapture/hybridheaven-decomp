#include "context.h"

typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;

typedef struct battleDownAttackTakeHit_Obj {
    u8 pad0[0x1C];
    battleDownAttackTakeHit_Anim anim;
} battleDownAttackTakeHit_Obj;

typedef struct battleDownAttackTakeHit_Arg {
    u8 pad0[0x5C];
    battleDownAttackTakeHit_Obj *unk5C;
} battleDownAttackTakeHit_Arg;

typedef struct battleDownAttackTakeHit_State {
    u8 pad0[0x30];
    u32 b30_7 : 1;
    u32 b30_pad : 6;
    u8 b30_0 : 1;       /* written as a byte */
    u32 b31_7 : 1;
    u32 b31_65 : 2;
    u32 b31_43 : 2;
    u32 b31_pad : 3;
    u32 rest30 : 16;
    u8 pad34[4];
    u32 b38_7 : 1;
    u32 b38_65 : 2;
    u32 b38_4 : 1;
    u32 b38_pad : 4;
    u32 rest38 : 24;
    u8 pad3C[0x2BE];
    u8 unk2FA;
} battleDownAttackTakeHit_State;

extern s32 motionScaleFrames(u16);
extern void humanoidSetBodyMotion(void *, battleDownAttackTakeHit_Anim);
extern void battleDownAttackTakeHitWait();
extern battleDownAttackTakeHit_Anim D_80387AF0;

void battleDownAttackTakeHit(s32 arg0, struct battleGroundTechApproachSide_Obj2 **arg1) {
    battleDownAttackTakeHit_State *st;
    battleDownAttackTakeHit_Obj *obj;
    battleDownAttackTakeHit_Anim *a;
    battleDownAttackTakeHit_Anim anim;

    if (arg0 == D_801BBCCC) {
        st = (battleDownAttackTakeHit_State *)D_801BC03C;
    } else {
        st = (battleDownAttackTakeHit_State *)D_801BC3D8;
    }
    obj = ((battleDownAttackTakeHit_Arg *)arg0)->unk5C;
    anim = D_80387AF0;
    a = &obj->anim;
    if ((a->id == 0x190001F || a->id == 0x1900020 || a->id == 0x1900022 || a->id == 0x1900023) &&
        motionScaleFrames(a->speed * 4.0f) < a->frame && a->frame < motionScaleFrames(a->speed * 20.0f)) {
        st->b31_43 = 1;
        (*arg1)->unk2C->unk12 += 0x1000;
        (*arg1)->unk2C->unk12 &= 0x1FFF;
    } else if ((a->id == 0x190001E || a->id == 0x1900021) &&
               motionScaleFrames(a->speed * 7.0f) < a->frame && a->frame < motionScaleFrames(a->speed * 21.0f)) {
        st->b31_43 = 3;
        (*arg1)->unk2C->unk12 += 0x1000;
        (*arg1)->unk2C->unk12 &= 0x1FFF;
    }
    if (st->b31_43 == 2) {
        anim.id = 0x190013B;
    } else if (st->b31_43 == 3) {
        anim.id = 0x190013D;
    } else {
        anim.id = 0x190013A;
    }
    st->b31_65 = 0;
    st->b38_7 = 0;
    st->b38_4 = 0;
    st->b38_65 = 0;
    st->b30_0 = 1;
    st->b30_7 = 1;
    *a = anim;
    humanoidSetBodyMotion(arg1, *a);
    gobjSetMidProc(arg0, battleDownAttackTakeHitWait);
}
