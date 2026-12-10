#include "context.h"

typedef struct demo13Cut0Task7Thread0Act9_Struct {
    s32 w[3];
} demo13Cut0Task7Thread0Act9_Struct;

extern demo13Cut0Task7Thread0Act9_Struct D_801EA92C;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act9_Struct sp1C;

    sp1C = D_801EA92C;
    demoSyncSet(1, &sp1C);
    return 0xA;
}
