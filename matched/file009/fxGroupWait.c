#include "common.h"

struct fxGroupWait_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};

extern void gobjSetMidProc(void *, void *);
extern u8 fxGroupDestroy[];

void fxGroupWait(struct fxGroupWait_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk4C >= (s32) arg0->unk4E) {
        gobjSetMidProc(arg0, fxGroupDestroy);
    }
}
