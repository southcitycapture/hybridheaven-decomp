#include "context.h"

extern void gobjSetMidProc(void *, void (*)(void));
extern void func_800179B0(void *);
extern void func_8001E978(void *, s32, s32, s32, s32, s32, s32, s32);
extern void func_800208C4(s32);
struct obj165Message2_Struct;
extern void obj165Message2(struct obj165Message2_Struct *, void *);
extern struct obj165RequestNextRoom_Struct D_801BBBF0;
extern u8 D_802469F0[];

typedef struct obj165FadeStartMessage_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj165FadeStartMessage_Struct;

void obj165FadeStartMessage(obj165FadeStartMessage_Struct *arg0, s32 arg1) {
    s32 temp;

    temp = arg0->unk3C++;
    if (temp == 0x1E) {
        C(0x164) = 0;
        C(0x15D) = 0;
        func_8001E978(arg0, 0, 0, 0, 0x1E, 0, 2, 0);
        func_800208C4(0x6A);
    }
    if (temp >= 0x3C) {
        func_800179B0(D_802469F0);
        gobjSetMidProc(arg0, (void (*)(void)) obj165Message2);
    }
}
