#include "common.h"
extern s32 D_801BBC10;

extern s32 func_8000469C(s32, s32);

/* stripped debug print: the call stays in the source, the print itself compiles to nothing */
#define DPRINT(args) ((void)(args))

s32 func_80004484(s32 file, s32 dst) {
    s32 size;
    s32 addr;

    dst = (D_801BBC10 + 7) & ~7;
    addr = dst;
    size = func_8000469C(file, dst);
    dst += size;
    DPRINT((dst));
    return addr;
}
