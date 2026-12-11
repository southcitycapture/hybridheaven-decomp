#include "context.h"

struct demoActor141IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demoActor141IsMotion_Struct D_801E1348;

s32 demoActor141IsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1348.unk0) {
        return 0;
    }
    return D_801E1348.unk4 == arg1;
}
