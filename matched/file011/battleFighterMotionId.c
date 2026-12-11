#include "context.h"

extern s32 *D_8023C8D0[];

typedef struct battleFighterMotionId_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleFighterMotionId_Arg0;

s32 battleFighterMotionId(battleFighterMotionId_Arg0 *arg0, u8 arg1) {
    u8 *var_v1;

    var_v1 = arg0->unk5C;
    
    if (arg1 >= 0x26) {
        arg1 = 0;
    }
    return D_8023C8D0[var_v1[0x75]][arg1];
}
