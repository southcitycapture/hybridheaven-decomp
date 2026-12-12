#include "common.h"
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s32 D_801BBCD0;
extern s8 D_8021AFD0;
typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;
typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;
typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 unk28;
    u8 pad29[0xB7];
    obj012Main_StructE0 *unkE0;
} obj012Main_StructG;
#define GG ((obj012Main_StructG *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
void obj012Arrive(s32 arg0, s32 arg1);
void liftMoveAttached(f32 arg0);

typedef struct { u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC; u8 pad10[2]; s16 unk12; } obj012RideToEnd_StructNode;
typedef struct { u8 pad0[0x2C]; obj012RideToEnd_StructNode *unk2C; } obj012RideToEnd_StructMid;
typedef struct { u8 pad0[0xE0]; obj012RideToEnd_StructMid *unkE0; } obj012RideToEnd_StructG;
typedef struct { u8 pad0[0x30]; obj012RideToEnd_StructNode *unk30; } obj012RideToEnd_StructHi;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; s32 unk14; u32 unk18; } obj012RideToEnd_StructS38;
typedef struct { u8 pad0[0x24]; obj012RideToEnd_StructHi *unk24; u8 pad28[0x10]; obj012RideToEnd_StructS38 *unk38; u8 pad3C[0x64]; f32 unkA0; f32 unkA4; } obj012RideToEnd_StructObj;
typedef struct { obj012RideToEnd_StructHi *unk0; obj012RideToEnd_StructHi *unk4; } obj012RideToEnd_StructArg1;
typedef struct { u8 pad0[0x24]; s32 unk24; } obj012RideToEnd_StructRawObj;
#undef GG
#define GG ((obj012RideToEnd_StructG *)&gGameWork)
extern s32 objSetVelToPoint(void *, s32, f32, s32, f32);

void obj012RideToEnd(obj012RideToEnd_StructObj *arg0, obj012RideToEnd_StructArg1 *arg1) {
    obj012RideToEnd_StructS38 *s;
    obj012RideToEnd_StructNode *m;
    obj012RideToEnd_StructNode *n;
    f64 y;
    f32 spd;
    f32 cur;
    f32 increment;
    f32 limit;
    f32 decrement;
    f32 divisor;
    s16 t1;
    s16 t0;
    s16 d;
    s32 angleSign;
    s32 angleMask;

    if (arg0->unkA4 == 0.0) {
        divisor = 20.0f;
        s = arg0->unk38;
        cur = arg0->unkA0; spd = (f32)(s->unk10 & 0xFFFF);
        limit = spd / divisor;
        if (limit > cur) {
            increment = spd / 1000.0f;
            arg0->unkA0 = cur + increment;
        } else {
            arg0->unkA0 = limit;
            arg0->unkA4 = arg0->unk24->unk30->unk8 - ((f32)s->unk8 / 10.0 + 0.5f) - (f32)(s->unk10 & 0xFFFF) / divisor;
        }
        n = arg0->unk24->unk30;
        y = (f32)(s16)(s->unk10 >> 16) + 0.5;
    } else {
        s = arg0->unk38;
        y = (f64)(f32)(s16)(s->unk10 >> 16) + 0.5f;
        n = ((obj012RideToEnd_StructHi *)((obj012RideToEnd_StructRawObj *)arg0)->unk24)->unk30;
        if (y - n->unk8 < arg0->unkA4) {
            spd = (f32)(s->unk10 & 0xFFFF);
            cur = arg0->unkA0;
            if (spd / 100.0f < cur) {
                decrement = spd / 1000.0f;
                arg0->unkA0 = cur - decrement;
                n = arg0->unk24->unk30; y = (f32)(s16)(s->unk10 >> 16) + 0.5;
            }
        }
    }
    if (objSetVelToPoint(arg0, n->unk4, y, n->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = (f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5f;
        ((obj012RideToEnd_StructMid *)D_801BBCD0)->unk2C->unk8 = arg0->unk24->unk30->unk8 + 1.0;
        gobjSetMidProc((void *)arg0, obj012Arrive);
    } else {
        GG->unkE0->unk2C->unk8 = (arg0->unkA0 + arg0->unk24->unk30->unk8) + 1.0;
    }
    t1 = arg0->unk24->unk30->unk12 - ((arg0->unk38->unk14 & 0xFF) << 8);
    m = GG->unkE0->unk2C;
    t0 = m->unk12;
    d = t1 - t0;
    angleSign = d & 0x1000;
    angleMask = d & 0x1FFF;
    if (ABS(angleSign ? angleMask - 0x2000 : angleMask) >= 0x30) {
        if ((angleSign ? angleMask - 0x2000 : angleMask) < 0) {
            m->unk12 = t0 - 0x40;
        } else {
            m->unk12 = t0 + 0x40;
        }
        m = GG->unkE0->unk2C;
        m->unk12 = (u16)(0x1FFF & m->unk12);
        D_8021AFD0 = 1;
    } else {
        m->unk12 = t1;
        D_8021AFD0 = 0;
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    }
    liftMoveAttached(arg0->unk24->unk30->unk8);
}
