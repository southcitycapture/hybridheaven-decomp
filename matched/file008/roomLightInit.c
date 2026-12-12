#include "context.h"

typedef struct roomLightInit_StructB {
    u8 pad0[0x30];
    void *unk30;
} roomLightInit_StructB;

typedef struct roomLightInit_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    roomLightInit_StructB *unk30;
} roomLightInit_StructA;

extern void gobjSetMidProc(void *, s32);
extern s32 dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern u8 gSdataModelDobjDesc[];
extern u8 gRoomLightsDl[];
extern u8 roomLightMain[];

void roomLightInit(s32 arg0, roomLightInit_StructA **arg1) {
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    (*arg1)->unk30->unk30 = gRoomLightsDl;
    (*arg1)->unk24 = -3;
    gobjSetMidProc(arg0, roomLightMain);
}
