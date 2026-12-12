#include "context.h"
extern u8 gModelsUsed[];

extern void func_800279F0(void *a0, s32 a1);

void modelsReset(void) {
    func_800279F0(&gModelsUsed, 0x14);
}
