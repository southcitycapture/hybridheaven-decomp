#include "context.h"
typedef struct itemGetCount_Struct { u8 pad[0x337]; u8 a[1]; } itemGetCount_Struct;
s32 battleIsActive(u8, u8);
extern itemGetCount_Struct D_801BC03C[];
extern itemGetCount_Struct D_801BC3D8[];
extern u8 D_8017E000[];

u8 itemGetCount(arg0, arg1)
u8 arg0;
u8 arg1;
{
    itemGetCount_Struct *p;
    if (arg1 == 0) {
        p = D_801BC03C;
    } else {
        p = D_801BC3D8;
    }
    if (battleIsActive(arg0, arg1) == 1) {
        return p->a[arg0] & 0x7F;
    }
    return D_8017E000[arg0 * 8];
}
