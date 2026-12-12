#include "context.h"
void demoExitPrepare(void);
typedef struct demoExitGw34D_Struct {
    u8 pad[4];
    u16 unk4;
} demoExitGw34D_Struct;
extern s32 roomRequestChange(s32, u16, s32, s32, s32);
extern demoExitGw34D_Struct gGameWork;

void demoExitToRoom73(void) {
    demoExitPrepare();
    gGameWork.unk4 = 0x73;
    roomRequestChange(2, gGameWork.unk4, 1, 6, 0);
}
