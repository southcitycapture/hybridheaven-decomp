#include "common.h"
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
extern obj114CamLine47F_StructA *D_801BBCD8;
extern f32 gObj114Node6X;
extern f32 gObj114Node6Y;
extern f32 gObj114Node6Z;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
extern u8 D_8025C7E8;
#define LQ(p,l) p##_##l
#define LP(p,l) LQ(p,l)
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj114BlendMotion21_Struct5 {
    s32 a, b, c, d, e;
} obj114BlendMotion21_Struct5;
extern void *objCreate(void *, obj114BlendMotion21_Struct5, s32);
typedef struct obj114BlendMotion21_StructE {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj114BlendMotion21_StructE;


typedef struct obj114CamLine5C9_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine5C9_Struct;

typedef struct obj114CamLine5C9_Obj {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad92[0x8];
    s16 unk9A;
} obj114CamLine5C9_Obj;

typedef struct obj114CamLine5C9_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114CamLine5C9_Node;

extern obj114BlendMotion21_Struct5 D_80258EB8;
extern s32 D_80258FD8;
extern const u8 D_8025C4C0[];
extern void obj114Motion3();

void obj114CamLine5C9(obj114CamLine5C9_Struct *arg0, s32 arg1) {
    s32 sp7C;
    obj114BlendMotion20_StructMid *m;
    obj114CamLine5C9_Obj *obj;
    f32 a;
    f32 b;
    s32 i;
    f32 dx;
    f32 dz;
    obj114CamLine47F_StructB *v;
    obj114BlendMotion21_StructE *e;
    s16 t;

    sp7C = arg0->unk5C;
    arg0->unk2C |= 0x80;
    v = D_801BBCD8->unk2C;
    a = v->f[0];
    if (a < gObj114Node6X) {
        dx = -(a - gObj114Node6X);
    } else {
        dx = a - gObj114Node6X;
    }
    b = v->f[2];
    if (b < gObj114Node6Z) {
        dz = -(b - gObj114Node6Z);
    } else {
        dz = b - gObj114Node6Z;
    }
    if ((dz + dx) > 50.0f && D_8025C7E8 == 0) {
        camera_changeEX(D_8025C4C0, 0x5C9, arg0, 0, 1, 4.0f, a, v->f[1], b, 4294967296.0f, gObj114Node6X, gObj114Node6Y, gObj114Node6Z, 0.0f, 35.0f, -1, -1);
    }
    motionPlay(arg1, sp7C);
    if (D_80258FD8 != 4) {
        if ((arg0->unk90 % 12) == 0) {
            e = (obj114BlendMotion21_StructE *)gObj114ChildSlots;
            for (i = 0; i != 8; i++, e++) {
                if (e->unk0 == 0) {
                    break;
                }
            }
            if (i != 8) {
                obj = objCreate(arg0, D_80258EB8, 3);
                if (obj != NULL) {
                    obj->unk90 = i;
                    obj->unk9A = D_80258FD8;
                    D_80258FD8++;
                    m = D_801BBCD0;
                    e->unk4 = ((obj114CamLine5C9_Node *)m->unk2C)->unk4;
                    e->unk8 = ((obj114CamLine5C9_Node *)m->unk2C)->unk8;
                    e->unkC = ((obj114CamLine5C9_Node *)m->unk2C)->unkC;
                    e->unk10 = ((obj114CamLine5C9_Node *)m->unk2C)->unk12;
                    e->unk0 = 1;
                }
            }
        }
    }
    t = arg0->unk90;
    arg0->unk90 = t - 1;
    if (t == 0) {
        gobjSetMidProc(arg0, obj114Motion3);
    }
}
