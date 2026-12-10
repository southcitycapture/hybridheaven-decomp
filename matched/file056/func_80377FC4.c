#include "context.h"

struct func_80377FC4_Struct {
    u8 pad[4];
    s32 *unk4;
};

extern struct func_80377FC4_Struct *gKindTable[];
extern s32 func_80377D68(s32, u16, s32, s32);

s32 func_80377FC4(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    s32 *temp;

    temp = gKindTable[arg1]->unk4;
    return func_80377D68(arg0, arg1, temp[arg2], arg3);
}
