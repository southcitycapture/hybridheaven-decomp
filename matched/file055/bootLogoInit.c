#include "context.h"

typedef struct bootLogoInit_StructB {
    s16 f0;
    u8 pad[0x26];
    u32 f28;
} bootLogoInit_StructB;
typedef struct bootLogoInit_StructA {
    u8 pad[0x28];
    s16 f28;
    u8 pad2[2];
    bootLogoInit_StructB *f2C;
} bootLogoInit_StructA;

extern s32 gobjCollectDobjs(void *);
extern s32 heapMallocClear(s32);
extern void sndPlay2(s32);
extern void osViSetSpecialFeatures(s32, void *);
extern u8 gNdataModelDobjDesc[];
void bootLogoMain(s32 arg0, s32 arg1);
void *bootLogoBuildDisplayList(void *arg0, void *arg1);
extern s32 gBootLogoFirstTimer;
extern s32 D_8038DBC4;

void bootLogoInit(s32 arg0, bootLogoInit_StructA **arg1) {
    dobjCreate(arg0, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    D_8038DDC4 = (void *)heapMallocClear(0x178);
    (*arg1)->f2C->f28 = (u32)D_8038DDC4 | 0x40000000;
    (*arg1)->f2C->f0 = 0;
    (*arg1)->f28 = 2;
    osViSetSpecialFeatures(6, arg1);
    sndPlay2(1);
    gBootLogoDone = 0;
    gBootLogoFirstTimer = 0;
    gBootLogoFirstStep = 0;
    D_8038DBC0 = 0;
    D_8038DBC4 = 0;
    gBootLogoInputDelay = 0x14;
    gBootLogoSecondStep = 0;
    gBootLogoSecondAlpha = 0;
    bootLogoBuildDisplayList(0, D_8038DDC4);
    gobjSetMidProc((void *)arg0, bootLogoMain);
}
