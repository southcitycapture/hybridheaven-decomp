#include "common.h"
#include "common.h"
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
extern struct battleGroundTechApproachSide_Struct D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);

typedef struct battleGroundTechApproachPos_StructInfo {
    u8 pad[0x54];
    f32 unk54;
    u8 pad58[8];
    f32 unk60;
} battleGroundTechApproachPos_StructInfo;

typedef struct battleGroundTechApproachPos_StructObj {
    u8 pad[0x5C];
    battleGroundTechApproachPos_StructInfo *unk5C;
} battleGroundTechApproachPos_StructObj;

typedef struct battleGroundTechApproachPos_StructState {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} battleGroundTechApproachPos_StructState;

typedef struct battleGroundTechApproachPos_StructOffsets {
    u8 pad[0x10];
    f32 unk10;
    f32 unk14;
} battleGroundTechApproachPos_StructOffsets;

Vec3f battleGroundTechApproachPos(s32 arg1, s32 arg2) {
    struct battleGroundTechApproachSide_Obj1 *other;
    battleGroundTechApproachPos_StructInfo *info;
    battleGroundTechApproachPos_StructState *state;
    battleGroundTechApproachPos_StructOffsets *offsets;
    f32 xoff;
    f32 zoff;
    f32 z;
    s16 angle;
    f32 sine;
    f32 cosine;
    Vec3f vec;
    f32 delta;
    f32 adjust;
    s32 type;

    if ((struct battleGroundTechApproachSide_Obj1 *)arg1 != D_801BBBF0.unkDC) {
        other = D_801BBBF0.unkDC;
    } else {
        other = D_801BBBF0.unkEC;
    }
    info = ((battleGroundTechApproachPos_StructObj *)other)->unk5C;
    if ((struct battleGroundTechApproachSide_Obj1 *)arg1 == D_801BBBF0.unkDC) {
        state = (battleGroundTechApproachPos_StructState *)D_801BC03C;
    } else {
        state = (battleGroundTechApproachPos_StructState *)D_801BC3D8;
    }
    z = info->unk60;
    angle = other->unk24->unk2C->unk12;
    sine = func_8001EAD0(angle);
    cosine = func_8001EB64(angle);
    offsets = (battleGroundTechApproachPos_StructOffsets *)battleGroundTechFindRecord((u8 *)state);
    xoff = offsets->unk10;
    zoff = offsets->unk14;
    if (battleGroundTechMirrorSide((struct battleGroundTechApproachSide_Obj1 *)arg1, angle) != 0) {
        xoff *= -1.0f;
    }
    type = state->unk2D8;
    if (type == 4 || type == 6) {
        delta = (f32)((f64)info->unk54 - (3.370217));
        if (state->unk2D9 != 0x41) {
            if (type == 6) {
                adjust = delta;
            } else {
                adjust = -delta;
            }
            zoff += adjust;
        }
    } else {
        if (type == 5) {
            adjust = (f32)((f64)z - (12.663279));
        } else {
            adjust = -(f32)((f64)z - (12.663279));
        }
        zoff += adjust;
    }
    vec.x = sine * zoff + cosine * xoff;
    vec.z = cosine * zoff - sine * xoff;
    vec.y = 0.0f;
    return vec;
}
