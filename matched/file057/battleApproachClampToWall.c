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
extern struct battleGroundTechApproachSide_Struct gGameWork;
extern f32 func_8002FC20(f32);
s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern void battleFighterSetCamFollow(void *, s32);

typedef struct battleApproachClampToWall_StructB { u8 pad[0x68]; f32 unk68; } battleApproachClampToWall_StructB;
typedef struct battleApproachClampToWall_StructA { u8 pad0[0x24]; struct battleApproachClampToWall_StructQ *unk24; u8 pad1[0x5C - 0x28]; battleApproachClampToWall_StructB *unk5C; } battleApproachClampToWall_StructA;
typedef struct battleApproachClampToWall_StructQ { u8 pad[0x2C]; struct battleApproachStartWalk_Vec4 *unk2C; } battleApproachClampToWall_StructQ;
struct battleApproachStartWalk_Vec4 { u8 pad[4]; f32 x, y, z; };

Vec3f battleApproachClampToWall(s32 arg1, f32 arg2, f32 arg3) {
    struct battleGroundTechApproachSide_Obj1 *sp84;
    struct battleApproachStartWalk_Vec4 *s0;
    battleApproachClampToWall_StructB *sp7C;
    Vec3f sp70;
    f32 sp6C;
    f32 fs0;
    f32 sp64;
    f32 len;
    f32 sp48, sp44;
    f32 sp54;
    u8 sp53;

    if ((struct battleGroundTechApproachSide_Obj1 *)arg1 != gGameWork.unkDC) {
        sp84 = gGameWork.unkDC;
    } else {
        sp84 = gGameWork.unkEC;
    }
    s0 = ((battleApproachClampToWall_StructA *)sp84)->unk24->unk2C;
    sp7C = ((battleApproachClampToWall_StructA *)arg1)->unk5C;
    sp6C = s0->x;
    fs0 = s0->y;
    sp64 = s0->z;
    len = func_8002FC20(arg2 * arg2 + arg3 * arg3);
    sp53 = 1;
    if (!((f64)len > 0.0)) {
        struct battleApproachStartWalk_Vec4 *t = ((battleApproachClampToWall_StructA *)arg1)->unk24->unk2C;
        sp70.x = t->x;
        sp70.z = t->z;
        sp70.y = t->y;
        return sp70;
    } else {
#define pz (sp64 + arg3)
#define qz (sp44 * sp54)
#define qx (sp48 * sp54)
        sp54 = (f32)((f64)sp7C->unk68 * 4.0);
        sp48 = arg2 / len;
        battleFighterSetCamFollow((void *)arg1, 1);
        sp44 = arg3 / len;
#define px (sp6C + arg2)
        if (colLineTest(sp6C, fs0, sp64, px + qx, fs0, pz + qz)) {
            s0->x = (f32)((f64)s0->x - (f64)sp48 * 0.5);
            s0->z = (f32)((f64)s0->z - (f64)sp44 * 0.5);
        } else if (colLineTest(sp6C, fs0, sp64, px + qz, fs0, pz - qx)) {
            s0->x = (f32)((f64)s0->x - (f64)sp44 * 0.5);
            s0->z = (f32)((f64)s0->z + (f64)sp48 * 0.5);
        } else if (colLineTest(sp6C, fs0, sp64, px - qz, fs0, pz + qx)) {
            s0->x = (f32)((f64)s0->x + (f64)sp44 * 0.5);
            s0->z = (f32)((f64)s0->z - (f64)sp48 * 0.5);
        } else {
            sp53 = 0;
        }
        battleFighterSetCamFollow(sp84, sp53);
        sp70.x = s0->x + arg2;
        sp70.z = s0->z + arg3;
        sp70.y = s0->y;
        return sp70;
    }
}
