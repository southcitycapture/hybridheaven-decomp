#include "context.h"

void pakCursorMoveLeft(u8 arg0, u8 arg1, s32 arg2);
s32 pakReadDirByPort(u8 arg0, u8 *arg1);
extern void joyResetRepeat(s32);
extern void contPakRumbleInit(s32);
extern void func_80017990(void *);
extern s32 pakSaveSelectedSlot(void);
extern void pakSlotHighlight(u8, u8);
extern void pakSlotUnhighlightAll(void);
extern s32 pakScrollStep(void);
extern u16 D_80089474[];
extern u8 D_801808E8[];
extern u8 D_801809CC[];
extern u8 D_80180A04[];
extern u16 D_801BBF42;

s32 pakSaveMenuUpdate(void) {
    s32 state;
    if (func_800178E8() == 0) return 0;
    if (*(u8 *)&D_801BEC03 == 1) {
        pakSlotUnhighlightAll();
        if (pakScrollStep() != 0) D_801BEC03 = 0;
        return 0;
    }
    state = *(u8 *)&D_801BEBCC;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    return 0;
state0:
    if (D_801BBF42 == 0) {
        pakDrawDirectory(0, pakReadDirByPort(1, D_801BEB84) & 0xFF, D_801BEB84);
        D_801BEBCC = 1;
    }
    if (D_801BBF42 == 2) D_801BEBCC = 3;
    goto done;
state1:
    if (D_80089474[2] & 0xB000) {
        func_80017990(D_801808E8);
        D_801BEBCC = 2;
    }
    pakCursorMoveLeft(0, 4, (s32)D_801BEB84);
    pakSlotHighlight(0, *(u8 *)&D_801BEC04);
    return 0;
state2:
    if (D_801BBF42 == 0) {
        if (pakSaveSelectedSlot() == 0) func_80017990(D_801809CC);
        else func_80017990(D_80180A04);
    }
    D_801BEBCC = 3;
    goto done;
state3:
    contPakRumbleInit(0);
    joyResetRepeat(0);
    return 1;
done:
    return 0;
}
