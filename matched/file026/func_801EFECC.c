#include "context.h"

extern s32 func_801D1AC0();
s32 func_801EFECC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x02A57D80) != 0) {
        return 7;
    }
    if (func_801C0B8C(0x028E9A20) != 0) {
        if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
            func_8038D28C(0x6A4);
        }
        return 6;
    }
    if (func_801C0B8C(0x02424EE0) != 0) {
        if ((func_801D1AC0(0x0168001C, 1) != 0) || (func_801D1AC0(0x0168001C, 0x18) != 0)) {
            func_8038D28C(0x6A2);
        }
        return 6;
    }
    if (func_801C0B8C(0x01C83CE0) != 0) {
        if ((func_801D1AC0(0x0168001C, 1) != 0) || (func_801D1AC0(0x0168001C, 0x18) != 0)) {
            func_8038D28C(0x6A3);
        }
        return 6;
    }
    if ((func_801C0B8C(0x01A9B860) != 0) && ((func_801D1AC0(0x0168001C, 1) != 0) || (func_801D1AC0(0x0168001C, 0x18) != 0))) {
        func_8038D28C(0x6A2);
    }
    if ((func_801C0B8C(0x0169A220) != 0) && ((func_801D1AC0(0x0168001C, 1) != 0) || (func_801D1AC0(0x0168001C, 0x18) != 0))) {
        func_8038D28C(0x6A3);
    }
    return 6;
}
