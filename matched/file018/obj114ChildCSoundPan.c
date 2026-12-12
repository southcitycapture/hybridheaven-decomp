#include "common.h"
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
extern obj114CamLine47F_StructA *D_801BBCD8;
extern s32 func_8001EF38(f32, f32);
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;


typedef struct obj114ChildCSoundPan_StructB {
    u8 pad0[0x30];
    obj114BlendMotion20_StructNode *unk30;
} obj114ChildCSoundPan_StructB;
typedef struct obj114ChildCSoundPan_StructA {
    u8 pad0[0x24];
    obj114ChildCSoundPan_StructB *unk24;
} obj114ChildCSoundPan_StructA;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern void sndSetParam(s32, s32, s16);

void obj114ChildCSoundPan(obj114ChildCSoundPan_StructA *arg0) {
    s32 angle;
    obj114CamLine47F_StructB *p;
    obj114BlendMotion20_StructNode *n;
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
    sndSetParam(0x238, 1, vol);
    p = D_801BBCD8->unk2C;
    angle2 = (s16)(func_8001EF38(p->f[3] - p->f[0], p->f[5] - p->f[2]) - arg0->unk24->unk30->unk12) & 0x1FFF;
    vol = func_8001EB64(angle2) * 127.0f;
    sndSetParam(0x238, 2, vol);
}
