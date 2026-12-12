#include "common.h"
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void gobjSetMidProc();
typedef struct battleCmdTechChosen_StructData {
    u8 pad[0xA];
    u8 unkA;
} battleCmdTechChosen_StructData;
typedef struct battleCmdTechChosen_StructEntry {
    battleCmdTechChosen_StructData *data;
    u32 pad;
} battleCmdTechChosen_StructEntry;
struct battleCmdComboSlotChosen_Inner {
    u8 pad[0x74];
    u8 unk74;
};
typedef struct battleCmdTechChosen_StructArg {
    u8 pad0[0x90];
    struct battleCmdComboSlotChosen_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdTechChosen_StructEntry *unkB0;
} battleCmdTechChosen_StructArg;
typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;
typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;
void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1);


typedef struct battleCmdTechChosen_StructGlobal {
    u8 pad[0x2D4];
    battleCmdTechChosen_StructData *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} battleCmdTechChosen_StructGlobal;
extern void battleSetCommandFromTech(void *);
extern void battleCmdChosenNop(void *);

void battleCmdTechChosen(battleCmdTechChosen_StructArg *arg0, s32 arg1) {
    struct battleCmdComboSlotChosen_Inner *inner;
    s32 state;
    battleCmdTechChosen_StructGlobal *global;
    u8 index;
    battleCmdTechChosen_StructEntry *table;

    inner = arg0->unk90;
    state = inner->unk74;
    global = (state == 0 || state == 2) ? (battleCmdTechChosen_StructGlobal *) D_801BC03C
                                        : (battleCmdTechChosen_StructGlobal *) D_801BC3D8;
    table = arg0->unkB0;
    if (arg0->unkAC >= 0x20) {
        index = arg0->unkA5 + arg0->unkA1 * 5 - 5;
        global->unk2D4 = table[index + 1].data;
        global->unk2D9 = global->unk2D4->unkA;
        battleSetCommandFromTech(global);
        battleCmdChosenNop(global);
        gobjSetMidProc(arg0, battleCmdDecide);
    }
}
