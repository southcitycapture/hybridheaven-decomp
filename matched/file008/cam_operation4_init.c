#include "context.h"
extern void gobjSetMidProc();
s32 camOperationClaim(s32 arg0);
void cam_operation4_main(s32 arg0, s32 arg1);

extern void camGetViewAngles(void *, void *);
extern void camGetRoll(void *);
extern u8 D_801BBB90[];
extern u8 D_801BBB92[];
extern u8 D_801BBB94[];

void cam_operation4_init(s32 arg0, s32 arg1) {
    if (camOperationClaim(0) != 0) {
        camGetViewAngles(D_801BBB90, D_801BBB92);
        camGetRoll(D_801BBB94);
        gobjSetMidProc(arg0, cam_operation4_main);
    }
}
