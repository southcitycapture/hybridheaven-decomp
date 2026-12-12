#include "context.h"

s32 msgIsDone();                                /* extern */

s32 pakMsgIdle(void) {
    if (msgIsDone() != 0) {
        return 1;
    }
    return 0;
}
