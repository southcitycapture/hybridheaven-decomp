#include "common.h"
typedef struct motionAppendRequest_Struct {
    s32 x;
    s32 y;
    s32 z;
} motionAppendRequest_Struct;
void motionAppendRequest(u16 *arg0, motionAppendRequest_Struct *arg1, motionAppendRequest_Struct *arg2);

extern void func_800279F0(void *, s32);
extern u16 motionFindRequest(motionAppendRequest_Struct *, u16, void *);

u16 motionCollectRequestsMasked(u32 **arg0, u16 arg1, void *arg2, u16 *arg3, u32 arg4) {
    motionAppendRequest_Struct *p;
    u16 sp5A;
    s32 i;
    s32 j;
    u32 m;

    sp5A = 0;
    func_800279F0(arg2, 0x240);
    for (i = 0; i < 0x30; i++) {
        arg3[i] = 0xFFFF;
    }
    j = 1;
    m = arg4;
    if (arg1 >= 2 && m != 0) {
        do {
            if (m & 1) {
                p = (motionAppendRequest_Struct *)(arg0[j][0x2C / 4] + 0x5C);
                arg3[j] = motionFindRequest(p, sp5A, arg2);
                if (sp5A == arg3[j]) {
                    motionAppendRequest(&sp5A, p, arg2);
                }
            }
            j++;
            m >>= 1;
        } while (j < arg1 && m != 0);
    }
    return sp5A;
}
