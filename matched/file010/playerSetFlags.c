#include "common.h"

typedef struct playerSetFlags_Struct {
    u8 pad[0x54];
    s32 unk54;
} playerSetFlags_Struct;

extern void func_801C4A5C();
extern playerSetFlags_Struct *D_801BBCCC;

void playerSetFlags(u16 arg0) {
    s32 temp_a2;
    playerSetFlags_Struct *temp_a0;

    temp_a2 = arg0;
    temp_a0 = D_801BBCCC;
    temp_a0->unk54 = temp_a2;
    func_801C4A5C(temp_a0, 0, temp_a2);
}
