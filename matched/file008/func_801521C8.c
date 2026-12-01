#include "common.h"
u8 func_80151C34(void);


extern u16 D_801BBD5E;
extern void func_80150584(void);

void func_801521C8(void)
{
    int count = D_801BBD5E;
    u16 *counter;

    if (count == 0) {
        func_80151C34();
    }
    counter = &D_801BBD5E;
    if (D_801BBD5E % 30 == 0) {
        func_80150584();
    }
    D_801BBD5E = *counter + 1;
}
