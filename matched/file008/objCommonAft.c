#include "common.h"

typedef struct objCommonAft_Struct {
    u8 pad[0x24];
    void *unk24;
} objCommonAft_Struct;

extern void colObjCalcProbes(void *, s32);
extern void colObjUpdate(void *);
extern void objApplyVelocity(void *);
extern void objApplyGravity(void *);
extern void objApplySharedDelta(void *);
extern void objTexAnimStep();

void objCommonAft(objCommonAft_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != NULL) {
        objTexAnimStep();
        objApplyGravity(arg0);
        objApplyVelocity(arg0);
        objApplySharedDelta(arg0);
        colObjCalcProbes(arg0, 1);
        colObjUpdate(arg0);
    }
}
