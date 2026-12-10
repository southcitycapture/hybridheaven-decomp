#include "context.h"

extern void objPreCheckSignal();
extern void colObjSavePos(s32);

void func_8012E584(s32 arg0, s32 arg1) {
    objPreCheckSignal();
    colObjSavePos(arg0);
}
