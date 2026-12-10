#include "context.h"

typedef struct demo02Cut0Task7Thread0Act66_Struct {
    s32 w[18];
} demo02Cut0Task7Thread0Act66_Struct;

extern demo02Cut0Task7Thread0Act66_Struct D_80205AFC;

s32 demo02Cut0Task7Thread0Act66(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act66_Struct sp18;

    sp18 = D_80205AFC;
    demoSyncSet(6, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x43;
}
