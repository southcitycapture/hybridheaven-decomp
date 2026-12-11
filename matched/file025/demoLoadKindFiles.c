#include "common.h"

extern s32 func_800045E8(u32);
extern s32 fileFillTextures(u16, s32);
extern s32 resFindFile(u16);
extern u16 **D_80171CF0[];

typedef struct demoLoadKindFiles_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[4];
    s32 unkC;
    s32 unk10;
} demoLoadKindFiles_Struct;

s32 demoLoadKindFiles(s32 arg0, demoLoadKindFiles_Struct *arg1) {
    u16 id;

    id = D_80171CF0[arg0 - 1][0][0] & 0x0FFFFFFF;
    if (resFindFile(id) == -1) {
        if (id) {
            arg1->unk0 = id;
            arg1->unkC = func_800045E8(id);
            fileFillTextures(id, arg1->unkC);
        }
    }
    id = D_80171CF0[arg0 - 1][0][1] & 0x0FFFFFFF;
    if (resFindFile(id) == -1) {
        if (id) {
            arg1->unk4 = id;
            arg1->unk10 = func_800045E8(id);
            fileFillTextures(id, arg1->unk10);
        }
    }
    return 1;
}
