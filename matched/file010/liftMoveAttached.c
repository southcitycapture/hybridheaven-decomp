#include "context.h"







extern struct liftMoveAttached_Base gGameWork;

void liftMoveAttached(f32 arg0) {
    struct liftMoveAttached_Lo *temp_v0;

    temp_v0 = gGameWork.unkDC->unk64;
    if (temp_v0 != NULL) {
        temp_v0->unk24->unk30->unk8 = gGameWork.unkE0->unk2C->unk8;
    }
}
