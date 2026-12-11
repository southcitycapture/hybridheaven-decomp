#include "context.h"
extern struct titleLogoPulse_Node *D_801CFD04;
typedef struct titleLogoPulse_Node {
    u8 pad[0x10];
    struct titleLogoPulse_Node *unk10;
} titleLogoPulse_Node;

typedef struct titleLogoRowFadeIn_StructA {
    u8 pad[0x3C];
    u16 unk3C;
} titleLogoRowFadeIn_StructA;
typedef struct titleLogoRowFadeIn_StructB {
    u8 pad[0xB];
    u8 unkB;
} titleLogoRowFadeIn_StructB;
typedef struct titleLogoRowFadeIn_StructC {
    u8 pad[0x30];
    titleLogoRowFadeIn_StructB *unk30;
} titleLogoRowFadeIn_StructC;

void titleLogoRowFadeIn(titleLogoRowFadeIn_StructA *arg0, s32 arg1) {
    titleLogoRowFadeIn_StructC *p = (titleLogoRowFadeIn_StructC *)D_801CFD04;
    s16 b = p->unk30->unkB;
    if (arg0->unk3C >= 0xB5) {
        b = b + 3;
        if (b >= 0x100) {
            b = 0xFF;
        }
        titleDobjChainSetAlpha((s32)p, (s8)b, 9);
        return;
    }
    arg0->unk3C = arg0->unk3C + 1;
}
