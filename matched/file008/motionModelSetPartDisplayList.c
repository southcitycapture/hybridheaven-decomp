#include "context.h"

typedef struct motionModelSetPartDisplayList_Struct2 {
    u8 pad[0x30];
    s32 unk30;
} motionModelSetPartDisplayList_Struct2;

typedef struct motionModelSetPartDisplayList_Struct1 {
    u8 pad[0x2C];
    motionModelSetPartDisplayList_Struct2 *unk2C;
} motionModelSetPartDisplayList_Struct1;

extern s32 gobjCollectDobjs(void *);
extern void *gGobjCurrent;
extern struct motionModelSetPartDisplayList_Struct1 *gProcDobjs[];

s32 motionModelSetPartDisplayList(motionModelGetPartCount_Struct0 *arg0, u8 arg1, s32 arg2) {
    motionModelGetPartCount_Struct1 *sp1C;

    sp1C = arg0->unk5C;
    if ((motionModelIsValid(arg0) != 0) && ((s32) arg1 < (s32) sp1C->unkC)) {
        gobjCollectDobjs(arg0);
        gProcDobjs[arg1]->unk2C->unk30 = arg2;
        gobjCollectDobjs(gGobjCurrent);
        return 1;
    }
    return 0;
}
