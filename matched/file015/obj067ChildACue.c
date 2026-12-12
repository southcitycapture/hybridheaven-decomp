#include "context.h"

struct obj067ChildACue_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void gobjDestroy(void *);
extern s32 motionModelDestroy();
extern s32 motionModelGetRotY(s32);
extern void obj067ChildAIdle(s32, s32);

void obj067ChildACue(struct obj067ChildACue_Struct *arg0, s32 arg1) {
    if (motionModelGetRotY(D_8025A2E4) < 0x1800) {
        motionModelAddRotY(D_8025A2E4, 0x71);
    }
    if (arg0->unk90++ >= 0x3C) {
        motionModelDestroy(D_8025A2E4);
        evtFlagSet(0x77);
        gobjDestroy(arg0);
        gobjSetMidProc(arg0, (void *)obj067ChildAIdle);
    }
}
