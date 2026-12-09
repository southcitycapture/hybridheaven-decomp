#include "context.h"

extern s32 osPfsFindFile();
extern u8 gContPakPfs[];

void contPakFindFile(u8 arg0, u8 *arg1, s32 arg2) {
    osPfsFindFile(gContPakPfs + arg0 * 0x68, *(u16 *)(arg1 + 0x8), *(s32 *)(arg1 + 0x4), arg1 + 0xE, arg1 + 0xA, arg2);
}
