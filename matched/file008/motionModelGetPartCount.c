#include "context.h"

typedef struct motionModelGetPartCount_Struct1 {
    u8 pad[0xC];
    u16 unkC;
} motionModelGetPartCount_Struct1;

typedef struct motionModelGetPartCount_Struct0 {
    u8 pad[0x5C];
    motionModelGetPartCount_Struct1 *unk5C;
} motionModelGetPartCount_Struct0;

u16 motionModelGetPartCount(motionModelGetPartCount_Struct0 *arg0) {
    motionModelGetPartCount_Struct1 *sp1C;

    sp1C = arg0->unk5C;
    if (motionModelIsValid() != 0) {
        return sp1C->unkC;
    }
    return 0xFFFFU;
}
