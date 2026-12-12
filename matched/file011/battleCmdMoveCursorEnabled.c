#include "common.h"
extern u8 D_802407E8[];
extern void (*gObj022KindSetupProcs[])(void *, s32);
void sndPlay2(s32);
typedef struct battleCmdEnableAllEntries_Struct {
    u8 pad[0x8];
    u8 unk8;
    u8 pad2[0x3];
} battleCmdEnableAllEntries_Struct;
struct battleCmdHighlightEntries_Struct {
    u8 pad[0xA1];
    s8 unkA1;
    u8 pad2[2];
    s8 unkA4;
    s8 unkA5;
};
void battleCmdHighlightEntries(struct battleCmdHighlightEntries_Struct *arg0);
typedef struct battleCmdSelectPrevEnabled_Struct {
    u8 pad[0xA5];
    s8 unkA5;
} battleCmdSelectPrevEnabled_Struct;
void battleCmdSelectPrevEnabled(battleCmdSelectPrevEnabled_Struct *arg0, s8 arg1);
struct battleCmdSelectNextEnabled_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
};
void battleCmdSelectNextEnabled(struct battleCmdSelectNextEnabled_Struct *arg0, s8 arg1);
typedef struct battleCmdMoveCursorEnabled_Inner { u8 pad[0xC]; u16 unkC; } battleCmdMoveCursorEnabled_Inner;
typedef struct battleCmdMoveCursorEnabled_Struct {
    u8 pad[0x94];
    battleCmdMoveCursorEnabled_Inner *unk94;
    u8 pad2[0xA4 - 0x98];
    s8 unkA4;
    s8 unkA5;
} battleCmdMoveCursorEnabled_Struct;


s32 battleCmdMoveCursorEnabled(battleCmdMoveCursorEnabled_Struct *arg0) {
    battleCmdMoveCursorEnabled_Inner *p;

    p = arg0->unk94;
    {
        s8 sp1B;
        u8 i;
        s8 sp19;
        s32 f;
        sp1B = 0;
        if (((battleCmdEnableAllEntries_Struct *)D_802407E8)[arg0->unkA5].unk8 == 0) {
            for (i = 0; i < arg0->unkA4; i++) {
                if (((battleCmdEnableAllEntries_Struct *)D_802407E8)[i].unk8 > 0) {
                    arg0->unkA5 = i;
                    break;
                }
                arg0->unkA5 = arg0->unkA4;
            }
        }
        sp19 = arg0->unkA5;
        f = p->unkC;
        if (f & 0x800) {
            sp1B = 1;
            if (arg0->unkA5 > 0) {
                battleCmdSelectPrevEnabled((battleCmdSelectPrevEnabled_Struct *)arg0, arg0->unkA5 - 1);
            }
        } else if (f & 0x400) {
            sp1B = 1;
            if (arg0->unkA5 < arg0->unkA4 - 1) {
                battleCmdSelectNextEnabled((struct battleCmdSelectNextEnabled_Struct *)arg0, arg0->unkA5 + 1);
            }
        }
        if (sp19 != arg0->unkA5) {
            sndPlay2(0x300);
        }
        battleCmdHighlightEntries((struct battleCmdHighlightEntries_Struct *)arg0);
        return sp1B;
    }
}
