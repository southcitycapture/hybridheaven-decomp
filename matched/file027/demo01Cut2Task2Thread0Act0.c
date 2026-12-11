#include "context.h"
extern s32 demoLoadKindFiles(s32 arg0, void *arg1);

extern u8 func_8038DD54[];

s32 demo01Cut2Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2D3, func_8038DD54 + 0x14);
    return 1;
}
