#include "context.h"

extern s32 motionModelIsValid();

typedef struct motionModelIsBusy_Struct {
    u8 pad[0x91];
    u8 unk91;
} motionModelIsBusy_Struct;

s32 motionModelIsBusy(motionModelIsBusy_Struct *arg0) {

    if (motionModelIsValid() == 0) {
        goto set_one;
    }
    if (arg0->unk91 == 0) {
        goto done;
    }
set_one:
    return 1;
done:
    return 0;
}
