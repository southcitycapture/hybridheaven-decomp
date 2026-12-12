#include "context.h"

typedef struct obj081Main_Struct {
    u8 pad[0x90];
    f32 unk90;
} obj081Main_Struct;

extern u8 D_801CE978[];
extern u8 D_801CE994[];
extern u8 D_801CE9B0[];
extern u8 D_801CE9CC[];
extern void obj081Idle();

void obj081Main(obj081Main_Struct *arg0, s32 arg1) {
    arg0->unk90 = 150.0f;
    msgPrintf(1, 0x7D0, 0x50, D_801CE978);
    msgPrintf(2, 0x7D0, 0x5A, D_801CE994);
    msgPrintf(3, 0x7D0, 0x64, D_801CE9B0);
    msgPrintf(4, 0x7D0, 0x6E, D_801CE9CC);
    gobjSetMidProc((s32)arg0, obj081Idle);
}
