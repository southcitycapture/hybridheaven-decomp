#include "context.h"
void demoExitPrepare(void);
typedef struct demoExitGw34D_Struct {
    u8 pad[4];
    u16 unk4;
} demoExitGw34D_Struct;
extern s32 func_8012FE50(s32, u16, s32, s32, s32);
extern demoExitGw34D_Struct D_801BBBF0;

void demoExitToRoom73(void) {
    demoExitPrepare();
    D_801BBBF0.unk4 = 0x73;
    func_8012FE50(2, D_801BBBF0.unk4, 1, 6, 0);
}
