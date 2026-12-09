#include "context.h"

extern s32 D_80038FF0[];

/* GGA: fileRomEnd */
s32 fileRomEnd(u16 arg0) {
    return D_80038FF0[arg0] & 0x7FFFFFFF & 0x7FFFFFFF;
}
