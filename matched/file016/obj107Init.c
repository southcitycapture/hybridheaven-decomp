#include "context.h"

extern void obj107Main();

void obj107Init(struct obj106Init_Self *arg0, struct obj106Init_Obj **arg1) {
    struct obj106Init_Copy sp28;

    if (objStructStart(arg0, &objCommonDestruct) != 0) {
        sp28 = gSdataModelDobjDesc;
        sp28.unk4 = 0x80000900;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39D, 3);
        dobjSetSegFromKind(arg0, 0x398, 0, 0, 0);
        (*arg1)->unk30->unk24 |= 0x4100;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_80249708 | 0x40000000);
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        arg0->unk3C = 0;
        arg0->unk90 = 0xA;
        arg0->unk92 = 0x1E;
        arg0->unk9D = 0;
        arg0->unk94 = 0;
        gobjSetPausable(arg0);
        gobjSetMidProc(arg0, &obj107Main);
    }
}
