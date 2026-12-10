#include "common.h"

struct demo21Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo21Cut0Task1Thread1Act0_Struct *demoGetTask(s32);
extern s32 D_801E3C4C;
extern s32 D_801E3C50;

s32 demo21Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (demoGetTask(1)->unkC >= 2) {
        D_801E3C4C = 0;
        D_801E3C50 = 0;
        return 1;
    }
    return 0;
}
