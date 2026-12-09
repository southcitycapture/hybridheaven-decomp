#include "context.h"

extern s32 osPfsDeleteFile();
extern u8 gContPakPfs[];

void contPakDeleteFile(u8 arg0, u8 *arg1) {
    osPfsDeleteFile(gContPakPfs + arg0 * 0x68, *(u16 *)(arg1 + 0x8), *(s32 *)(arg1 + 0x4), arg1 + 0xE, arg1 + 0xA);
}
