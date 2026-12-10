#include "context.h"

typedef struct demo02Cut4Task7Thread0Act5_Struct {
    s32 w[12];
} demo02Cut4Task7Thread0Act5_Struct;
extern demo02Cut4Task7Thread0Act5_Struct D_80207548;

s32 demo02Cut4Task7Thread0Act5(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act5_Struct sp18;

    sp18 = D_80207548;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 6;
}
