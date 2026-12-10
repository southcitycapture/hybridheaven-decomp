#include "context.h"

typedef struct demo27Cut0Task7Thread0Act43_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo27Cut0Task7Thread0Act43_Struct;

extern demo27Cut0Task7Thread0Act43_Struct D_801E9554;

s32 demo27Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    demo27Cut0Task7Thread0Act43_Struct sp18;

    sp18 = D_801E9554;
    demoSyncSet(2, &sp18);
    return 0x2C;
}
