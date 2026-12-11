#include "context.h"


extern struct demoActor30IsMotion_Struct D_801E1248;

s32 demoActor30IsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1248.unk0) {
        return 0;
    }
    return D_801E1248.unk4 == arg1;
}
