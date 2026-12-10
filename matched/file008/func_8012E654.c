#include "common.h"

typedef struct func_8012E654_Struct {
    u8 pad[0x24];
    void *unk24;
} func_8012E654_Struct;

extern void colObjCalcProbes(void *, s32);
extern void colObjUpdate(void *);
extern void objApplyVelocity(void *);
extern void objApplyGravity(void *);
extern void objApplySharedDelta(void *);
extern void func_8012D7A8();

void func_8012E654(func_8012E654_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != NULL) {
        func_8012D7A8();
        objApplyGravity(arg0);
        objApplyVelocity(arg0);
        objApplySharedDelta(arg0);
        colObjCalcProbes(arg0, 1);
        colObjUpdate(arg0);
    }
}
