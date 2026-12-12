#include "context.h"
void obj105WaitPlayer(void *arg0, s32 arg1);
void obj105Idle(s32 arg0, s32 arg1);

typedef struct obj105Init_Struct_In {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x14];
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj105Init_Struct_In;
typedef struct obj105Init_Struct_Out {
    u8 pad0[0x30];
    obj105Init_Struct_In *unk30;
} obj105Init_Struct_Out;
typedef struct obj105Init_Struct_Q {
    s32 a, b, c, d;
} obj105Init_Struct_Q;
extern s32 objStructStart(s32, void *);
extern u8 objCommonDestruct[];
extern s32 evtFlagTest(s32);
extern void evtFlagSet(s32);
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];

void obj105Init(s32 arg0, obj105Init_Struct_Out **arg1) {
    obj105Init_Struct_Q sp20;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp20 = *(obj105Init_Struct_Q *)&gSdataModelDobjDesc;
        sp20.b =0x80000600;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel((void *)arg0, 0, 0x292, 4);
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
        (*arg1)->unk30->unk4 = 0.0f;
        (*arg1)->unk30->unk8 = 0.0f;
        (*arg1)->unk30->unkC = 0.0f;
        (*arg1)->unk30->unk4C = gGameWork[0xF32];
        (*arg1)->unk30->unk4D = gGameWork[0xF33];
        (*arg1)->unk30->unk4E = gGameWork[0xF34];
        (*arg1)->unk30->unk4F = gGameWork[0xF35];
        if (evtFlagTest(0x172) != 0) {
            objSetDobjKindModel((void *)arg0, 0, 0x292, 5);
            gobjSetMidProc((void *)arg0, obj105Idle);
            return;
        }
        evtFlagSet(0x2A1);
        gobjSetMidProc((void *)arg0, obj105WaitPlayer);
    }
}
