#include "context.h"

extern s32 motionModelIsValid(s32);
extern void motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelSetRotY(void *, u16);
extern void obj171StartBattle(void *arg0, void *arg1);

void obj171PlaceActor(arg0, arg1)
s32 arg0;
s32 arg1;
{
    if (motionModelIsValid(D_8025A290) != 0) {
        motionModelSetPos(D_8025A290, -150.0f, -470.0f, 325.0f);
        motionModelSetRotY(D_8025A290, 0x400);
        {
            extern void gobjSetMidProc();
            gobjSetMidProc(arg0, obj171StartBattle);
        }
    }
}
