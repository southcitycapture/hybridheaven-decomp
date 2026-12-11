#include "context.h"

extern void sndPlay(s32);
void battlePlayBgm(void) {
    struct battleItemSetEffective_Struct *e;
    u32 v;

    e = *(struct battleItemSetEffective_Struct **)(D_801BBBF0 + 0xEC);
    v = *(u16 *)(D_801BBBF0 + 0x2C);
    if (v == 0xA || v == 0xB) {
        sndPlay(0x5E);
        return;
    }
    v = e->unk36;
    if (v == 0xF9 || v == 0x149 || v == 0x32 || v == 0xFA || v == 0xFB || v == 0xFC || v == 0xFD || v == 0x2E || v == 0x31) {
        sndPlay(0x5F);
        return;
    }
    if (v == 0x148) {
        sndPlay(0x60);
        return;
    }
    if (v == 0x11D) {
        sndPlay(0x61);
        return;
    }
    if (v == 0x11E) {
        sndPlay(0x62);
        return;
    }
    if (v == 0x11B) {
        sndPlay(0x6C);
        return;
    }
    sndPlay(0x5E);
}
