#include "context.h"

s32 demoActor57BIsDissolving();                                /* extern */
s32 demo00Actor2BIsDissolving();                                /* extern */
s32 demo10Actor2CIsDissolving();                                /* extern */

s32 demoIsSkipBlocked(void) {
    if (demo00Actor2BIsDissolving() != 0) {
        return 1;
    }
    if (demoActor57BIsDissolving() != 0) {
        return 1;
    }
    if (demo10Actor2CIsDissolving() != 0) {
        return 1;
    }
    return 0;
}
