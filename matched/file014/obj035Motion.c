#include "common.h"
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj035CamLine496_Sub;
typedef struct {
    u8 pad0[0x2C];
    obj035CamLine496_Sub *unk2C;
} obj035CamLine496_Mid;
extern obj035CamLine496_Mid *D_801BBCD0;
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj035Think_Table D_8024850C;
extern s16 D_8024AB46;
extern void gobjSetMidProc(void *, void *);
extern u16 motionPlayMasked(u32 **, void *, u32);
extern void motionPlay(s32, void *);
extern s32 objMotionStepEx(s32, void *, struct obj035Think_Table, s32, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
struct obj035CheckEvents_Struct_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct obj035CheckEvents_Struct_Mid {
    u8 pad0[0x2C];
    struct obj035CheckEvents_Struct_Sub *unk2C;
};
struct obj035CheckEvents_Struct_Obj {
    u8 pad0[0x24];
    struct obj035CheckEvents_Struct_Mid *unk24;
};
s32 obj035CheckEvents(struct obj035CheckEvents_Struct_Obj *arg0);
extern void obj035BlendMotion5();
extern void playerDamageRequestAngle(s16, f32, f32, s16);


typedef struct { u8 pad0[0x12]; s16 unk12; } obj035Motion_StructQ;
typedef struct { u8 pad0[0x2C]; obj035Motion_StructQ *unk2C; } obj035Motion_StructM;
typedef struct { u8 pad0[0x6A]; u8 unk6A; } obj035Motion_StructR;
typedef struct { u8 pad0[0x2C]; obj035Motion_StructR *unk2C; } obj035Motion_StructN;
typedef struct { u8 pad0[0x18]; obj035Motion_StructN *unk18; } obj035Motion_StructA1;
typedef struct { u8 pad0[0x78]; s16 unk78; } obj035Motion_StructC;
typedef struct { u8 pad0[0x24]; obj035Motion_StructM *unk24; u8 pad1[0x34]; obj035Motion_StructC *unk5C; u8 pad2[0x34]; s16 unk94; } obj035Motion_StructA0;

typedef struct { f32 v[3]; obj035Motion_StructC *p; obj035Motion_StructA0 *a0; } obj035Motion_StructExtendedStack;
#define obj035Motion_Arg0 (((obj035Motion_StructExtendedStack *)&s)->a0)

void obj035Motion(arg0, arg1)
    s32 arg1;
    obj035Motion_StructA0 *arg0;
{
    struct obj035Motion_StructStack { f32 v[3]; obj035Motion_StructC *p; } s;
    obj035CamLine496_Sub *q;
    obj035Motion_StructA0 *o;
    f32 a, b, c;

    s.p = arg0->unk5C;
    obj035Motion_Arg0 = arg0;
    if (obj035CheckEvents((struct obj035CheckEvents_Struct_Obj *)arg0) != 0) return;
    humanoidGetNodePos(s.v, arg1, s.p, 0xC);
    o = obj035Motion_Arg0;
    if (o->unk94 != 0) {
        q = ((obj035CamLine496_Mid *)D_801BBCD0)->unk2C;
        if (q->unk8 < s.v[1]) { a = -(q->unk8 - s.v[1]); } else { a = q->unk8 - s.v[1]; }
        if (q->unk4 < s.v[0]) { b = -(q->unk4 - s.v[0]); } else { b = q->unk4 - s.v[0]; }
        if (q->unkC < s.v[2]) { c = -(q->unkC - s.v[2]); } else { c = q->unkC - s.v[2]; }
        if (30.0f > (f32)c + (f32)(b + a)) {
            o->unk94 = 0;
            playerDamageRequestAngle((s16)(o->unk24->unk2C->unk12 + 0x800), 2.0f, 2.0f, D_8024AB46);
        }
    }
    motionPlayMasked(arg1, s.p, 0xE3F001);
    if (objMotionStepEx(arg1, s.p, D_8024850C, 0xA, 0x1C0FFE) == 0) {
        motionPlayMasked(arg1, s.p, 0x1C0FFE);
        motionPlay(arg1, s.p);
        if (((obj035Motion_StructA1 *)arg1)->unk18->unk2C->unk6A != 0) {
            s.p->unk78 = 1;
            obj035Motion_Arg0->unk94 = 0x40;
            gobjSetMidProc((void *)obj035Motion_Arg0, obj035BlendMotion5);
        }
    }
}
#undef obj035Motion_Arg0
