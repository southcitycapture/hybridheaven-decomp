#include "context.h"
extern u16 D_801CD0D4[];
typedef struct vsStageSelectGo_Struct { u8 pad[0x3C]; u16 unk3C; } vsStageSelectGo_Struct;
void vsStageSelectGo(vsStageSelectGo_Struct *arg0, s32 arg1) {
    if ((s32)arg0->unk3C > 0) {
        arg0->unk3C = arg0->unk3C - 1;
        return;
    }
    ((u16 *)&gGameWork)[2] = D_801CD0D4[D_801CFDC0];
    roomRequestChange(0x1B, ((u16 *)&gGameWork)[2], 1, 1, 0);
}
