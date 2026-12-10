#include "context.h"

typedef struct gobjSetup_Struct {
    u8 pad[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u16 unk28;
    u8 pad2A[2];
    u8 unk2C[0x88];
} gobjSetup_Struct;

extern void func_800279F0(void *, s32);

void gobjSetup(gobjSetup_Struct *arg0, s32 *arg1) {
    u8 *temp_a0;

    temp_a0 = arg0->unk2C;
    arg0->unk10 = arg1[0];
    arg0->unk14 = arg1[1];
    arg0->unk1C = arg1[3];
    arg0->unk18 = arg1[2];
    arg0->unk20 = arg1[4];
    arg0->unk24 = 0;
    func_800279F0(temp_a0, 0x88);
    arg0->unk28 = 0;
}
