#include "common.h"
typedef struct func_802472C8_StructB {
    u8 pad0[0x30];
    f32 f[6];
} func_802472C8_StructB;
typedef struct func_802472C8_StructA {
    u8 pad0[0x2C];
    func_802472C8_StructB *unk2C;
} func_802472C8_StructA;
extern func_802472C8_StructA *D_801BBCD8;
extern s32 func_8001EF38(f32, f32);
typedef struct func_802474E4_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} func_802474E4_StructNode;


typedef struct func_80248E34_StructB {
    u8 pad0[0x30];
    func_802474E4_StructNode *unk30;
} func_80248E34_StructB;
typedef struct func_80248E34_StructA {
    u8 pad0[0x24];
    func_80248E34_StructB *unk24;
} func_80248E34_StructA;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern void func_8002096C(s32, s32, s16);

void func_80248E34(func_80248E34_StructA *arg0) {
    s32 angle;
    func_802472C8_StructB *p;
    func_802474E4_StructNode *n;
    f32 dx;
    f32 dz;
    s32 angle2;
    s32 vol;
    f32 dist;

    p = D_801BBCD8->unk2C;
    angle = (s16)(func_8001EF38(p->f[0] - arg0->unk24->unk30->unk4, p->f[2] - arg0->unk24->unk30->unkC) - arg0->unk24->unk30->unk12) & 0x1FFF;
    n = arg0->unk24->unk30;
    p = D_801BBCD8->unk2C;
    dx = n->unk4 - p->f[0];
    dz = n->unkC - p->f[2];
    dist = func_8002FC20(dx * dx + dz * dz);
    vol = ((func_8001EAD0(angle) * dist) / 50.0f) * -64.0f;
    func_8002096C(0x238, 1, vol);
    p = D_801BBCD8->unk2C;
    angle2 = (s16)(func_8001EF38(p->f[3] - p->f[0], p->f[5] - p->f[2]) - arg0->unk24->unk30->unk12) & 0x1FFF;
    vol = func_8001EB64(angle2) * 127.0f;
    func_8002096C(0x238, 2, vol);
}
