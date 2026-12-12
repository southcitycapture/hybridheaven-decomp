#include "common.h"
typedef struct debugMenuCloseTitle_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} debugMenuCloseTitle_Struct;
extern debugMenuCloseTitle_Struct D_800892B0;
extern u16 *D_801CFCF0;
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);


typedef struct debugMenuMain_StructInput {
    u8 pad[0x1C8];
    u16 buttons;
    u8 pad2[6];
    u16 repeat;
    u8 pad3[0x42FE - 0x1D2];
    u8 mode;
} debugMenuMain_StructInput;
typedef struct debugMenuMain_StructState {
    u8 pad[4];
    u16 selection;
    u8 pad2[0xF6 - 6];
    u8 flag;
} debugMenuMain_StructState;
extern debugMenuMain_StructState gGameWork;
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void debugSelectHook();
extern u8 D_801CE8A8[];
extern u8 D_801CE8B0[];
extern u8 D_801CE8B8[];
extern u8 D_801CE8C0[];
extern u8 D_801CE8C8[];
extern u8 D_801CE8D0[];
extern u8 D_801CE8D8[];
extern u8 D_801CE8E0[];
extern u8 D_801CE8E8[];
extern u8 D_801CE8F0[];
extern u8 D_801CE8F8[];
extern u8 D_801CE900[];
extern u8 D_801CE908[];
extern u8 D_801CE910[];
extern u8 D_801CE918[];
extern u8 D_801CE920[];
extern u8 D_801CE928[];
typedef struct debugMenuMain_Menu {
    u16 count;
    u16 selection;
} debugMenuMain_Menu;
#define MENU (*(debugMenuMain_Menu *)D_801CFCF0)
#define INPUT (*(debugMenuMain_StructInput *)&D_800892B0)

void debugMenuMain(s32 arg0, s32 arg1) {
    if ((INPUT.buttons & 0x808) || (INPUT.repeat & 0x800)) {
        if (INPUT.mode == 1) {
            if (MENU.selection == 0) MENU.selection = 6;
            else MENU.selection--;
        } else {
            if (MENU.selection == 0) MENU.selection = 16;
            else MENU.selection--;
        }
        MENU.count = 0;
    }
    if ((INPUT.buttons & 0x404) || (INPUT.repeat & 0x400)) {
        if (INPUT.mode == 1) {
            if (MENU.selection == 6) MENU.selection = 0;
            else MENU.selection++;
        } else {
            if (MENU.selection == 16) MENU.selection = 0;
            else MENU.selection++;
        }
        MENU.count = 0;
    }
    if (INPUT.mode == 1) {
        msgPrintf(1U, 100, (s16)(MENU.selection * 12 + 96), D_801CE8A8, 1);
    } else {
    switch (MENU.selection) {
    case 0: msgPrintf(1U,106,0x2C,D_801CE8B0,5,2); break;
    case 1: msgPrintf(1U,106,0x3E,D_801CE8B8,5,2); break;
    case 2: msgPrintf(1U,106,0x46,D_801CE8C0,5,2); break;
    case 3: msgPrintf(1U,106,0x4E,D_801CE8C8,5,2); break;
    case 4: msgPrintf(1U,106,0x56,D_801CE8D0,5,2); break;
    case 5: msgPrintf(1U,106,0x5E,D_801CE8D8,5,2); break;
    case 6: msgPrintf(1U,106,0x66,D_801CE8E0,5,2); break;
    case 7: msgPrintf(1U,106,0x6E,D_801CE8E8,5,2); break;
    case 8: msgPrintf(1U,106,0x76,D_801CE8F0,5,2); break;
    case 9: msgPrintf(1U,106,0x7E,D_801CE8F8,5,2); break;
    case 10: msgPrintf(1U,106,0x86,D_801CE900,5,2); break;
    case 11: msgPrintf(1U,106,0x8E,D_801CE908,5,2); break;
    case 12: msgPrintf(1U,106,0x9E,D_801CE910,5,2); break;
    case 13: msgPrintf(1U,106,0xA6,D_801CE918,5,2); break;
    case 14: msgPrintf(1U,106,0xAE,D_801CE920,5,2); break;
    case 15: msgPrintf(1U,106,0xBE,D_801CE928,5,2); break;
    }
    }
    if (INPUT.buttons & 0xF000) {
        if (INPUT.mode == 1) {
            if (MENU.selection != 6) {
                if (MENU.selection == 0) roomRequestChange(7,gGameWork.selection,0,0,2);
                else roomRequestChange(7,gGameWork.selection,0,0,0);
            } else roomRequestChange(20,190,0,0,0);
        } else if (MENU.selection == 0) {
            roomRequestChange(15,gGameWork.selection,0,0,2);
        } else if (MENU.selection != 15) {
            debugSelectHook(MENU.selection,INPUT.mode);
            roomRequestChange(15,gGameWork.selection,0,0,0);
        } else {
            roomRequestChange(20,190,0,0,0);
        }
    }
    if (INPUT.mode == 1) {
        switch (MENU.selection) {
        case 0: gGameWork.selection = 0; break;
        case 1: gGameWork.selection = 0x104; break;
        case 2: gGameWork.selection = 0x8C; break;
        case 3: gGameWork.selection = 0x6E; break;
        case 4: gGameWork.selection = 0x82; break;
        case 5: gGameWork.selection = 0x78; break;
        case 6: gGameWork.selection = 0xC2; break;
        }
    } else {
        switch (MENU.selection) {
        case 0: gGameWork.selection = 0x104; gGameWork.flag = 0; break;
        case 1: gGameWork.selection = 0; gGameWork.flag = 0; break;
        case 2: gGameWork.selection = 10; gGameWork.flag = 0; break;
        case 3: gGameWork.selection = 20; gGameWork.flag = 0; break;
        case 4: gGameWork.selection = 30; gGameWork.flag = 0; break;
        case 5: gGameWork.selection = 40; gGameWork.flag = 0; break;
        case 6: gGameWork.selection = 50; gGameWork.flag = 0; break;
        case 7: gGameWork.selection = 60; gGameWork.flag = 0; break;
        case 8: gGameWork.selection = 75; gGameWork.flag = 0; break;
        case 9: gGameWork.selection = 80; gGameWork.flag = 0; break;
        case 10: gGameWork.selection = 90; gGameWork.flag = 0; break;
        case 11: gGameWork.selection = 100; gGameWork.flag = 0; break;
        case 12: gGameWork.selection = 140; gGameWork.flag = 0; break;
        case 13: gGameWork.selection = 150; gGameWork.flag = 0; break;
        case 14: gGameWork.selection = 154; gGameWork.flag = 0; break;
        case 15: gGameWork.selection = 190; gGameWork.flag = 0; break;
        }
    }
    MENU.count += 1;
}
