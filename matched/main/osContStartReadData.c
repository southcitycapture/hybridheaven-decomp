#include "context.h"

extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern void func_800284C0(void);
extern s32 __osSiRawStartDma(s32, void *);
extern void osRecvMesg(s32, s32, s32);
extern u8 __osContPifRam[];
extern u8 __osContLastCmd;

s32 osContStartReadData(s32 arg0) {
    s32 sp1C;

    __osSiGetAccess();
    if (__osContLastCmd != 1) {
        func_800284C0();
        __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(arg0, 0, 1);
    }
    sp1C = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 1;
    __osSiRelAccess();
    return sp1C;
}
