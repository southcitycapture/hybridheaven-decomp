#include "common.h"
extern s32 D_80006214(void *);
u8 dobjCreateSprite(s32 arg0, s8 *arg1, u16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u16 arg8, u8 arg9, u16 arg10, volatile u16 arg11);

typedef struct hudCreateNumber_StructO { u8 pad[0x22]; u8 unk22; } hudCreateNumber_StructO;
typedef struct hudCreateNumber_StructA { u8 pad[0xC]; hudCreateNumber_StructO *unkC[1]; } hudCreateNumber_StructA;
void hudCreateNumber(s32 arg0, s32 arg1, u16 arg2, s16 arg3, s16 arg4) {
    u8 i;
    s8 sp76;
    u8 v1;
    u8 flag;
    u8 digits[8];

    sp76 = 0;
    flag = 0;
    v1 = D_80006214((void *)arg0);
    for (i = 0; i < 4; i++) {
        digits[i] = arg2 % 10;
        dobjCreateSprite(arg0, &sp76, 0x26, arg3 - i * 7, arg4, 8, 8, digits[i] * 8, 0, 0xFF, 0x209, 3);
        arg2 /= 10;
    }
    for (i = 0; i < 3; i++) {
        if (digits[3 - i] == 0 && flag == 0) {
            ((hudCreateNumber_StructA *)arg1)->unkC[v1 - i]->unk22 = 0;
        } else {
            flag = 1;
        }
    }
}
