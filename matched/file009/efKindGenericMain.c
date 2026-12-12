#include "context.h"

typedef struct efKindGenericMain_StructB {
    u8 pad0[0x30];
    struct efKindGenericMain_StructC *unk30;
} efKindGenericMain_StructB;
typedef struct efKindGenericMain_StructC {
    u8 pad0[0x3E];
    u16 unk3E;
} efKindGenericMain_StructC;
typedef struct efKindGenericMain_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKindGenericMain_StructD;
typedef struct efKindGenericMain_Struct {
    u8 pad0[0xC];
    efKindGenericMain_StructD *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
    u8 pad94[3];
    u8 unk97;
} efKindGenericMain_Struct;

extern void efFadeColorsByAge(void *arg0, void **arg1);
extern void efDestroy();

void efKindGenericMain(efKindGenericMain_Struct *arg0, efKindGenericMain_StructB **arg1) {
    u16 temp_v1;
    u16 var_a2;

    temp_v1 = (*arg1)->unk30->unk3E;
    if (arg0->unk97 >= 0xD || arg0->unk97 == 5) {
        extern void objTexAnimStep();
        objTexAnimStep(arg0);
        if (temp_v1 & 1) {
            var_a2 = 1;
        } else if (arg0->unk30 & 0x20) {
            var_a2 = 1;
        } else {
            var_a2 = 0;
        }
    } else {
        var_a2 = 1;
    }
    efFadeColorsByAge(arg0, (void **)arg1);
    if ((arg0->unk90 < arg0->unk92++ && var_a2 != 0) || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
