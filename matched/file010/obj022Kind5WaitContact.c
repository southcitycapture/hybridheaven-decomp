#include "context.h"

extern s32 func_801C3B3C();
extern s32 randInt(s32);
extern void obj022Kind5ContactCam();

extern f32 D_8021B028;
extern f32 D_8021B02C;
extern f32 D_8021B030;

void obj022Kind5WaitContact(s32 arg0, s32 arg1) {
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, 60.0f) != 0) {
            obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
            D_8021B028 = (f32) (randInt(0xA) - 5);
            D_8021B02C = (f32) randInt(0x14);
            D_8021B030 = (f32) (randInt(0xA) - 5);
            gobjSetMidProc((void *) arg0, (s32) obj022Kind5ContactCam);
        }
    }
}
