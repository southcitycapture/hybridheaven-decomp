#include "context.h"

extern void func_80026300(void *, u32, u32);
extern u8 __osSiAccessQueue[];

void __osSiRelAccess(void) {
    func_80026300(__osSiAccessQueue, 0, 0);
}
