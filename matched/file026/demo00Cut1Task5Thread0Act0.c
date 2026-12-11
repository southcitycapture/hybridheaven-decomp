#include "common.h"

extern void demoAllocKindFile0(s32 arg0, void *arg1);
extern s32 demoTask5FilesAdd(void);
extern u8 D_801E1110[];

s32 demo00Cut1Task5Thread0Act0(s32 arg0, s32 arg1) {
    *(s32 *)(D_801E1110 + 4) = 0x1180;
    demoAllocKindFile0(0xA5, D_801E1110);
    demoTask5FilesAdd();
    return 1;
}
