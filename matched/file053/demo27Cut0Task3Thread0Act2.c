#include "context.h"

struct demo27Cut0Task3Thread0Act2_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern void func_8038D28C(s32 arg0);
extern struct demo27Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);

s32 demo27Cut0Task3Thread0Act2(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task3Thread0Act2_Struct *) demoGetTask(4))->unkC >= 0xD) {
        func_801C1000(3, 0);
        func_8038D28C(0x202);
        return 3;
    }
    return 2;
}
