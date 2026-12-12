#include "context.h"

extern void objPreCheckSignal();
extern void colObjSavePos(s32);

void objCommonPre(s32 arg0, s32 arg1) {
    objPreCheckSignal();
    colObjSavePos(arg0);
}
