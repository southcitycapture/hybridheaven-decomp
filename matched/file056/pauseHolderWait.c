#include "common.h"
extern s32 gPauseHolder;

extern void gobjDestroy();

typedef struct pauseHolderWait_Struct {
    u8 pad[8];
    s32 unk8;
} pauseHolderWait_Struct;

void pauseHolderWait(s32 arg0, s32 arg1) {
    if (((pauseHolderWait_Struct *)arg0)->unk8 == 0) {
        gPauseHolder = 0;
        gobjDestroy();
        return;
    }
    return;
}
