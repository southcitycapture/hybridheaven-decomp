#include "common.h"
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
extern obj022Kind4Chase_Struct3 D_8021AFF8;
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_8021B018;
extern s32 motionPlay();
extern s32 humanoidSetNodesMotion();
extern void (*gObj022KindSetupProcs[])(void *, s32);
s32 func_801DBE94(void *arg0, s32 arg1);
typedef struct obj022SetTargetHome_SubStruct {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022SetTargetHome_SubStruct;
typedef struct obj022SetTargetHome_Struct {
    u8 pad0[0x38];
    obj022SetTargetHome_SubStruct *unk38;
    u8 pad1[0x94 - 0x3C];
    s16 unk94;
    s16 unk96;
} obj022SetTargetHome_Struct;
void obj022SetTargetHome(obj022SetTargetHome_Struct *arg0);
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind4Stand_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x30];
    s16 unk90;
    u8 pad92[0x1C];
    u8 unkAE;
    u8 unkAF;
};
void obj022Kind4Stand(struct obj022Kind4Stand_Struct *arg0, s32 arg1);
extern void obj022Kind4Wander();
void obj022Kind4Chase(struct obj022Kind4Stand_Struct *arg0, s32 arg1);
typedef struct obj022Kind4Guard_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 unk9C;
    u8 pad9D[0xAE - 0x9D];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4Guard_Struct;
void obj022Kind4Guard(obj022Kind4Guard_Struct *arg0, s32 arg1);
struct obj022Kind4Approach_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0xAE - 0x9E];
    u8 unkAE;
    u8 unkAF;
};
void obj022Kind4Approach(struct obj022Kind4Approach_Struct *arg0, s32 arg1);
typedef struct obj022Kind4GuardRush_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0x10];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4GuardRush_Struct;
void obj022Kind4GuardRush(obj022Kind4GuardRush_Struct *arg0, s32 arg1);
typedef struct obj022Kind4Wander_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[1];
    u8 unk93;
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 pad9C[0xAE - 0x9C];
    u8 unkAE;
    s8 unkAF;
} obj022Kind4Wander_Obj;
void obj022Kind4Watch(obj022Kind4Wander_Obj *arg0, s32 arg1);

typedef struct obj022Kind4Setup_StructInner {
    u16 pad0;
    u16 id;
    u8 pad4[0x14];
    u32 flags;
} obj022Kind4Setup_StructInner;
typedef struct obj022Kind4Setup_Struct {
    u8 pad0[0x2C];
    u32 flags;
    u8 pad30[8];
    obj022Kind4Setup_StructInner *inner;
    s16 timer;
    u8 pad3E[0xE];
    s8 a, b, c, d, e;
    u8 pad51[3];
    s32 field54;
    u8 pad58[4];
    void *sub;
    u8 pad60[0x30];
    s16 field90;
    u8 field92, field93;
    u8 pad94[6];
    s16 field9A;
    u8 field9C;
    u8 pad9D[0x11];
    u8 fieldAE;
    u8 padAF;
    void *callback;
} obj022Kind4Setup_Struct;
extern obj022Kind4Chase_Struct3 D_80216EF4;
extern obj022InitMotion_Struct D_80216F00;
extern obj022InitMotion_Struct D_80216E7C;
extern obj022Kind4Chase_Struct3 D_80216E88;
extern obj022Kind4Chase_Struct3 D_8021AFE8;
extern f32 D_80218C94;
extern f32 D_80218C98;
extern f32 D_80218C9C;

void obj022Kind4Setup(obj022Kind4Setup_Struct *arg0, s32 arg1)
{
    struct obj022EncounterStart_StructB *sub;
    u16 id;
    u32 value;
    obj022Kind4Setup_StructInner *inner;

    sub = arg0->sub;
    id = arg0->inner->id;
    ((struct obj022EncounterStart_StructB *)sub)->unk78 = 1;
    arg0->flags |= 0xB00;
    arg0->a = 5;
    arg0->b = 0x12;
    arg0->c = 5;
    arg0->d = 0;
    arg0->e = 0;
    arg0->field54 = 0xE0;
    arg0->field90 = 100;
    arg0->field92 = 0;
    arg0->timer = 0;
    if (arg0->fieldAE == 0) arg0->fieldAE = 20;
    inner = arg0->inner;
    value = (inner->flags >> 8) & 0xFF;
    if (value == 0) {
        arg0->field9A = 40;
        inner = (obj022Kind4Setup_StructInner *)*(s32 *)&arg0->inner;
    } else arg0->field9A = value;
    value = (inner->flags >> 8) & 0xFF;
    if (value == 0) arg0->field9C = 40;
    else arg0->field9C = value;
    D_8021AFE8 = D_80216E88;
    D_8021AFF8 = D_80216EF4;
    D_8021AFE8.w0 = func_801DBE94(arg0, 2);
    D_8021AFF8.w0 = func_801DBE94(arg0, 1);
    if (id == 0x57 || id == 0x58 || id == 0x59) D_8021B018 = D_80216F00;
    switch ((arg0->inner->flags >> 16) & 0xFF) {
    case 0:
    case 1:
        arg0->callback = obj022Kind4Wander;
        break;
    case 2:
        *(f32 *)&D_8021AFE8.w2 = 0.600000024f;
        arg0->field90 = 300;
        arg0->callback = obj022Kind4Wander;
        break;
    case 3:
        *(f32 *)&D_8021AFF8.w2 = 0.800000012f;
        arg0->field90 = 300;
        arg0->callback = obj022Kind4Chase;
        break;
    case 5:
        arg0->field93 = 0;
        arg0->timer = 40;
        arg0->callback = obj022Kind4Watch;
        break;
    case 6:
        arg0->timer = 5;
        arg0->field93 = 0;
        arg0->callback = obj022Kind4Watch;
        break;
    case 7:
        arg0->field93 = 0;
        humanoidSetNodesMotion(arg1, D_80216E7C, 0x1FFFFF);
        motionPlay(arg1, sub);
        arg0->callback = obj022Kind4Stand;
        break;
    case 8:
        obj022SetTargetHome((obj022SetTargetHome_Struct *)arg0);
        arg0->field90 = 200;
        arg0->callback = obj022Kind4Guard;
        break;
    case 9:
        *(f32 *)&D_8021AFE8.w2 = 0.600000024f;
        arg0->field90 = 300;
        obj022SetTargetHome((obj022SetTargetHome_Struct *)arg0);
        arg0->callback = obj022Kind4Guard;
        break;
    case 10:
        obj022SetTargetHome((obj022SetTargetHome_Struct *)arg0);
        arg0->callback = obj022Kind4Approach;
        break;
    case 11:
        obj022SetTargetHome((obj022SetTargetHome_Struct *)arg0);
        arg0->callback = obj022Kind4GuardRush;
        break;
    default:
        arg0->callback = obj022Kind4Wander;
        break;
    }
}
