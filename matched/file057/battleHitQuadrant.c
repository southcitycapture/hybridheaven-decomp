#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct battleHitQuadrant_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleHitQuadrant_Leaf;
typedef struct battleHitQuadrant_Mid {
    u8 pad0[0x2C];
    battleHitQuadrant_Leaf *unk2C;
} battleHitQuadrant_Mid;
typedef struct battleHitQuadrant_Obj {
    u8 pad0[0x24];
    battleHitQuadrant_Mid *unk24;
} battleHitQuadrant_Obj;
typedef struct battleHitQuadrant_Globals {
    u8 pad0[0xDC];
    battleHitQuadrant_Obj *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleHitQuadrant_Obj *unkEC;
    u8 pad2[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleHitQuadrant_Globals;
typedef struct battleHitQuadrant_Table {
    u8 pad0[0x314];
    f32 unk314;
    f32 unk318;
    f32 unk31C;
} battleHitQuadrant_Table;
extern s32 func_8001EF38(f32, f32);

#define G8C ((battleHitQuadrant_Globals *) D_801BBBF0)

s32 battleHitQuadrant(battleHitQuadrant_Obj *arg0, s32 arg1, Vec3f v) {
    battleHitQuadrant_Table *tbl;
    battleHitQuadrant_Obj *obj;
    s32 ret;
    s16 ang;

    if (arg0 != G8C->unkDC) {
        obj = G8C->unkDC;
    } else {
        obj = G8C->unkEC;
    }
    if (arg0 == G8C->unkDC) {
        tbl = (battleHitQuadrant_Table *) D_801BC03C;
    } else {
        tbl = (battleHitQuadrant_Table *) D_801BC3D8;
    }
    ang = obj->unk24->unk2C->unk12;
    G8C->unk1038 = v.x - tbl->unk314;
    G8C->unk103C = v.y - tbl->unk318;
    G8C->unk1040 = v.z - tbl->unk31C;
    if (G8C->unk1038 * G8C->unk1038 + G8C->unk1040 * G8C->unk1040 != 0.0f) {
        ret = ((s16) (ang - func_8001EF38(G8C->unk1038, G8C->unk1040) + 0x400) & 0x1FFF) / 2048 & 0xFF;
    } else {
        ret = 2;
    }
    return ret;
}
