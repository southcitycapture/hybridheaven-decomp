#include "common.h"
u8 demoGetIndex(void);


extern u16 D_801BBD5E;
extern s32 func_80150584(void);

void demoJoyRecordFrame(void)
{
    int count = D_801BBD5E;
    u16 *counter;

    if (count == 0) {
        demoGetIndex();
    }
    counter = &D_801BBD5E;
    if (D_801BBD5E % 30 == 0) {
        func_80150584();
    }
    D_801BBD5E = *counter + 1;
}
