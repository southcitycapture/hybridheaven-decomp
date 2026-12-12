#include "common.h"

extern void gobjSetMidProc(void *a0, void *a1);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern u8 gSdataModelDobjDesc[];
extern u8 gRoomLightsDl[];
extern u8 D_801815F0[];
extern void lightObjIdle(s32 arg0, s32 arg1);

struct lightObjInit_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct lightObjInit_Arg0 {
    u8 pad0[0x90];
    s32 unk90;
};

struct lightObjInit_Node {
    u8 pad0[0x30];
    void *unk30;
};

struct lightObjInit_Arg1 {
    struct lightObjInit_Node *unk0;
    struct lightObjInit_Node *unk4;
};

void lightObjInit(struct lightObjInit_Arg0 *arg0, struct lightObjInit_Arg1 *arg1) {
    struct lightObjInit_Struct sp20;

    sp20 = *(struct lightObjInit_Struct *) gSdataModelDobjDesc;
    sp20.unk4 = arg0->unk90 + 1;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    ((struct lightObjInit_Node *) arg1->unk0->unk30)->unk30 = D_801815F0;
    sp20.unk4 = arg0->unk90 - 1;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    ((struct lightObjInit_Node *) arg1->unk4->unk30)->unk30 = gRoomLightsDl;
    gobjSetMidProc(arg0, (void *) lightObjIdle);
#undef dobjCreate
}
