#include "context.h"

struct demoActor29IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demoActor29IsMotion_Struct D_801E11B0;

s32 demoActor29IsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E11B0.unk0) {
        return 0;
    }
    return D_801E11B0.unk4 == arg1;
}
