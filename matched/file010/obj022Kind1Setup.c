#include "common.h"
extern s32 motionPlay();
extern s32 humanoidSetNodesMotion();
extern void (*gObj022KindSetupProcs[])(void *, s32);
void obj022FlagSet(s32 arg0);
typedef struct obj022Kind1Sub1WaitContact_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[0x98 - 0x93];
    s16 unk98;
    u8 pad9A[0xAE - 0x9A];
    u8 unkAE;
} obj022Kind1Sub1WaitContact_Struct;
void obj022Kind1Sub1WaitContact(obj022Kind1Sub1WaitContact_Struct *arg0, s32 arg1);
typedef struct obj022Kind1Sub0WaitContact_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
} obj022Kind1Sub0WaitContact_Struct;
void obj022Kind1Sub0WaitContact(obj022Kind1Sub0WaitContact_Struct *arg0, s32 arg1);
typedef struct obj022Kind1Sub2Wait_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
} obj022Kind1Sub2Wait_Struct;
void obj022Kind1Sub2Wait(obj022Kind1Sub2Wait_Struct *arg0, s32 arg1);


struct obj022Kind1Setup_StructInner {
    u8 pad[0x18];
    u32 unk18;
};

struct obj022Kind1Setup_StructSub {
    u8 pad[0x78];
    s16 unk78;
};

struct obj022Kind1Setup_StructArg {
    u8 pad0[0x38];
    struct obj022Kind1Setup_StructInner *unk38;
    s16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022Kind1Setup_StructSub *unk5C;
    u8 pad60[0x92 - 0x60];
    u8 unk92;
    u8 pad93[0xAE - 0x93];
    u8 unkAE;
    u8 padAF;
    void *unkB0;
};

struct obj022Kind1Setup_StructVec {
    s32 unk0;
    s32 unk4;
    f32 unk8;
};

extern struct obj022Kind1Setup_StructVec D_80216EC4;

void obj022Kind1Setup(struct obj022Kind1Setup_StructArg *arg0, s32 arg1) {
    struct obj022Kind1Setup_StructSub *sub;

    sub = arg0->unk5C;
    sub->unk78 = 1;
    arg0->unk3C = 100;
    arg0->unk92 = 0;
    if (arg0->unkAE == 0) {
        arg0->unkAE = 40;
    }
    D_80216EC4.unk8 = 0.7f;
    switch ((s32)((arg0->unk38->unk18 >> 16) & 0xFF)) {
    default:
        arg0->unkB0 = (void *)obj022Kind1Sub1WaitContact;
        break;
    case 0:
        arg0->unkB0 = (void *)obj022Kind1Sub0WaitContact;
        break;
    case 1:
        arg0->unkB0 = (void *)obj022Kind1Sub1WaitContact;
        break;
    case 2:
        D_80216EC4.unk8 = 1.5f;
        arg0->unkB0 = (void *)obj022Kind1Sub2Wait;
        break;
    }
    humanoidSetNodesMotion(arg1, D_80216EC4, 0x1FFFFF);
    motionPlay(arg1, sub);
    obj022FlagSet(0);
}
