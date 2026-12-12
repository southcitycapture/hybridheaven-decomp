#include "context.h"

typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;

typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;

typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;

struct obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
extern s8 D_8025C704;
extern s16 D_8025C7E6;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern f32 D_8002FC20(f32);
extern s32 D_80127430(f32, f32, f32, u16, f32, f32);
extern const u8 D_8025BF90[];
/* used by later functions in this file before their own declarations */
struct obj114BlendMotion16_StructGlobal;
extern struct obj114BlendMotion16_StructGlobal D_80258F48;
struct obj114BlendMotion7_Struct;
void obj114BlendMotion7(struct obj114BlendMotion7_Struct *arg0, s32 arg1);
struct obj114BlendMotion18_Struct;
void obj114BlendMotion18(struct obj114BlendMotion18_Struct *arg0, s32 arg1);
#ifndef AD /* only in the real file, where this function comes first */
struct obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
#endif

s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0) {
    obj114FightUpdate_Node *n;
    obj114FightUpdate_Node *m;
    f32 x;
    f32 sp50;
    f32 z, d, ax, az, dx, dy, dz;

    n = ((obj114FightUpdate_Mid *)D_801BBCD0)->unk2C;
    x = n->unk4;
    z = n->unkC;
    d = D_8002FC20(x * x + z * z);
    if (*(u8 *)&D_8025C704 != 0) {
        n = ((obj114FightUpdate_Mid *)D_801BBCD0)->unk2C;
        x = n->unk4;
        ax = (x < 0.0f) ? -x : x;
        z = n->unkC;
        az = (z < 0.0f) ? -z : z;
        if (az + ax > 40.0f) {
            camera_changeEX(D_8025BF90, 0x14D, arg0, 0, 1, 4.0f, (x / d) * -120.0f + x, 270.0f,
                          (z / d) * -120.0f + z, 4294967296.0f, x, n->unk8 + 20.0f, z, 0.0f, 35.0f, -1, -1);
        }
    }
    n = ((obj114FightUpdate_Mid *)D_801BBCD0)->unk2C;
    m = arg0->unk24->unk2C;
    sp50 = m->unk4;
    dx = n->unk4 - sp50;
    dy = n->unk8 - m->unk8;
    dz = n->unkC - m->unkC;
    if (dx * dx + dy * dy + dz * dz < 900.0f) {
        D_80127430(sp50, m->unk8, m->unkC, 0x6BD, (1.2f), 1.0f);
        playerDamageRequestAngle(arg0->unk24->unk2C->unk12, 2.0f, 2.0f, D_8025C7E6);
        return 0;
    }
    return 0;
}

