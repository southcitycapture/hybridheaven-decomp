#include "context.h"

extern void func_80026300(void *, s32, s32);
extern u8 D_800CD4D8[];

void __osPiRelAccess(void) {
    func_80026300(D_800CD4D8, 0, 0);
}
