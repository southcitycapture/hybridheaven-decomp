#include "common.h"

void gobjDestroy(s32 arg0);
s32 gobjFind(s32 arg0);

s32 lightObjDestroy(void) {
    s32 temp_v0;

    temp_v0 = gobjFind(1);
    if (temp_v0 != 0) {
        gobjDestroy(temp_v0);
        return 1;
    }
    return 0;
}
