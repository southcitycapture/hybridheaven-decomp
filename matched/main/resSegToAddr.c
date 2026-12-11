#include "context.h"

s32 resGetAddr(s32);                             /* extern */
s32 resFindFile(s32);                             /* extern */

s32 resSegToAddr(s32 arg0, s32 arg1) {
    return resGetAddr(resFindFile(arg0 & 0xFFFF)) + (arg1 & 0xFFFFFF);
}
