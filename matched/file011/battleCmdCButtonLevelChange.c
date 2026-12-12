#include "common.h"
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
#define B ((u8 *)&D_80240880)
typedef struct battleCmdCButtonSetPageLabels_Struct {
    u8 pad[0xC];
    u8 *unkC;
    u8 pad10[0x10];
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 *unk24[4];
} battleCmdCButtonSetPageLabels_Struct;
#define S ((battleCmdCButtonSetPageLabels_Struct *)&D_80240880)
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void gobjSetMidProc(void *, void *);
extern void msgClearLines(s32);
s32 battleCmdFailMarkCreate(void);
struct battleCmdCButtonPartUsable_Struct {
    u8 pad[0x98];
    s32 unk98;
};
s32 battleCmdCButtonPartUsable(struct battleCmdCButtonPartUsable_Struct *arg0, u8 arg1);
struct battleCmdCButtonComboUsable_Struct {
    u8 pad0[0x98];
    s32 unk98;
};
s32 battleCmdCButtonComboUsable(struct battleCmdCButtonComboUsable_Struct *arg0, u8 arg1);
s32 battleCmdCButtonCurTechKnown(s32 a);
void battleCmdCButtonPulseCursor(void);
extern void battleCmdCButtonSetLabels(u8);
extern void battleCmdCButtonPrintLabels(void *, s32);
void battleCmdCButtonStopPulse(void);
struct battleCmdCButtonMenu_Struct {
    u8 pad0[0x24];
    s32 unk24;
};
void battleCmdCButtonMenu(struct battleCmdCButtonMenu_Struct *arg0, s32 arg1);
void battleCmdCButtonAttackChosen(void *arg0, void *arg1);
struct battleCmdCButtonComboChosen_Inner {
    u8 pad0[0x2D8];
    u8 unk2D8;
};
struct battleCmdCButtonComboChosen_Struct {
    u8 pad0[0x98];
    struct battleCmdCButtonComboChosen_Inner *unk98;
};
void battleCmdCButtonComboChosen(struct battleCmdCButtonComboChosen_Struct *arg0, s32 arg1);



void battleCmdCButtonLevelChange(struct battleCmdCButtonComboUsable_Struct *arg0, s32 arg1) {
    static s16 countdown = 240;
    if (countdown >= 0x79) {
        battleCmdCButtonStopPulse();
    } else {
        battleCmdCButtonPulseCursor();
    }
    battleCmdCButtonPrintLabels(arg0, (u8)countdown);
    if ((countdown -= 0x18) > 0) {
        return;
    }
    countdown = 240;
    msgClearLines(4);
    if (S->unk21 == 5) {
        if (S->unk20 == 4) {
            if (battleCmdCButtonComboUsable(arg0, B[0x1F]) != 0) {
                gobjSetMidProc(arg0, battleCmdCButtonComboChosen);
                return;
            }
            S->unk21 = 0;
            battleCmdFailMarkCreate();
        } else {
            if (battleCmdCButtonCurTechKnown((s32)arg0) != 0) {
                gobjSetMidProc(arg0, battleCmdCButtonAttackChosen);
                return;
            }
            S->unk21 = 0;
            battleCmdFailMarkCreate();
        }
    } else if (S->unk21 == 2 && battleCmdCButtonPartUsable((struct battleCmdCButtonPartUsable_Struct *)arg0, B[0x1C]) == 0) {
        S->unk21 = 0;
        battleCmdFailMarkCreate();
    }
    battleCmdCButtonSetLabels(S->unk21);
    S->unk20 = S->unk21;
    gobjSetMidProc(arg0, battleCmdCButtonMenu);
}
