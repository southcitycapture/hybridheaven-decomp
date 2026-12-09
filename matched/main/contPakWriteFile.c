#include "context.h"

extern s32 osPfsReadWriteFile();
extern u8 gContPakPfs[];

void contPakWriteFile(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    osPfsReadWriteFile(gContPakPfs + arg0 * 0x68, arg1, 1, arg2, arg3, arg4);
}
