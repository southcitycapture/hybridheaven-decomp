#include "common.h"
struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};
extern struct playerIsReady_StructA gGameWork;


struct playerTakeReport_Struct {
    u8 pad[0x1A4];
    u16 unk1A4;
};

u16 playerTakeReport(void) {
    struct playerTakeReport_Struct *s = (struct playerTakeReport_Struct *)&gGameWork;
    u16 value;

    value = s->unk1A4;
    s->unk1A4 = 0;
    return value;
}
