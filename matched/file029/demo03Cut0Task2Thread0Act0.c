#include "context.h"
extern s32 demoLoadKindFiles(s32, void *);

extern u8 func_8038DD54[];

s32 demo03Cut0Task2Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2DB, func_8038DD54 + 0x14);
    return 1;
}
