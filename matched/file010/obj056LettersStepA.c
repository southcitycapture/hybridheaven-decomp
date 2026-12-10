#include "context.h"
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
void obj056LettersStepB(struct obj056LettersStepB_Struct *arg0, struct obj056LettersStepB_StructObj **arg1);

struct obj056LettersStepA_Struct {
    u8 pad0[0xAB];
    u8 unkAB;
    u8 pad1[4];
    s16 unkB0;
};
struct obj056LettersStepA_Inner {
    u8 pad0[0x30];
    s16 *unk30;
};

void obj056LettersStepA(struct obj056LettersStepA_Struct *arg0, u8 *arg1) {
    u8 i;
    s16 *p;

    if (arg0->unkB0++ < 6) {
        i = 2;
        do {
            p = (*(struct obj056LettersStepA_Inner **)((s32)arg1 + arg0->unkAB * 4 + i * 4))->unk30;
            i++;
            p[1] += 1;
        } while (i < 10);
        return;
    }
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, obj056LettersStepB);
}
