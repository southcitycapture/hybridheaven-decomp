#include "context.h"


extern struct demoActor11CIsMotion_Struct D_801E1290;

s32 demoActor11CIsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1290.unk0) {
        return 0;
    }
    return D_801E1290.unk4 == arg1;
}
