#include "common.h"

extern void gobjDestroy(void *);
extern s32 gobjClearDobjLights(void *);

typedef struct func_803762CC_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} func_803762CC_Struct;

void func_803762CC(func_803762CC_Struct *arg0, s32 arg1) {
    gobjClearDobjLights(arg0->unk2C);
    gobjDestroy(arg0);
}
