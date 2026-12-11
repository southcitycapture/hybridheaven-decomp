#include "common.h"


typedef struct titleBottomRowFadeIn_Struct1 { u8 pad[0xB]; u8 unkB; } titleBottomRowFadeIn_Struct1;
typedef struct titleBottomRowFadeIn_Struct0 { u8 pad[0x30]; titleBottomRowFadeIn_Struct1 *unk30; } titleBottomRowFadeIn_Struct0;
typedef struct titleBottomRowFadeIn_Struct2 { u8 pad[0x3C]; u16 unk3C; } titleBottomRowFadeIn_Struct2;
extern titleBottomRowFadeIn_Struct0 *D_801CFD08;
extern void titleDobjChainSetAlpha();

void titleBottomRowFadeIn(titleBottomRowFadeIn_Struct2 *arg0, s32 arg1) {
    s32 v;
    v = D_801CFD08->unk30->unkB;
    if (arg0->unk3C >= 0x33) {
        v = (s16)(v + 3);
        if (v >= 0x100) {
            v = 0xFF;
        }
        titleDobjChainSetAlpha(D_801CFD08, (s8)v, 5);
        return;
    }
    arg0->unk3C++;
}
