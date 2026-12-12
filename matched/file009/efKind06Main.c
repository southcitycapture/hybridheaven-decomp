#include "context.h"

typedef struct efKind06Main_StructConfig {
    u8 pad[0x4C];
    u16 unk4C;
} efKind06Main_StructConfig;

typedef struct efKind06Main_StructLink {
    u8 pad[0xC];
    efKind06Main_StructConfig *unkC;
} efKind06Main_StructLink;

typedef struct efKind06Main_StructObj {
    u8 pad0[0xC];
    efKind06Main_StructLink *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
} efKind06Main_StructObj;

typedef struct efKind06Main_StructData {
    u8 pad[0x3E];
    u16 unk3E;
} efKind06Main_StructData;

typedef struct efKind06Main_StructInput {
    u8 pad[0x30];
    efKind06Main_StructData *unk30;
} efKind06Main_StructInput;

void efKind06Main(efKind06Main_StructObj *arg0, efKind06Main_StructInput **arg1) {
    u16 sp26;
    s32 var_v1;

    sp26 = (*arg1)->unk30->unk3E;
    objTexAnimStep();
    efFadeColorsByAge(arg0, (void **)arg1);
    if (sp26 & 1) {
        var_v1 = 1;
    } else {
        var_v1 = (arg0->unk30 & 0x20) ? 1 : 0;
    }
    if (((arg0->unk90 < arg0->unk92++) && (var_v1 != 0)) || (arg0->unkC->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
