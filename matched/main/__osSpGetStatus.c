#include "context.h"

s32 __osSpGetStatus(void) {
    return *(s32 *)0xA4040010;
}
