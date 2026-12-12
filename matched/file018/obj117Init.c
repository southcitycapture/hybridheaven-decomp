#include "common.h"

struct obj117Init_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct obj117Init_Struct1 {
    u8 pad0[0x30];
    struct obj117Init_Struct2 *unk30;
};

struct obj117Init_Struct0 {
    u8 pad0[0x90];
    s16 unk90;
};

s32 evtFlagTest(s32);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
void objSetDobjKindModel(void *, s32, s32, s32);
void roomDobjSetFogColor(s32);
void gobjSetMidProc(void *, void (*)());
extern u8 gSdataModelDobjDesc[];
extern f32 D_8025BF80;
extern void obj117Main();

void obj117Init(struct obj117Init_Struct0 *arg0, struct obj117Init_Struct1 **arg1) {
    if (evtFlagTest(0x146) == 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x3CB, 5);
        roomDobjSetFogColor(0);
        (*arg1)->unk30->unk4 = 403.0f;
        (*arg1)->unk30->unk8 = 200.0f;
        (*arg1)->unk30->unkC = 240.0f;
        (*arg1)->unk30->unk12 = 0;
        arg0->unk90 = 0x30;
        gobjSetMidProc(arg0, obj117Main);
    }
}
