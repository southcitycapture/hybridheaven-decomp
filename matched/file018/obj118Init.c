#include "context.h"

extern void objAttachKindData(s32, s32, s32);
extern void obj118Main();
extern s32 D_8025C6F4;

void obj118Init(s32 arg0, struct obj117Init_Struct1 **arg1) {
    dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((void *) arg0);
    D_8025C6F4 = arg0;
    objSetDobjKindModel((void *) arg0, 0, 0x3CB, 6);
    roomDobjSetFogColor(0);
    (*arg1)->unk30->unk4 = 0.0f;
    (*arg1)->unk30->unk8 = 200.0f;
    (*arg1)->unk30->unkC = 404.0f;
    (*arg1)->unk30->unk12 = 0x1000;
    objAttachKindData(arg0, 0x3CB, 0xA);
    gobjSetMidProc((void *) arg0, obj118Main);
}
