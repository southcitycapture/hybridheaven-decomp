#include "common.h"
extern s32 D_801CCF48(s32, void *);
extern s32 D_801DABB8;
extern s32 D_801DABBC;
extern void demoRoomLightsClear(void);


s32 demo19Cut1Task1Thread0Act0(s32 arg0, s32 arg1) {
    demoRoomLightsClear();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}
