#define obj048ShortIntro_StructArg void
struct obj058Actor57MoveEnd_Struct {
    unsigned char pad[0x5C];
    int unk5C;
};
#include "context.h"

extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void sndPlay(s32);

void obj063Actor30ChangeRoom(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1) {
    s32 temp;
    s16 *p;

    temp = arg0->unk5C;
    if ((motionPlay(arg1, temp, arg1) != 0) && (msgIsDone() != 0)) {
        sndPlay(0x666);
        p = (s16 *)&gGameWork;
        p[2] = 0x10C;
        roomRequestChange(0x10, (u16)p[2], 6, 1, 0);
        gobjSetMidProc(arg0, &obj063Actor30Idle);
    }
}
