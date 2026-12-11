#include "context.h"

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType75Setup_Struct;

void doorType75Setup(doorType75Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6B9);
        func_800208C4(0x53);
        return;
    }
    func_800208C4(0x52);
}
