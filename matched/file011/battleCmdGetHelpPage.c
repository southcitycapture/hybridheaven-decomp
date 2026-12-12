#include "context.h"

struct battleCmdGetHelpPage_Part {
    u8 pad[0x38];
    u32 unk38;
};
struct battleCmdGetHelpPage_Struct {
    u8 pad0[0x1C];
    void *unk1C;
    u8 pad20[0x78];
    struct battleCmdGetHelpPage_Part *unk98;
    u8 pad9C[6];
    s8 unkA2;
    u8 padA3[2];
    s8 unkA5;
    u8 padA6[4];
    u8 unkAA;
};
extern u8 D_8023E3A8;
extern void battleCmdTopMenu();
extern void battleCmdDefenseMenu();
extern void battleCmdItemMenu();
extern void battleCmdComboMenu();
extern void battleCmdComboSlotSelect();
extern void battleCmdDefenseDir2Select();
extern void battleCmdDefenseMenuInit();
extern void battleCmdDefenseDir8Init();
extern void battleCmdAttackMenu();
extern void battleCmdTechList();
extern void battleCmdDefenseDir8Select();
extern void battleCmdDefenseDir2Init();
#define G ((struct battleCmdGetHelpPage_Struct *)gBattleCmdObj)

u8 battleCmdGetHelpPage(void) {
    struct battleCmdGetHelpPage_Part *a2;

    if (G != NULL) {
        a2 = G->unk98;
        if (G->unk1C == (void *)battleCmdTopMenu) {
            return 1;
        }
        if (D_8023E3A8 == 1) {
            return 8;
        }
        if ((G->unk1C == (void *)battleCmdDefenseMenu) || (G->unk1C == (void *)battleCmdDefenseMenuInit)) {
            if (G->unkA2 == 0) {
                return 0xA;
            }
            if (battleCmdSelfFlag19Set((void *)G) != 0) {
                if (G->unkA5 == 0) {
                    return 0xB;
                }
                if (G->unkA5 == 1) {
                    return 0xD;
                }
            }
            if ((a2->unk38 >> 31) != 0) {
                if (G->unkA5 == 0) {
                    return 0xF;
                }
                if (G->unkA5 == 1) {
                    return 0x10;
                }
                if (G->unkA5 == 2) {
                    return 0xE;
                }
            }
            if (G->unkA5 == 0) {
                return 0xC;
            }
            if (G->unkA5 == 1) {
                return 0xD;
            }
            if (G->unkA5 == 2) {
                return 0xB;
            }
        }
        if (G->unk1C == (void *)battleCmdItemMenu) {
            if (G->unkA5 == 0) {
                return 6;
            }
            if (G->unkA5 == 1) {
                return 7;
            }
        }
        if (G->unk1C == (void *)battleCmdAttackMenu) {
            if (battleCmdSelfFlag38Bit31((void *)G) != 0) {
                return 4;
            }
            if (battleCmdOtherFlag19Set(G) != 0) {
                if (G->unkA5 == 0) {
                    return 3;
                }
                if (G->unkA5 == 1) {
                    return 4;
                }
            }
            if (G->unkA5 == 0) {
                return 2;
            }
            if (G->unkA5 == 1) {
                return 3;
            }
            if (G->unkA5 == 2) {
                return 5;
            }
        }
        if (G->unk1C == (void *)battleCmdTechList) {
            return G->unkAA;
        }
        if (G->unk1C == (void *)battleCmdComboMenu) {
            if (G->unkA5 == 0) {
                return 8;
            }
            if (G->unkA5 == 1) {
                return 9;
            }
        }
        if (G->unk1C == (void *)battleCmdComboSlotSelect) {
            return 9;
        }
        if ((G->unk1C == (void *)battleCmdDefenseDir8Select) || (G->unk1C == (void *)battleCmdDefenseDir2Select) || (G->unk1C == (void *)battleCmdDefenseDir8Init) || (G->unk1C == (void *)battleCmdDefenseDir2Init)) {
            return 0xB;
        }
    }
    return 0;
}
