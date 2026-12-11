#include "context.h"

struct demoActor57AIsMotion_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demoActor57AIsMotion_Struct D_801E12D8;

s32 demoActor57AIsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E12D8.unk0) {
        return 0;
    }
    return D_801E12D8.unk4 == arg1;
}
