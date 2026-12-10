#include "context.h"
struct battleCmdFailMarkFadeOut_StructB {
    u8 padB[0xB];
    u8 unkB;
};
struct battleCmdFailMarkFadeOut_StructA {
    u8 padA[0x30];
    struct battleCmdFailMarkFadeOut_StructB *unk30;
};
struct battleCmdFailMarkFadeOut_Struct {
    u8 pad0[0x24];
    struct battleCmdFailMarkFadeOut_StructA *unk24;
};
void battleCmdFailMarkFadeOut(struct battleCmdFailMarkFadeOut_Struct *arg0, s32 arg1);

struct battleCmdFailMarkHold_Struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
};

void battleCmdFailMarkHold(struct battleCmdFailMarkHold_Struct *arg0, s32 arg1) {
    dobjPulseColors(arg0->unk24, 0x400, 4, 1, 3, 3, 0x21);
    if (arg0->unk3C-- > 0) {
    } else {
        gobjSetMidProc(arg0, battleCmdFailMarkFadeOut);
    }
}
