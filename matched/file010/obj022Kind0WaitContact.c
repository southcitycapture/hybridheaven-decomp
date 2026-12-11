#include "context.h"

struct obj022Kind0WaitContact_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u8 padA[0x1C];
    u8 unkAE;
};

extern s32 func_801C3B3C(void);
extern void obj022Kind0ContactCam();

void obj022Kind0WaitContact(struct obj022Kind0WaitContact_Struct *arg0, s32 arg1)
{
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, (f32) arg0->unkAE) != 0) {
            obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
            arg0->unk90 = 0;
            gobjSetMidProc(arg0, (s32) obj022Kind0ContactCam);
        }
    }
}
