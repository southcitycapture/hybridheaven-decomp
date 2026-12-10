#include "context.h"
extern void D_8038BA70(void);
extern u8 D_8038DD90[];
extern s32 func_801C2420(s32, void *);


s32 demo19Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x464, D_8038DD90);
    D_8038BA70();
    return 1;
}
