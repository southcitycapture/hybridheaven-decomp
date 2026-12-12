#include "context.h"
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

typedef struct obj172FadeOutLeave_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj172FadeOutLeave_Struct;

void obj172FadeOutLeave(obj172FadeOutLeave_Struct *arg0, struct obj172Main_Struct **arg1) {
    s16 v;
    s32 i;

    v = arg1[0]->unk30->unkB;
    if (arg0->unk3C == 0) {
        v -= 6;
        if (v < 0) {
            v = 0;
            roomRequestChange(0x20, 0xC2, 1, 1, 0);
            gobjSetMidProc(arg0, obj172LeaveIdle);
        }
        winSet(5, "px py sx sy sf wr wg wb wa fr fg fb fa", 8, 8, 0x130, 0xE0, 4, 0, 0, 0, 0xFF - v, 0, 0, 0, 0xFF - v);
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unkB = v;
        }
        return;
    }
    arg0->unk3C = arg0->unk3C - 1;
}
