#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct battleFighterFaceOpponentStep_In {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterFaceOpponentStep_Mid {
    u8 pad0[0x2C];
    struct battleFighterFaceOpponentStep_In *unk2C;
};
struct battleFighterFaceOpponentStep_Arg1 {
    struct battleFighterFaceOpponentStep_Mid *unk0;
};
typedef struct battleFighterFaceOpponentStep_V {
    s32 a;
    s32 b;
    s32 c;
} battleFighterFaceOpponentStep_V;
extern void humanoidSetBodyMotion(struct battleFighterFaceOpponentStep_Arg1 *, battleFighterFaceOpponentStep_V);
struct battleFighterSetCamFollow_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct battleFighterSetCamFollow_Arg {
    u8 pad0[0x5C];
    struct battleFighterSetCamFollow_Struct *unk5C;
};
void battleFighterSetCamFollow(struct battleFighterSetCamFollow_Arg *arg0, u8 arg1);
s32 battleFighterOpponentTurnClass(s32 arg0);
struct battleFighterFaceOpponentStep_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
struct battleFighterFaceOpponentStep_Bits {
    u8 pad0[0x30];
    u32 : 9;
    u32 f : 2;
    u32 : 21;
};
typedef struct battleFighterMotionRequest_Local {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} battleFighterMotionRequest_Local;
void *battleFighterMotionRequestIdx(s32 arg0, s32 arg1, s32 arg2);


struct battleFighterStartTurnMotion_StructInner {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct battleFighterStartTurnMotion_StructArg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    struct battleFighterStartTurnMotion_StructInner *unk5C;
};

/* battleFighterMotionRequestIdx returns its 12-byte result by value (hidden pointer in $a0) */
extern battleFighterMotionRequest_Local D_802256E4(s32 obj, s32 mode);

s32 battleFighterStartTurnMotion(struct battleFighterFaceOpponentStep_Arg0 *arg0, struct battleFighterFaceOpponentStep_Arg1 *arg1) {
    struct battleFighterStartTurnMotion_StructInner *inner;
    struct battleFighterFaceOpponentStep_Bits *bits;
    battleFighterMotionRequest_Local local;
    s32 mode;

    inner = ((struct battleFighterStartTurnMotion_StructArg *)arg0)->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        bits = (struct battleFighterFaceOpponentStep_Bits *)&D_801BC03C;
    } else {
        bits = (struct battleFighterFaceOpponentStep_Bits *)&D_801BC3D8;
    }
    switch (battleFighterOpponentTurnClass((s32)arg0)) {
    case 1:
        mode = bits->f == 3 ? 2 : 3;
        local = D_802256E4((s32)arg0, (u8)mode);
        if (((struct battleFighterStartTurnMotion_StructArg *)arg0)->unk36 == 0x11D) {
            local.unk6 = (u16)local.unk6 ^ 0x10;
        }
        if (((struct battleFighterStartTurnMotion_StructArg *)arg0)->unk36 != 0x11D) {
            local.unk8 = 0.6f;
        }
        break;
    case 4:
        mode = bits->f == 3 ? 3 : 2;
        local = D_802256E4((s32)arg0, (u8)mode);
        if (0x11D != ((struct battleFighterStartTurnMotion_StructArg *)arg0)->unk36) {
            local.unk8 = 0.6f;
        }
        break;
    case 2:
        if (bits->f == 3) {
            mode = 4;
        } else {
            mode = 5;
        }
        local = D_802256E4((s32)arg0, mode & 0xFF);
        break;
    case 5:
        if (bits->f == 3) {
            mode = 5;
        } else {
            mode = 4;
        }
        local = D_802256E4((s32)arg0, mode & 0xFF);
        break;
    case 3:
    case 6:
        local = D_802256E4((s32)arg0, 6);
        break;
    case 0:
    default:
        return 0;
    }
    battleFighterSetCamFollow((struct battleFighterSetCamFollow_Arg *)arg0, 1);
    if (local.unk0 != inner->unk1C) {
        humanoidSetBodyMotion(arg1, *(battleFighterFaceOpponentStep_V *)&local);
        return 1;
    }
    return 0;
}
