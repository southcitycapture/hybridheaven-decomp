#include "context.h"

typedef struct battleCmdUpdatePageArrows_StructNode {
    u8 pad[0x22];
    u8 unk22;
} battleCmdUpdatePageArrows_StructNode;

typedef struct battleCmdUpdatePageArrows_StructPair {
    battleCmdUpdatePageArrows_StructNode *unk0;
    battleCmdUpdatePageArrows_StructNode *unk4;
} battleCmdUpdatePageArrows_StructPair;

typedef struct battleCmdUpdatePageArrows_StructState {
    u8 pad[0xA0];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
} battleCmdUpdatePageArrows_StructState;

void battleCmdUpdatePageArrows(arg0, arg1, arg2)
struct battleCmdComboSlotSelect_Struct *arg0;
s32 arg1;
s8 arg2;
{
    battleCmdUpdatePageArrows_StructPair *pair = (battleCmdUpdatePageArrows_StructPair *)arg1;
    battleCmdUpdatePageArrows_StructState *state = (battleCmdUpdatePageArrows_StructState *)arg0;

    if (state->unkA2 != 0) {
        pair->unk4->unk22 = 0;
        pair->unk0->unk22 = pair->unk4->unk22;
        goto end;
    }
    {
        if (arg2 != -1) {
            if (arg2 != 0) {
                if (arg2 != 1) goto end;
                goto case1;
            }
            goto case0;
        }
        goto caseM1;
        if (arg2 != 1) goto end;
        goto case1;
    case0:
        pair->unk0->unk22 = 1;
        pair->unk4->unk22 = 1;
        goto end;
    caseM1:
        pair->unk0->unk22 = 0;
        pair->unk4->unk22 = 1;
        goto end;
    case1:
        if (state->unkA0 == state->unkA1) {
            pair->unk0->unk22 = 1;
            pair->unk4->unk22 = 0;
        } else {
            pair->unk0->unk22 = 1;
            pair->unk4->unk22 = 1;
        }
    }
end:
    dobjSetPaletteColors((s32)pair->unk0, 1, 3);
    dobjSetPaletteColors((s32)pair->unk4, 1, 3);
}
