#include "context.h"

typedef struct demo02Cut1Task7Thread0Act189_Struct {
    s32 w[12];
} demo02Cut1Task7Thread0Act189_Struct;

extern demo02Cut1Task7Thread0Act189_Struct D_80206988;

s32 demo02Cut1Task7Thread0Act189(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act189_Struct sp18;

    sp18 = D_80206988;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0xBE;
}
