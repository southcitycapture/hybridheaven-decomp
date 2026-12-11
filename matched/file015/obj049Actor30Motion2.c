#include "context.h"

typedef struct obj049Actor30Motion2_StructSub {
    u8 pad[0x12];
    s16 unk12;
} obj049Actor30Motion2_StructSub;

typedef struct obj049Actor30Motion2_StructInner {
    u8 pad[0x2C];
    obj049Actor30Motion2_StructSub *unk2C;
} obj049Actor30Motion2_StructInner;

typedef struct obj049Actor30Motion2_StructObj {
    u8 pad[0x5C];
    s32 unk5C;
} obj049Actor30Motion2_StructObj;

void obj049Actor30Motion2(obj049Actor30Motion2_StructObj *arg0, obj049Actor30Motion2_StructInner **arg1) {
    obj049Actor30Motion2_StructSub *temp_v0;
    s32 temp_a1;
    extern void gobjSetMidProc();
    extern void obj049Actor30SetMotion();

    temp_a1 = arg0->unk5C;
    func_80010550((s32) arg1, temp_a1);
    temp_v0 = (*arg1)->unk2C;
    temp_v0->unk12 = temp_v0->unk12 + 0x5B;
    temp_v0 = (*arg1)->unk2C;
    if (temp_v0->unk12 >= 0xFDD) {
        temp_v0->unk12 = 0xFDD;
        gobjSetMidProc(arg0, obj049Actor30SetMotion, arg1);
    }
}
