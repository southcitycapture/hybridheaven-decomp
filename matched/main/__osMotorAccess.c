#include "common.h"
extern u8 D_800CBE60[];
extern void osRecvMesg(void *, void *, s32);
void __osSiGetAccess(void);
void __osSiRelAccess(void);

extern void __osSiRawStartDma(s32, void *);
extern u8 __osContLastCmd;

struct __osMotorAccess_Struct { s32 unk0; void *unk4; s32 unk8; };

s32 __osMotorAccess(struct __osMotorAccess_Struct *arg0, s32 arg1) {
    s32 v1;
    s32 m;
    u8 *t0;
    s32 s0;

    t0 = D_800CBE60 + (arg0->unk8 << 6);
    if (!(arg0->unk0 & 8)) {
        return 5;
    }
    __osSiGetAccess();
    *(s32 *)(D_800CBE60 + (arg0->unk8 << 6) + 0x3C) = 1;
    t0 += arg0->unk8;
    for (v1 = 0; v1 < 0x20; v1++) {
        t0[v1 + 6] = arg1;
    }
    __osContLastCmd = 0xFE;
    __osSiRawStartDma(1, D_800CBE60 + (arg0->unk8 << 6));
    osRecvMesg(arg0->unk4, 0, 1);
    __osSiRawStartDma(0, D_800CBE60 + (arg0->unk8 << 6));
    osRecvMesg(arg0->unk4, 0, 1);
    s0 = t0[2];
    if ((s0 = (s32)(u64)(s0 & 0xC0)) == 0) {
        if (arg1 == 0) {
            if (t0[0x26] != 0) {
                s0 = 4;
            }
        } else if ((u8)(u32)(u64)(u32)(u64)t0[0x26] != 0xEB) {
            s0 = 4;
        }
    }
    __osSiRelAccess();
    return s0;
}
