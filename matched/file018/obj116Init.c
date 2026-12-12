#include "context.h"
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
void objSetDobjKindModel(void *, s32, s32, s32);
void roomDobjSetFogColor(s32);
extern void obj116Main();
extern void objAttachKindData(s32, s32, s32);

extern u8 gSdataModelDobjDesc[];
extern f32 D_8025BF78;

typedef struct obj116Init_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj116Init_Arg0;

void obj116Init(obj116Init_Arg0 *arg0, void **arg1) {
    if (evtFlagTest(0x144) == 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x3CB, 0xB);
        roomDobjSetFogColor(0);
        *(f32 *) (*(u8 **) (*(u8 **) arg1 + 0x30) + 0x4) = 403.0f;
        *(f32 *) (*(u8 **) (*(u8 **) arg1 + 0x30) + 0x8) = 200.0f;
        *(f32 *) (*(u8 **) (*(u8 **) arg1 + 0x30) + 0xC) = -90.0f;
        *(s16 *) (*(u8 **) (*(u8 **) arg1 + 0x30) + 0x12) = 0x800;
        objAttachKindData((s32) arg0, 0x3CB, 0xC);
        arg0->unk90 = 0x80;
        gobjSetMidProc(arg0, obj116Main);
    }
}
