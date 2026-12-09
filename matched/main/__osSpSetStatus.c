#include "context.h"

void __osSpSetStatus(s32 arg0) {
    *(s32 *)0xA4040010 = arg0;
}
