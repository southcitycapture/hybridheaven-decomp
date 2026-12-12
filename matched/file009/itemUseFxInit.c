#include "common.h"
extern u8 D_801BCC25;
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
typedef struct T_itemUsePlayerStart_ret_801CC9EC { /* size >= 0x50 */
    /* 0x000 */ u8 pad0[0x30];
    /* 0x030 */ u8 unk30; /* 6 uses */
    /* 0x031 */ u8 pad31[0x3];
    /* 0x034 */ u8 unk34; /* 7 uses */
    /* 0x035 */ u8 unk35; /* 7 uses */
    /* 0x036 */ u8 unk36; /* 7 uses */
    /* 0x037 */ u8 pad37[0x15];
    /* 0x04C */ u16 unk4C; /* 13 uses */
    /* 0x04E */ u16 unk4E; /* 4 uses */
} T_itemUsePlayerStart_ret_801CC9EC;
extern void gobjSetMidProc(void *, void *);
void itemUseFxGlowB(void *arg0, s32 arg1);
void itemUseFxBurstB(u8 *arg0, s32 arg1);

extern void itemUseFxBurstA(void *, s32);
extern void itemUseFxGlowA(void *, s32);

#define OBJ ((T_itemUsePlayerStart_ret_801CC9EC *)D_801E4080)

void itemUseFxInit(void *arg0, s32 arg1)
{
    D_801E4080->unk4C = 0;
    D_801E4080->unk4E = 0;
    if (D_801BCC25 == 1) {
        switch (OBJ->unk30) {
        case 16:
        case 30:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0x40;
            OBJ->unk36 = 0;
            break;
        case 17:
        case 31:
            OBJ->unk34 = 0;
            OBJ->unk35 = 0x80;
            OBJ->unk36 = 0xFF;
            break;
        case 18:
        case 32:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0xFF;
            OBJ->unk36 = 0;
            break;
        default:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0xFF;
            OBJ->unk36 = 0xFF;
            break;
        }
        switch (OBJ->unk30) {
        case 16:
        case 17:
        case 18:
            gobjSetMidProc(arg0, itemUseFxGlowB);
            break;
        case 30:
        case 31:
        case 32:
            D_801E4080->unk4C = 2;
            gobjSetMidProc(arg0, itemUseFxBurstB);
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            D_801E4080->unk4C = 2;
            gobjSetMidProc(arg0, itemUseFxBurstA);
            break;
        case 1:
        default:
            gobjSetMidProc(arg0, itemUseFxGlowA);
            break;
        }
    }
}
