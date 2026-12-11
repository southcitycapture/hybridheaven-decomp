#include "context.h"

extern s32 resGetAddr(s32);
extern s32 resFindFile(s32);

s32 resFileAddr(s32 arg0) {
    return resGetAddr(resFindFile(arg0 & 0xFFFF));
}
