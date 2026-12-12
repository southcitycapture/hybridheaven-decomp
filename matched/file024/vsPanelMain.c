#include "context.h"

extern u8 D_800692B0[];
extern u8 D_801CD0D0;
extern const u8 D_801CF30C[];
extern const u8 D_801CF314[];

typedef struct vsPanelMain_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
} vsPanelMain_Struct;
typedef struct vsPanelMain_StructInput {
    u8 pad0[0x1C8];
    u16 unk1C8;
    u8 pad1CA[6];
    u16 unk1D0;
} vsPanelMain_StructInput;

void vsPanelMain(vsPanelMain_Struct *arg0, s32 arg1) {
    u16 buttons;
    u16 pressed;
    u8 color;
    u8 changed;
    s32 confirm;
    u8 index;
    vsPanelMain_StructInput *input;
    extern void func_8001B204();
    extern void gobjSetMidProc();

    index = arg0->unk90;
    input = (vsPanelMain_StructInput *) (D_800692B0 + (index << 5) + 0x20000);
    buttons = input->unk1D0;
    color = 0xFF;
    pressed = input->unk1C8;
    changed = 1;
    if (D_801CFDB8[index] == 0) {
        if ((buttons & 0x800) && (D_801CFDA6[index] >= 2)) {
            D_801CFDA6[index]--;
        } else if ((buttons & 0x400) && (D_801CFDA6[index] < 3)) {
            D_801CFDA6[index]++;
        } else {
            confirm = pressed & 0x8000;
            if (confirm && (D_801CFDA6[index] < 3)) {
                D_801CFDA6[index]++;
            } else if ((buttons & 0x100) && (D_801CFDA6[index] == 3)) {
                D_801CFDA6[index]++;
            } else if ((buttons & 0x200) && (D_801CFDA6[index] == 4)) {
                D_801CFDA6[index]--;
            } else if (confirm && (D_801CFDA6[index] == 3) && (vsSelectTakenByOther(index) == 0)) {
                vsPanelSetImage(arg0, 1);
                D_801CFDB8[arg0->unk90] = 1;
                D_801CD0D0 = arg0->unk90;
            } else {
                changed = 0;
            }
        }
        index = arg0->unk90;
    }
    if (D_801CFDA6[index] == 2) {
        if ((buttons & 0x100) && (D_801CD0C8[index] < 10)) {
            D_801CD0C8[index]++;
            index = arg0->unk90;
        }
        if ((buttons & 0x200) && (D_801CD0C8[index] >= -9)) {
            D_801CD0C8[index]--;
            index = arg0->unk90;
        }
    } else {
        color = 0x78;
    }
    if (D_801CD0C8[index] > 0) {
        func_8001B204((u8)((u32)index + 4), (s16)((s16)(s32)D_801CCF68[index][0] + 1000), 0xAB, D_801CF30C, color, D_801CD0C8[index]);
    } else {
        func_8001B204((u8)((u32)index + 4), (s16)((s16)(s32)D_801CCF68[index][0] + 1000), 0xAB, D_801CF314, color, D_801CD0C8[index]);
    }
    vsPanelColorEntries(arg0);
    if (changed) {
        vsPanelColorModeRows((u8 *)arg0);
        if (D_801CFDB8[arg0->unk90] != 0) {
            func_80020744(0x104);
            gobjSetMidProc(arg0, vsPanelConfirmed);
            return;
        }
        func_80020744(0x300);
        return;
    }
    if ((D_801CFDA6[arg0->unk90] == 4) && (pressed & 0x8000)) {
        D_801CD0CC = 1;
        func_80020744(0x104);
        arg0->unk3C = 0x14;
        sndPlay(7);
        gobjSetMidProc(arg0, vsSelectLeave);
    }
}
