#include "context.h"

struct obj165RequestNextRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x34D - 6];
    u8 unk34D;
    u8 pad34E[0x3A6 - 0x34E];
    u8 unk3A6;
    u8 unk3A7;
};

extern s32 roomRequestChange();
extern struct obj165RequestNextRoom_Struct gGameWork;

void obj165RequestNextRoom(void) {

    if (gGameWork.unk34D == 0) {
        gGameWork.unk3A6 = 0xF;
        gGameWork.unk3A7 = 2;
        gGameWork.unk4 = 0x4B;
        roomRequestChange(0xF, gGameWork.unk4, 1, 6, 2);
        return;
    }
    gGameWork.unk4 = 0xC2;
    roomRequestChange(0xF, gGameWork.unk4, 1, 6, 0);
}
