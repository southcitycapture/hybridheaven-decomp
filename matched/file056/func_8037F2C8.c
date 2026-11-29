#include "common.h"
extern u8 D_8017DCCC;


void func_8037F2C8(u8 arg0) {
    if (arg0 == 1) {
        D_8017DCCC = 0;
        return;
    }
    if (arg0 == 2) {
        D_8017DCCC = 1;
    }
}
