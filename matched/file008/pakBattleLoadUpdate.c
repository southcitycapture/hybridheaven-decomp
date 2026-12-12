#include "common.h"
extern u8 gGfxFrameBufs[];
extern u8 *D_801812E8[];
extern u8 D_801BEB84[];
extern u8 D_801BEBAC[];
extern s8 D_801BEBCC;
extern u8 D_801BEBCD;
extern u8 D_801BEBFF;
extern u8 D_801BEC00;
extern u8 gPakCursorRight;
extern s8 D_801BEC03;
extern s8 D_801BEC04;
extern s8 gPakCursorLeft;
extern s32 contPakProbe(u8);
s32 contPakFindSave(u8, s32, u8 *);
s32 msgIsDone();                                /* extern */
extern void pakSlotHighlight(u8, u8);


typedef struct pakBattleLoadUpdate_StructPair { u8 *p[2]; } pakBattleLoadUpdate_StructPair;
extern pakBattleLoadUpdate_StructPair D_80181468;
extern pakBattleLoadUpdate_StructPair D_80181470;
extern pakBattleLoadUpdate_StructPair D_80181478;
extern void pakBattlePrintMsg(u8, u8);
extern void pakBattleDrawCursor(u8, u8);
extern void pakBattleClearCursor(u8);
extern void pakCursorMoveLeft(u8, u8, s32);
extern void pakCursorMoveRight(u8, s32, s32);
extern s32 pakReadDirByPort(u8, u8 *);
extern s32 pakReadDirCheckEmpty(u8);
extern u8 pakLoadBattleSlot(u8, u8, u8);
extern u16 D_80089494;
extern u8 D_801812D8[];
extern void pakSlotUnhighlight(s32);
extern void D_8014307C(u8, u8, void *);
extern s32 pakScrollStep(void);
extern void joyResetRepeat(s32);
extern void msgStartIfIdle(void *);
extern s32 contPakInitRepair(u8);

#define PRESS (*(u16 *)(gGfxFrameBufs + (i << 5) + 0x201C8) & 0xB000)
#define TOGGLE(n) \
    if (*(u16 *)(gGfxFrameBufs + (i << 5) + 0x201D0) & 0xC00) { \
        *choices.p[i] += 1; *choices.p[i] &= 1; \
        pakBattleDrawCursor(i, *choices.p[i] + (n)); \
    }
#define START(state, text, sel) \
    case (state): if (PRESS) { pakBattlePrintMsg(i, text); \
        pakBattleDrawCursor(i, sel); *choices.p[i] = 0; *states.p[i] = (state)+1; } break;
#define ENDSTATE(state) \
    case (state): if (PRESS) { pakBattlePrintMsg(i, 20); *states.p[i] = 254; } break;
#define RESET(state) \
    case (state): if (PRESS) *states.p[i] = 0; break;
#define CHOOSE(state, base, text0, next0, text1, next1) \
    case (state): TOGGLE(base) if (PRESS) { pakBattleClearCursor(i); \
        if (*choices.p[i] == 0) { pakBattlePrintMsg(i, text0); *states.p[i] = next0; } \
        else { pakBattlePrintMsg(i, text1); *states.p[i] = next1; } } break;

