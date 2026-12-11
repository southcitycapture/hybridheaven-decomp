#include "context.h"

typedef struct demoFreeKindFile_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demoFreeKindFile_Struct;

extern s32 demoRemoveFile(s32);
s32 demoFreeKindFile(demoFreeKindFile_Struct *arg0) {

    if (arg0->unk8 != 0) {
        demoRemoveFile(arg0->unk0);
        heapFree(arg0->unk8);
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        return 1;
    }
    return 0;
}
