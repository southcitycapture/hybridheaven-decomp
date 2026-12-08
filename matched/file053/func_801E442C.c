#include "common.h"


extern func_801E442C_Struct *func_801BF6B0(s32 arg0);
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 func_801E442C(s32 arg0, s32 arg1) {
    if (func_801BF6B0(0)->unkC >= 3) {
        func_801CC4D8(0, 0x0168003F, 0, 0, 5.0f);
        return 0xB;
    }
    return 0xA;
}
