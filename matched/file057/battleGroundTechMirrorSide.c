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
extern s8 D_8038CC60;
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(u8 *arg0);
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1__battleGroundTechApproachPos *arg0, s16 arg1) {
    u8 *p;
    s16 v1;
    u32 t;
    s16 s;

    if ((void *)arg0 == D_801BBBF0.unkDC) {
        p = D_801BC03C;
    } else {
        p = D_801BC3D8;
    }
    if (p[0x2D8] == 6 || p[0x2D8] == 8) {
        if ((void *)arg0 != D_801BBBF0.unkDC) {
            v1 = 0;
        } else {
            v1 = 0x1000;
        }
        s = (s16)(v1 + D_801BBBF0.unkB98);
        s &= 0x1FFF;
        if (((s16)(s - arg1) & 0x1FFF) >= 0x1001) {
            return 1;
        }
        return 0;
    }
    t = (battleGroundTechFindRecord(p)->unk0 << 11) >> 30;
    if (t == 0) {
        return 0;
    }
    if ((t & 0xFF) == (u8)D_8038CC60) {
        return 0;
    }
    return 1;
}
