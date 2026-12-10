#include "common.h"
extern s32 (*gMotionModelStateProcs[])(void);
extern void gobjDestroy();

typedef struct motionModelWaitDestroy_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} motionModelWaitDestroy_Struct;

void motionModelWaitDestroy(motionModelWaitDestroy_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x1E) {
        gobjDestroy();
    }
}
