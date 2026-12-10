#include "context.h"

void obj063Actor30ChangeRoom(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1);

typedef struct obj063Actor30Message4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj063Actor30Message4_Struct;

extern struct obj058Actor57Place_StructTriple D_80252418;
extern u8 D_80252844[];

void obj063Actor30Message4(obj063Actor30Message4_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((func_80010550(arg1, val, arg2) != 0) && (func_800178E8() != 0)) {
        func_8013A1B4((void **)arg1, D_80252418, 0xFFFFFF);
        func_800179B0(D_80252844);
        gobjSetMidProc(arg0, (void *)obj063Actor30ChangeRoom);
    }
}
