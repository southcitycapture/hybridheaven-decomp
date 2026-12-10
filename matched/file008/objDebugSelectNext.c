#include "context.h"

typedef struct objDebugSelectNext_Struct {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0x4];
    s32 unk4C;
    s32 unk50;
    u8 pad2[0xB4];
    u8 unk108;
} objDebugSelectNext_Struct;

void objDebugSelectNext(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = ((objDebugSelectNext_Struct *) D_801BBBF0)->unk108;
    temp_s1 = temp_v0;
    do {
        ((objDebugSelectNext_Struct *) D_801BBBF0)->unk108 = temp_v0 + arg0;
        if (objTreeHasDebugId(((objDebugSelectNext_Struct *) D_801BBBF0)->unk40) != 0) {
            break;
        }
        if (objTreeHasDebugId(((objDebugSelectNext_Struct *) D_801BBBF0)->unk44) != 0) {
            break;
        }
        if (objTreeHasDebugId(((objDebugSelectNext_Struct *) D_801BBBF0)->unk4C) != 0) {
            break;
        }
        if (objTreeHasDebugId(((objDebugSelectNext_Struct *) D_801BBBF0)->unk50) != 0) {
            break;
        }
        temp_v0 = ((objDebugSelectNext_Struct *) D_801BBBF0)->unk108;
    } while (temp_v0 != temp_s1);
}
