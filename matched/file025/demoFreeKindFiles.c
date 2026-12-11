#include "common.h"

extern s32 heapFree(s32);
extern s32 demoRemoveFile(s32);

typedef struct demoFreeKindFiles_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
} demoFreeKindFiles_Struct;

s32 demoFreeKindFiles(demoFreeKindFiles_Struct *arg0) {
    if (arg0->unkC != 0) {
        demoRemoveFile(arg0->unk0);
        heapFree(arg0->unkC);
        arg0->unkC = 0;
    }
    if (arg0->unk10 != 0) {
        demoRemoveFile(arg0->unk4);
        heapFree(arg0->unk10);
        arg0->unk10 = 0;
    }
    return 1;
}
