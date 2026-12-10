#include "context.h"

typedef struct demo02Cut4Task7Thread0Act23_Struct {
    s32 w[12];
} demo02Cut4Task7Thread0Act23_Struct;
extern demo02Cut4Task7Thread0Act23_Struct D_802075B4;

s32 demo02Cut4Task7Thread0Act23(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act23_Struct sp18;

    sp18 = D_802075B4;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x18;
}
