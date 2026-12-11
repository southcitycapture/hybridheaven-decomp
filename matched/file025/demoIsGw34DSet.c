#include "context.h"

extern u8 D_801BBF0A[];

s32 demoIsGw34DSet(void) {
    return D_801BBF0A[0x33] == 1;
}
