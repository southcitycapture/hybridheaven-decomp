#include "context.h"

typedef struct demo22Cut0Task3Thread7Act1Wait_Obj22 {
    u8 pad0[0x22];
    u8 unk22;
} demo22Cut0Task3Thread7Act1Wait_Obj22;

typedef struct demo22Cut0Task3Thread7Act1Wait_Obj {
    u8 pad0[0x28];
    demo22Cut0Task3Thread7Act1Wait_Obj22 *unk28;
} demo22Cut0Task3Thread7Act1Wait_Obj;

s32 demo22Cut0Task3Thread7Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x01EB553C) != 0) {
        func_801C1000(3, 7);
        ((demo22Cut0Task3Thread7Act1Wait_Obj *)D_8038D8D0)->unk28->unk22 = 1;
        func_8038D28C(0x20A);
        return 2;
    }
    return 1;
}
