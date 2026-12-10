#include "context.h"

typedef struct demo02Cut0Task7Thread0Act69_Struct {
    s32 w[15];
} demo02Cut0Task7Thread0Act69_Struct;
extern demo02Cut0Task7Thread0Act69_Struct D_80205B44;

s32 demo02Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act69_Struct sp1C;

    sp1C = D_80205B44;
    demoSyncSet(5, (demo02Cut0Task7Thread0Act38_Struct *) &sp1C);
    return 0x46;
}
