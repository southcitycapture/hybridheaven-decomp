#include "common.h"
extern void gobjDestroy(s32);


void fxGroupDestroy(s32 arg0, u8 arg1) {
    gobjDestroy(arg0);
}
