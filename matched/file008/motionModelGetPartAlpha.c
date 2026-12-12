#include "context.h"

extern s32 gobjCollectDobjs(void *);
extern void *gGobjCurrent;

typedef struct motionModelGetPartAlpha_StructValue {
    u8 pad[0x4B];
    u8 unk4B;
} motionModelGetPartAlpha_StructValue;

typedef struct motionModelGetPartAlpha_StructCount {
    u8 pad[0xC];
    u16 unkC;
} motionModelGetPartAlpha_StructCount;

typedef struct motionModelGetPartAlpha_StructObject {
    u8 pad[0x5C];
    motionModelGetPartAlpha_StructCount *unk5C;
} motionModelGetPartAlpha_StructObject;

typedef struct motionModelGetPartAlpha_StructMid {
    u8 pad[0x2C];
    motionModelGetPartAlpha_StructValue *unk2C;
} motionModelGetPartAlpha_StructMid;

u16 motionModelGetPartAlpha(void *arg0, u8 arg1) {
    motionModelGetPartAlpha_StructCount *sp1C;
    u8 sp1B;

    sp1C = ((motionModelGetPartAlpha_StructObject *)arg0)->unk5C;
    if ((motionModelIsValid(arg0) != 0) && ((s32)arg1 < (s32)sp1C->unkC)) {
        gobjCollectDobjs(arg0);
        sp1B = ((motionModelGetPartAlpha_StructMid **)gProcDobjs)[arg1]->unk2C->unk4B;
        gobjCollectDobjs(gGobjCurrent);
        return sp1B;
    }
    return 0xFFFF;
}
