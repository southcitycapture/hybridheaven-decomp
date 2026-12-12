#include "common.h"

typedef struct motionModelDestroy_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} motionModelDestroy_Struct;

extern s32 gobjTestFlag2();
void gobjSetMidProc(void *arg0, void *arg1);
extern void motionModelWaitDestroy(motionModelWaitDestroy_Struct *arg0, s32 arg1);

s32 motionModelDestroy(motionModelDestroy_Struct *arg0) {
    if ((arg0 != NULL) && (gobjTestFlag2() != 0)) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, motionModelWaitDestroy);
        return 1;
    }
    return 0;
}
