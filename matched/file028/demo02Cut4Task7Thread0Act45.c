#include "context.h"

struct demo02Cut4Task7Thread0Act45_Struct {
    u8 pad[0x30];
};

extern struct demo02Cut4Task7Thread0Act45_Struct D_80207674;

s32 demo02Cut4Task7Thread0Act45(s32 arg0, s32 arg1) {
    struct demo02Cut4Task7Thread0Act45_Struct sp18;

    sp18 = D_80207674;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x2E;
}
