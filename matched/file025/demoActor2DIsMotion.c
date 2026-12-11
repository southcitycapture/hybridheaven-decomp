#include "context.h"


extern struct demoActor2DIsMotion_Struct D_801E1208;

s32 demoActor2DIsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1208.unk0) {
        return 0;
    }
    return D_801E1208.unk4 == arg1;
}
