#include "context.h"

struct __allocParam_Struct {
    u8 pad[0x2C];
    struct __allocParam_Struct *unk2C;
};

extern struct __allocParam_Struct *alGlobals;

struct __allocParam_Struct *__allocParam(void) {
    struct __allocParam_Struct *base;
    struct __allocParam_Struct *node;
    struct __allocParam_Struct *ret;

    ret = NULL;
    base = alGlobals;
    node = base->unk2C;
    if (node != NULL) {
        ret = node;
        base->unk2C = *(struct __allocParam_Struct **)node;
        *(struct __allocParam_Struct **)node = NULL;
    }
    return ret;
}
