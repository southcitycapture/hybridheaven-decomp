#include "context.h"

extern void demoRoomLightsClear(void);
extern s32 D_801CCF48(s32, void *);
extern s32 D_801DABB8;
extern s32 D_801DABBC;

s32 demo02Cut1Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}
