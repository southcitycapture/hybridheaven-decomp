#include "context.h"
extern struct obj072StartScript_Struct D_801BBBF0;
extern void gobjSetMidProc(s32, void *);

typedef struct obj071LightFadeIn_Struct1 {
    u8 pad[0x30];
    u8 *unk30;
} obj071LightFadeIn_Struct1;

extern void obj071LightFlicker();

void obj071LightFadeIn(void *arg0, obj071LightFadeIn_Struct1 **arg1) {
    u8 *temp_v0;
    s32 temp_v0_2;
    s32 tmp;

    temp_v0 = (*arg1)->unk30;
    temp_v0[0x4B] = (u8) (temp_v0[0x4B] + 2);
    tmp = ((u8 *) &D_801BBBF0)[0xF21];
    if (tmp < 0xFF) {
        ((u8 *) &D_801BBBF0)[0xF20] = (u8) (((u8 *) &D_801BBBF0)[0xF20] + 1);
    }
    if (((u8 *) &D_801BBBF0)[0xF22] < 0xFF) {
        ((u8 *) &D_801BBBF0)[0xF21] = (u8) (tmp + 1);
    }
    temp_v0_2 = ((u8 *) arg0)[0x94];
    ((u8 *) arg0)[0x94] = (u8) (temp_v0_2 - 1);
    if (temp_v0_2 == 0) {
        gobjSetMidProc((s32) arg0, obj071LightFlicker);
    }
}
