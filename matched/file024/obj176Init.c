#include "context.h"

struct obj176Init_Struct30 {
    u8 pad[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
};

struct obj176Init_Struct {
    u8 pad[0x28];
    s16 unk28;
    u8 pad2[6];
    struct obj176Init_Struct30 *unk30;
};

struct obj176Init_StructArg0 {
    u8 pad[0x90];
    u8 unk90;
    u8 pad2[0x1B];
    s32 unkAC;
};

extern s32 camera_create(u16);
extern s32 battleSetActive(s32);
extern u8 dobjCreateSprite(s32, void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 gobjCollectDobjs(void *);
extern u8 gMsgLinesCamDesc[];
extern void obj176Main();
extern void gobjSetMidProc(void *, void *);
extern void *gobjCreateChild(void *, s32 *);

void obj176Init(void *arg0, struct obj176Init_Struct **arg1) {
    u8 sp5F;
    u8 i;
    struct obj176Init_Struct30 *q;
    u8 c;

    battleSetActive(0);
    gobjCreateChild(arg0, gMsgLinesCamDesc);
    camera_create(0x80);
    camera_create(0x100);
    ((struct obj176Init_StructArg0 *) arg0)->unk90 = 0;
    ((struct obj176Init_StructArg0 *) arg0)->unkAC = 0;
    for (i = 0; i < 8; i++) {
        dobjCreateSprite(arg0, &sp5F, 0x66, (s16) ((i << 5) + 0x18), 0x56, 0x20, 0x40, 0, 0, 0, 0x228, i);
    }
    dobjCreateSprite(arg0, &sp5F, 0x66, (s16) ((i << 5) + 0x18), 0x56, 0x10, 0x40, 0, 0, 0, 0x228, i);
    gobjCollectDobjs(arg0);
    for (i = 0; i < 9; i++) {
        arg1[i]->unk28 = 0x100;
        arg1[i]->unk30->unkD = 0;
        q = arg1[i]->unk30;
        c = q->unkD;
        q->unkC = c;
        arg1[i]->unk30->unk9 = c;
        arg1[i]->unk30->unk8 = c;
        arg1[i]->unk30->unkE = 0x80;
        q = arg1[i]->unk30;
        q->unkA = q->unkE;
        arg1[i]->unk30->unkF = 0xFF;
        q = arg1[i]->unk30;
        q->unkB = q->unkF;
    }
    gobjSetMidProc(arg0, &obj176Main);
}
