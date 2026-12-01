#include "common.h"
typedef struct func_801CD5C8_Struct {
    s32 f[3];
    s8 b0;
    u8 pad0[3];
    s32 v0;
    s8 b1;
    u8 pad1[3];
    s32 v1;
    s8 b2;
    u8 pad2[3];
    s32 v2;
} func_801CD5C8_Struct;


func_801CD5C8_Struct D_801E0C40[5];

void func_801CD71C(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        D_801E0C40[i].f[0] = 0;
        D_801E0C40[i].f[1] = 0;
        D_801E0C40[i].f[2] = 0;
        D_801E0C40[i].b0 = 0;
        D_801E0C40[i].v0 = 0;
        D_801E0C40[i].b1 = 0;
        D_801E0C40[i].v1 = 0;
        D_801E0C40[i].b2 = 0;
        D_801E0C40[i].v2 = 0;
    }
}
