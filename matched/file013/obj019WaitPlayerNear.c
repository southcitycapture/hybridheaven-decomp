#include "context.h"

struct obj019WaitPlayerNear_Struct {
    u8 pad[0x90];
    s16 unk90;
};

extern s32 objPlayerWithinXZ(void *, f32);
extern void hudHpHide(void);
extern s32 camRequestOperation1(s32);
extern void evtFlagClear(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj019CamLine230();

void obj019WaitPlayerNear(struct obj019WaitPlayerNear_Struct *arg0, s32 arg1) {
    if (objPlayerWithinXZ(arg0, 15.0f) != 0) {
        hudHpHide();
        arg0->unk90 = 0x46;
        camRequestOperation1(0);
        evtFlagClear(4);
        gobjSetMidProc(arg0, &obj019CamLine230);
    }
}
