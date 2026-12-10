#include "context.h"

struct vsColorSeqCreate_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};

extern void *gobjCreateChild(s32 arg0, void *arg1);
extern u8 D_80248E78[];

void *vsColorSeqCreate(s32 arg0, s32 arg1) {
    struct vsColorSeqCreate_Struct *temp_v0;

    temp_v0 = gobjCreateChild(arg0, D_80248E78);
    if (temp_v0 != NULL) {
        temp_v0->unk2C = arg1;
    }
    return temp_v0;
}
