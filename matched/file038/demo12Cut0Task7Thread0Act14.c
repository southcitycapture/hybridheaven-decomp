#include "context.h"
extern s32 demoSyncSet(s32, void *);
extern u8 D_801E6D38[];

typedef struct demo12Cut0Task7Thread0Act14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo12Cut0Task7Thread0Act14_Struct;

s32 demo12Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo12Cut0Task7Thread0Act14_Struct sp18;

    sp18 = *(demo12Cut0Task7Thread0Act14_Struct *) D_801E6D38;
    demoSyncSet(2, &sp18);
    return 0xF;
}
