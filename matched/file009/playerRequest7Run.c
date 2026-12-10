#include "context.h"

extern s32 func_80010550();
extern void gobjSetMidProc();
extern void playerRequest7Wait();
extern s16 D_801BBD86;

typedef struct playerRequest7Run_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} playerRequest7Run_Arg0;

void playerRequest7Run(playerRequest7Run_Arg0 *arg0, s32 arg1) {
    void *var_a1;

    var_a1 = arg0->unk5C;
    func_80010550(arg1, var_a1, arg1);
    D_801BBD86 = 1;
    gobjSetMidProc(arg0, playerRequest7Wait);
}
