#include "context.h"

typedef struct func_801E8EC4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801E8EC4_Struct;

extern func_801E8EC4_Struct D_801EACB4;

extern s32 func_801C18CC();
s32 func_801E8EC4(s32 arg0, s32 arg1) {
    func_801E8EC4_Struct sp1C;

    sp1C = D_801EACB4;
    func_801C18CC(1, (void *) &sp1C);
    return 0x4D;
}
