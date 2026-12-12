#include "context.h"

typedef struct doorRequestRoomLoad_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[0xA0 - 0x93];
    u16 unkA0;
    u16 unkA2;
    u8 unkA4;
    u8 unkA5;
} doorRequestRoomLoad_Struct;

extern s32 roomRequestGroupSpawn(u16);
extern void doorStartOpen();
extern void gobjSetMidProc();
extern u8 gGameWork[];

void doorRequestRoomLoad(doorRequestRoomLoad_Struct *arg0, s32 arg1) {
    if ((gGameWork[0x182] == 0) && (gGameWork[0x187] == 0)) {
        if (arg0->unkA5 != 0) {
            if (arg0->unk92 == 1) {
                *(u16 *)(gGameWork + 6) = arg0->unkA0;
            } else {
                *(u16 *)(gGameWork + 6) = arg0->unkA2;
            }
        } else if (arg0->unk92 == 1) {
            roomRequestGroupSpawn(arg0->unkA0);
        } else {
            roomRequestGroupSpawn(arg0->unkA2);
        }
        gobjSetMidProc(arg0, doorStartOpen);
    }
}
