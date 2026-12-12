#include "context.h"

typedef struct motionModelStop_Struct {
    u8 pad[0x91];
    u8 unk91;
} motionModelStop_Struct;

s32 motionModelStop(motionModelStop_Struct *arg0) {
    if (motionModelIsValid() != 0) {
        arg0->unk91 = 0;
        return 1;
    }
    return 0;
}
