#include "context.h"

typedef struct func_801E77B4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E77B4_Struct;

extern func_801E77B4_Struct D_80205A18;

extern s32 func_801C18CC();
s32 func_801E77B4(s32 arg0, s32 arg1) {
    func_801E77B4_Struct sp1C;

    sp1C = D_80205A18;
    func_801C18CC(1, (void *) &sp1C);
    return 0x24;
}
