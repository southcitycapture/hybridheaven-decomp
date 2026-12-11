#include "context.h"
struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);
s32 demoSyncDone(void);
void demoActor30AlphaFade(s32 arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5);

/* context.h cannot be included: its lines 149 and 152 declare demoActor30AlphaFade as both
   s32 and void, so every compile of it fails. Declare only what this function uses. */
struct demo02Cut1Task0Thread0Act51_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo02Cut1Task0Thread0Act51(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB3) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}
