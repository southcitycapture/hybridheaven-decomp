#include "context.h"


typedef struct titleLogoPulse_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
} titleLogoPulse_Arg0;

extern titleLogoPulse_Node *D_801CFD00;
extern titleLogoPulse_Node *D_801CFD04;
extern void titleLogoIdle();
extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);
extern void gobjSetMidProc(s32, void *);

void titleLogoPulse(titleLogoPulse_Arg0 *arg0, s32 arg1) {
    u8 i;
    titleLogoPulse_Node *node;

    node = D_801CFD04;
    dobjPulseColors(node, 0x80, 0, 1, 0x1D, 1, 0x1E);
    node = node->unk10;
    i = 0;
    do {
        dobjPulseColors(node, 0, 0, 1, 0x1D, 1, 0x1E);
        i++;
        node = node->unk10;
    } while (i < 8);
    node = D_801CFD00;
    dobjPulseColors(node, 0x80, 1, 1, 0x1F, 0x1F, 0xD);
    node = node->unk10;
    i = 0;
    do {
        dobjPulseColors(node, 0, 1, 1, 0x1F, 0x1F, 0xD);
        i++;
        node = node->unk10;
    } while (i < 0xB);
    arg0->unk3C++;
    if (arg0->unk3C >= 0x20) {
        gobjSetMidProc((s32) arg0, titleLogoIdle);
    }
}
