#include "common.h"
extern void gobjSetMidProc();
struct obj056LettersStepB_Struct {
    u8 pad[0xAB];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
};
struct obj056LettersStepB_StructObj {
    u8 pad[0x30];
    s16 *unk30;
};
extern s32 (*D_802171F0[])();


extern u16 D_801BBC20;
extern void obj056FadeOut();

void obj056LettersStepB(struct obj056LettersStepB_Struct *arg0, struct obj056LettersStepB_StructObj **arg1) {
    s16 *temp;
    s32 index;
    s32 i;

    if (arg0->unkB0++ < 8) {
        i = 2;
        index = 2;
        if ((s32)D_801BBC20 % 3 == 0) {
            do {
                i = (i + 1) & 0xFF;
                temp = (arg1 + arg0->unkAB)[index]->unk30;
                index = i;
                *temp += 1;
            } while (i < 10);
        }
    } else {
        arg0->unkB0 = 0xF8;
        gobjSetMidProc(arg0, obj056FadeOut);
    }
}
