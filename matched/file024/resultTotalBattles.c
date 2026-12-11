#include "common.h"

typedef struct resultTotalBattles_Struct {
    u8 pad[0x8E];
    u16 unk8E;
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
    u16 unk98;
    u16 unk9A;
} resultTotalBattles_Struct;

extern resultTotalBattles_Struct gPlayerParams;

s32 resultTotalBattles(void) {
    resultTotalBattles_Struct *p = &gPlayerParams;
    return (p->unk9A + p->unk8E + p->unk90 + p->unk92 + p->unk94 + p->unk96 + p->unk98) & 0xFFFF;
}
