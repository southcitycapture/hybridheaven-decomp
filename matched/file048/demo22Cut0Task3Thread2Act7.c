#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *D_8038D8D0;
extern void func_801C1000(s32, s32);
extern u8 func_801DAAF0[];
s32 func_8038D28C(s32 a);

s32 demo22Cut0Task3Thread2Act7(s32 arg0, s32 arg1) {
    if (*(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C) + 0xC) < 60.0f) {
        ((DObj **)D_8038D8D0)[3]->sdata->r = 0;
        ((DObj **)D_8038D8D0)[3]->sdata->g = 0;
        ((DObj **)D_8038D8D0)[3]->sdata->b = 0;
        func_801C1000(3, 2);
        func_8038D28C(0x208);
        return 8;
    }
    return 7;
}
