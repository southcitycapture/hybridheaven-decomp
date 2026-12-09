#include "context.h"

extern s32 osPfsAllocateFile();
extern u8 gContPakPfs[];

void contPakAllocateFile(u8 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    osPfsAllocateFile(gContPakPfs + arg0 * 0x68, *(u16 *)(arg1 + 8), *(s32 *)(arg1 + 4), arg1 + 0xE, arg1 + 0xA, arg2, arg3);
}
