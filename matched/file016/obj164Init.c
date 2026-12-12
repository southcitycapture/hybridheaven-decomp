#include "context.h"

typedef struct obj164Init_Struct2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj164Init_Struct2;
typedef struct obj164Init_Struct1 {
    u8 pad0[0x30];
    obj164Init_Struct2 *unk30;
} obj164Init_Struct1;
typedef struct obj164Init_Obj {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x36];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
} obj164Init_Obj;
void obj164CheckFlagBD(void *arg0, void *arg1);
void obj164Idle(s32 arg0, s32 arg1);
extern u8 gRenderSilhouetteFogXluDl[];
extern s32 kindGetAddr(s32, s32);

void obj164Init(obj164Init_Obj *arg0, obj164Init_Struct1 **arg1) {
    obj110Init_Struct3 sp20;
    extern s32 evtFlagTest();

    if (objStructStart(arg0, objCommonDestruct) != 0 && func_801C3D90() != 0) {
        if (evtFlagTest(0xBE) != 0) {
            gobjSetMidProc(arg0, obj164Idle);
        }
        sp20 = gSdataModelDobjDesc;
        sp20.unk4 = 0x80000400;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39E, 5);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32)gRenderSilhouetteFogXluDl | 0x40000000;
        (*arg1)->unk30->unk48 = 0;
        (*arg1)->unk30->unk49 = 0xFE;
        (*arg1)->unk30->unk4A = 0xFF;
        (*arg1)->unk30->unk4B = 0;
        arg0->unk74 = kindGetAddr(0x39E, 6);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk3C = 0;
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        gobjSetMidProc(arg0, obj164CheckFlagBD);
    }
}
