#include "context.h"

typedef struct battleLearnedTechResultShow_Struct {
    u8 pad[0xA9];
    u8 unkA9;
    u8 padAA[6];
    s16 unkB0;
} battleLearnedTechResultShow_Struct;

typedef struct battleLearnedTechResultShow_Struct2 {
    s32 *ptr;
    u8 pad[24];
} battleLearnedTechResultShow_Struct2;

extern s32 func_8001B204(s32, s32, s32, void *, ...);
extern void battleLearnedTechResultWait();
extern battleLearnedTechResultShow_Struct2 gTechTable[];
extern const u8 D_8038CB14[];

void battleLearnedTechResultShow(battleLearnedTechResultShow_Struct *arg0, s32 arg1) {
    u8 sp37;

    battleResultAddSprite(arg0, 0x28, (s16) (((arg0->unkA9 % 5) * 0x14) + 0x5A), 0xA0, 0xA0, 0xA0, 0x17, &sp37);
    func_8001B204((arg0->unkA9 % 5) & 0xFF, 0x5C, (s16) (((arg0->unkA9 % 5) * 0x14) + 0x5D), D_8038CB14, 4, *gTechTable[D_80240730[arg0->unkA9]].ptr);
    if ((arg0->unkA9 % 5) == 4) {
        arg0->unkB0 = 0x32;
    } else {
        arg0->unkB0 = 0xA;
    }
    gobjSetMidProc(arg0, battleLearnedTechResultWait);
}
