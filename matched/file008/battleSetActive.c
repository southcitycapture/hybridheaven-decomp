#include "context.h"

extern s8 D_801BBF90;

s32 battleSetActive(s32 arg0) {
    s32 *p = &arg0;
    D_801BBF90 = arg0;
    return 1;
}
