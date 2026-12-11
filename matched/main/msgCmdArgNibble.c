#include "context.h"

s32 msgCmdArgNibble(u32 arg0) {
    return (arg0 >> 8) & 0xF;
}
