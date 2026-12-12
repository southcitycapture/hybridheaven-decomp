#include "context.h"

extern s32 func_801C3B3C(void);
extern void obj022SetFlags60B00(void *);
extern void obj022Kind0BelowCam();

struct obj022Kind0WaitBelow_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
};

void obj022Kind0WaitBelow(void *arg0, s32 arg1) {
    if (func_801C3B3C() == 0) {
        if (obj022CheckOutsideBelow(arg0, (f32) (u32) ((struct obj022Kind0WaitBelow_Struct *) arg0)->unkAE) != 0) {
            obj022EncounterStart(arg0);
            obj022SetFlags60B00(arg0);
            gobjSetMidProc(arg0, (s32) obj022Kind0BelowCam);
        }
    }
}
