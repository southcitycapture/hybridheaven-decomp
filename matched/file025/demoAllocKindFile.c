#include "common.h"
extern s32 fileFillTextures(u16, s32);
extern s32 resFindFile(u16);

extern s32 resCount(void);
extern s32 func_80017014(s32);
extern void func_80016EAC(u16, s32);
extern s32 heapMalloc(s32);
extern u16 **gKindTable[];

typedef struct demoAllocKindFile_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demoAllocKindFile_Struct;

s32 demoAllocKindFile(s32 arg0, demoAllocKindFile_Struct *arg1, s32 arg2) {
    u16 id;
    s32 temp_v0;

    func_80017014(resCount());
    id = (*gKindTable[arg0])[arg2] & 0x0FFFFFFF;
    if (resFindFile(id) == -1) {
        if (id) {
            if (arg1->unk4 != 0) {
                temp_v0 = arg1->unk4;
                arg1->unk0 = id;
                arg1->unk8 = heapMalloc(temp_v0);
                func_80016EAC(id, arg1->unk8);
                fileFillTextures(id, arg1->unk8);
                return 1;
            }
        }
    }
    return 0;
}
