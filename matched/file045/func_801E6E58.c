#include "context.h"

typedef struct func_801E6E58_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E6E58_Struct;

extern func_801E6E58_Struct D_801E8640;

extern s32 func_801C18CC();
s32 func_801E6E58(s32 arg0, s32 arg1) {
    func_801E6E58_Struct sp1C;

    sp1C = D_801E8640;
    func_801C18CC(1, &sp1C);
    return 0x11;
}