s32 pakBattleLoadUpdate(void)
{
    s32 i;
    u8 result;
    pakBattleLoadUpdate_StructPair states;
    pakBattleLoadUpdate_StructPair values;
    pakBattleLoadUpdate_StructPair choices;

    states = D_80181468;
    values = D_80181470;
    choices = D_80181478;
    if (!msgIsDone()) return 0;
    if ((u8)D_801BEC03 == 1) {
        pakSlotUnhighlight(0);
        if (pakScrollStep()) D_801BEC03 = 0;
        return 0;
    }
    if (D_801BEBFF == 1) {
        pakSlotUnhighlight(1);
        if (pakScrollStep()) D_801BEBFF = 0;
        return 0;
    }
    if (D_80089494 == 0 && D_801BEBCD == 0) {
        pakBattlePrintMsg(0, 21);
        D_801BEBCC = 1;
        D_801BEBCD = 5;
    }
    for (i = 0; i != 2; i++) {
        if ((u8)D_801BEC03 == 1 || D_801BEBFF == 1) return 0;
        switch (*states.p[i]) {
        case 0:
            *values.p[i] = contPakProbe(i);
            if (*values.p[i] == 2) *values.p[i] = contPakProbe(i);
            switch (*values.p[i]) {
            case 0: *states.p[i] = 100; break;
            case 1: pakBattlePrintMsg(i, 3); *states.p[i] = 10; break;
            case 3: pakBattlePrintMsg(i, 5); *states.p[i] = 20; break;
            case 4: case 5: pakBattlePrintMsg(i, 9); *states.p[i] = 30; break;
            case 7: pakBattlePrintMsg(i, 8); *states.p[i] = 40; break;
            case 15: pakBattlePrintMsg(i, 7); *states.p[i] = 40; break;
            }
            D_8014307C(i, 255, D_801812E8[i]);
            break;
        case 1: if (PRESS) D_801BEBCC = 2; break;
        case 2: joyResetRepeat(0); joyResetRepeat(1); D_801BEBCC = 3; break;
        case 3: msgStartIfIdle(D_801812D8); D_801BEBCC = 4; break;
        case 4: return 2;
        START(10, 1, 1)
        case 11:
            TOGGLE(1)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 0) {
                    pakBattlePrintMsg(i, 2);
                    *states.p[i] = 12;
                } else {
                    pakBattlePrintMsg(i, 4);
                    *states.p[i] = 13;
                }
            }
            break;
        ENDSTATE(12)
        RESET(13)
        START(20, 1, 1)
        case 21:
            TOGGLE(1)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 0) {
                    pakBattlePrintMsg(i, 2);
                    *states.p[i] = 22;
                } else {
                    pakBattlePrintMsg(i, 6);
                    *states.p[i] = 23;
                }
            }
            break;
        ENDSTATE(22)
        RESET(23)
        START(30, 10, 2)
        case 31:
            TOGGLE(2)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 0) { pakBattlePrintMsg(i, 6); *states.p[i] = 32; }
                else { pakBattlePrintMsg(i, 11); pakBattleDrawCursor(i, 2); *choices.p[i] = 0; *states.p[i] = 33; }
            }
            break;
        RESET(32)
        case 33:
            TOGGLE(2)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 0) { pakBattlePrintMsg(i, 1); pakBattleDrawCursor(i, 1); *choices.p[i] = 0; *states.p[i] = 34; }
                else { contPakInitRepair(i); *states.p[i] = 0; }
            }
            break;
        case 34:
            TOGGLE(1)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 0) {
                    pakBattlePrintMsg(i, 2);
                    *states.p[i] = 35;
                } else {
                    pakBattlePrintMsg(i, 6);
                    *states.p[i] = 36;
                }
            }
            break;
        ENDSTATE(35)
        RESET(36)
        START(40, 1, 1)
        case 41:
            TOGGLE(1)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 0) {
                    pakBattlePrintMsg(i, 2);
                    *states.p[i] = 42;
                } else {
                    pakBattlePrintMsg(i, 4);
                    *states.p[i] = 43;
                }
            }
            break;
        ENDSTATE(42)
        RESET(43)
        case 100:
            if (contPakFindSave(i, 0, &result) == 9) { pakBattlePrintMsg(i, 12); *states.p[i] = 101; }
            else if (pakReadDirCheckEmpty(i + 1) == 253) { pakBattlePrintMsg(i, 14); *states.p[i] = 101; }
            else { pakBattlePrintMsg(i, 15); *states.p[i] = 200; }
            break;
        START(101, 1, 1)
        case 102:
            TOGGLE(1)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 0) {
                    pakBattlePrintMsg(i, 2);
                    *states.p[i] = 103;
                } else {
                    pakBattlePrintMsg(i, 13);
                    *states.p[i] = 104;
                }
            }
            break;
        ENDSTATE(103)
        RESET(104)
        case 200:
            if (i == 0) { D_801BEC04 = 0; gPakCursorLeft = 0; }
            else { D_801BEC00 = 0; gPakCursorRight = 0; }
            result = pakReadDirByPort(i + 1, D_801812E8[i]);
            D_8014307C(i, result, D_801812E8[i]);
            *states.p[i] = 201;
            break;
        case 201:
            if (*(u16 *)(gGfxFrameBufs + (i << 5) + 0x201D0) & 0xC00) { }
            if (i == 0) { pakCursorMoveLeft(0, 4, (s32)D_801812E8[0]); pakSlotHighlight(0, (u8)D_801BEC04); }
            else { pakCursorMoveRight(1, 4, (s32)D_801812E8[1]); pakSlotHighlight(1, D_801BEC00); }
            if (PRESS) { pakBattlePrintMsg(i, 17); pakBattleDrawCursor(i, 1); *choices.p[i] = 0; *states.p[i] = 202; }
            break;
        case 202:
            TOGGLE(1)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 1) { pakBattlePrintMsg(i, 15); *states.p[i] = 200; }
                else {
                    *states.p[i] = 204;
                    if (D_801BEB84[(u8)gPakCursorLeft * 8] == 0 && i == 0) { pakBattlePrintMsg(i, 16); *states.p[i] = 203; }
                    if (D_801BEBAC[gPakCursorRight * 8] == 0 && i == 1) { pakBattlePrintMsg(i, 16); *states.p[i] = 203; }
                }
            }
            break;
        case 203: if (PRESS) { pakBattlePrintMsg(i, 15); *states.p[i] = 200; } break;
        case 204:
            if (i == 0) result = pakLoadBattleSlot(0, (u8)gPakCursorLeft, 0);
            else result = pakLoadBattleSlot(i, gPakCursorRight, i);
            if (result == 0) { pakBattlePrintMsg(i, 19); *states.p[i] = 207; }
            else { pakBattlePrintMsg(i, 18); *states.p[i] = 205; }
            break;
        START(205, 1, 1)
        case 206:
            TOGGLE(1)
            if (PRESS) {
                pakBattleClearCursor(i);
                if (*choices.p[i] == 0) {
                    pakBattlePrintMsg(i, 2);
                    *states.p[i] = 207;
                } else {
                    pakBattlePrintMsg(i, 13);
                    *states.p[i] = 208;
                }
            }
            break;
        ENDSTATE(207)
        RESET(208)
        case 254: break;
        case 255: break;
        }
    }
    if (D_801BEBCD == 255 && (u8)D_801BEBCC == 255) {
        joyResetRepeat(0); joyResetRepeat(1); return 1;
    }
    if (D_801BEBCD == 254 && (u8)D_801BEBCC == 254) {
        pakBattlePrintMsg(0, 0); *(u8 *)&D_801BEBCC = 255;
        pakBattlePrintMsg(1, 0); D_801BEBCD = 255;
        msgStartIfIdle(D_801812D8);
    }
    return 0;
}
