#include "common.h"

struct obj064Actor30Motion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};

extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(void **, s32, void **);
extern void obj064Actor30CamLine54D();

void obj064Actor30Motion(struct obj064Actor30Motion_Struct *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;

    if (func_80010550(arg1, temp, arg1) != 0) {
        gobjSetMidProc(arg0, &obj064Actor30CamLine54D);
    }
}
