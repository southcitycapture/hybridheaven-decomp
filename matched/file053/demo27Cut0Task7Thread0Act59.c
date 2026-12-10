#include "context.h"
extern s32 demoSyncSet(s32, void *);

typedef struct demo27Cut0Task7Thread0Act59_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo27Cut0Task7Thread0Act59_Struct;

extern demo27Cut0Task7Thread0Act59_Struct D_801E9590;

s32 demo27Cut0Task7Thread0Act59(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act59_Struct sp1C;

    sp1C = D_801E9590;
    demoSyncSet(1, &sp1C);
    return 0x3C;
}
