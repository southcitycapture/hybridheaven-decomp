#include "context.h"

typedef struct obj080Init_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
} obj080Init_Struct;

extern s32 evtFlagTest(s32);
extern s32 kindGetAddr(s32, s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(void *, void *);
extern u8 gSdataModelDobjDesc[];
extern void obj080Main(s32 arg0, s32 arg1);

void obj080Init(obj080Init_Struct *arg0, s32 arg1) {
    if (evtFlagTest(0x68) != 0) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        arg0->unk74 = kindGetAddr(0x23A, 4);
        arg0->unk2C = 0x800;
        gobjSetMidProc(arg0, obj080Main);
    }
}
