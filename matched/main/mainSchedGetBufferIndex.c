#include "context.h"

s32 mainSchedGetBufferIndex(u8 *arg0) {
    return *(s32 *)(arg0 + 0x898);
}
