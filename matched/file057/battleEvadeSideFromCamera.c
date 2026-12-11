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
#include "common.h"
struct battleGroundTechApproachSide_Obj1;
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
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);

s32 battleEvadeSideFromCamera(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1) {
    u8 *p;
    f64 d;
    s16 x;

    if (arg0 == D_801BBBF0.unkDC) {
        p = D_801BC03C;
    } else {
        p = D_801BC3D8;
    }
    x = (s16)((s16)(((arg0 != D_801BBBF0.unkDC) ? 0 : 0x1000) + D_801BBBF0.unkB98) & 0x1FFF);
    if (p[0x2D8] == 6 || p[0x2D8] == 8) {
        return battleGroundTechMirrorSide(arg0, arg1);
    }
    d = (f64)(s16)((s16)(x - arg1) & 0x1FFF);
    if (((4505.6) < d) & (d < (7782.4))) return 1;
    if (((409.6) < d) & (d < (3686.4))) return 0;
    return 2;
}
