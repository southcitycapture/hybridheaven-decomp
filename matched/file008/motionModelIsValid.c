#include "context.h"

typedef struct motionModelIsValid_Struct {
    u8 pad[0x90];
    u8 unk90;
} motionModelIsValid_Struct;

s32 motionModelIsValid(motionModelIsValid_Struct *arg0) {
    return arg0 != NULL && gobjTestFlag2() != 0 && (arg0->unk90 & 1) == 0;
}
