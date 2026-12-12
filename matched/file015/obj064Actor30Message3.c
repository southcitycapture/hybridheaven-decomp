#include "context.h"

struct obj064Actor30Message3_StructB { u8 pad[0x12]; s16 unk12; };
struct obj064Actor30Message3_StructA { u8 pad[0x2C]; struct obj064Actor30Message3_StructB *unk2C; };

extern obj064Actor30Place_Vec D_80254AD0;
extern u8 D_80254F6C[];
extern void obj064Actor30WaitMessage4();

void obj064Actor30Message3(struct obj064Actor30Message3_Arg0 *arg0, void **arg1) {
    struct obj064Actor30Message3_StructB *temp_v0;
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    temp_v0 = ((struct obj064Actor30Message3_StructA *) *arg1)->unk2C;
    temp_v0->unk12 += 0x3A;
    if (motionPlay(arg1, temp_a1, arg1) != 0) {
        humanoidSetNodesMotion(arg1, D_80254AD0, 0xFFFFFF);
        msgStart(D_80254F6C);
        gobjSetMidProc(arg0, obj064Actor30WaitMessage4);
    }
}
