#include "context.h"

typedef struct obj022Kind1Sub2Wait_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
} obj022Kind1Sub2Wait_Struct;

extern s32 func_801C3B3C(void);
extern void obj022Kind1Sub2LeapStart();

void obj022Kind1Sub2Wait(obj022Kind1Sub2Wait_Struct *arg0, s32 arg1) {
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, (f32) (u32) arg0->unkAE) != 0) {
            obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
            gobjSetMidProc(arg0, (s32) obj022Kind1Sub2LeapStart);
        }
    }
}
