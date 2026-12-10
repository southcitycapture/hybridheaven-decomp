#define obj048ShortIntro_StructArg void
struct obj058Actor57MoveEnd_Struct {
    unsigned char pad[0x5C];
    int unk5C;
};
#include "context.h"

extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern void sndPlay(s32);

void obj063Actor30ChangeRoom(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1) {
    s32 temp;
    s16 *p;

    temp = arg0->unk5C;
    if ((func_80010550(arg1, temp, arg1) != 0) && (func_800178E8() != 0)) {
        sndPlay(0x666);
        p = (s16 *)&D_801BBBF0;
        p[2] = 0x10C;
        func_8012FE50(0x10, (u16)p[2], 6, 1, 0);
        gobjSetMidProc(arg0, &obj063Actor30Idle);
    }
}
