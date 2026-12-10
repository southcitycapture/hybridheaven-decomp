#include "context.h"

struct demo27Cut0Task3Thread4Act1_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo27Cut0Task3Thread4Act1(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task3Thread4Act1_Struct *)demoGetTask(1))->unkC < 2) {
        return 1;
    }
    func_801E3630();
    func_801E3814();
    func_801E39F8();
    return 2;
}
