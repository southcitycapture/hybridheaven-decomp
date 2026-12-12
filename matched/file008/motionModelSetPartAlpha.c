#include "context.h"

struct motionModelSetPartDisplayList_Struct1;
extern s32 gobjCollectDobjs(void *);
extern void *gGobjCurrent;
extern struct motionModelSetPartDisplayList_Struct1 *gProcDobjs[];

typedef struct motionModelSetPartAlpha_Struct3 {
    u8 pad[0xC];
    u16 unkC;
} motionModelSetPartAlpha_Struct3;

typedef struct motionModelSetPartAlpha_Struct0 {
    u8 pad[0x5C];
    motionModelSetPartAlpha_Struct3 *unk5C;
} motionModelSetPartAlpha_Struct0;

typedef struct motionModelSetPartAlpha_Struct2 {
    u8 pad[0x4B];
    u8 unk4B;
} motionModelSetPartAlpha_Struct2;

typedef struct motionModelSetPartAlpha_Struct1 {
    u8 pad[0x2C];
    motionModelSetPartAlpha_Struct2 *unk2C;
} motionModelSetPartAlpha_Struct1;

s32 motionModelSetPartAlpha(motionModelSetPartAlpha_Struct0 *arg0, u8 arg1, u8 arg2) {
    motionModelSetPartAlpha_Struct3 *sp1C;

    sp1C = arg0->unk5C;
    if ((motionModelIsValid((void *)arg0) != 0) && ((s32) arg1 < (s32) sp1C->unkC)) {
        gobjCollectDobjs(arg0);
        ((motionModelSetPartAlpha_Struct1 **)gProcDobjs)[arg1]->unk2C->unk4B = arg2;
        gobjCollectDobjs(gGobjCurrent);
        return 1;
    }
    return 0;
}
