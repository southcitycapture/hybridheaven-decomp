#include "common.h"


extern demo22Cut0Task1Thread0Act2_Struct *demoGetTask();
extern void func_801CCE88();

s32 demo22Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    if (demoGetTask(3)->unk3C >= 0xB) {
        func_801CCE88(0, 0, 0, 0);
        return 3;
    }
    return 2;
}
