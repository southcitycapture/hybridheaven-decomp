#include "common.h"
extern u8 D_8038A950[];
extern void func_80020744(s32);
extern void dobjListDestroy(s32 a0);
extern void msgClearLinesFrom(s32 a0);
extern void itemMenuClear(void *a0);
extern void itemMenuSetProcDelayed(void *, s32, u8, u8);
extern void pauseMenuBuild();
extern void pauseMenuClose();
void pauseOptionsDrawMarks(void *arg0);
void pauseOptionsDrawText(void *arg);
struct pauseOptionsMoveCursor_Struct {
    u8 pad0[0x96];
    s8 unk96;
};
void pauseOptionsMoveCursor(struct pauseOptionsMoveCursor_Struct *arg0);
void pauseOptionsApply(u8 *arg0);
typedef struct pauseOptionsMain_Struct {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} pauseOptionsMain_Struct;
typedef struct pauseOptionsMain_Obj {
    u8 pad0[0x96];
    s8 unk96;
    u8 pad1[0xD];
    pauseOptionsMain_Struct *unkA4;
} pauseOptionsMain_Obj;


extern s32 D_8038A99C;

void pauseOptionsMain(pauseOptionsMain_Obj *arg0, s32 arg1) {
    pauseOptionsMain_Struct *sp24;
    u16 f;
    s8 sp21;

    sp24 = arg0->unkA4;
    f = sp24->unkC;
    sp21 = arg0->unk96;
    if ((f & 0x800) && arg0->unk96 > 0) {
        arg0->unk96--;
    } else if ((f & 0x400) && arg0->unk96 < 5) {
        arg0->unk96++;
    } else if (f & 0x100) {
        if (D_8038A950[arg0->unk96] == 1) {
            func_80020744(0x300);
        }
        D_8038A950[arg0->unk96] = 2;
    } else if (f & 0x200) {
        if (D_8038A950[arg0->unk96] == 2) {
            func_80020744(0x300);
        }
        D_8038A950[arg0->unk96] = 1;
    }
    if (sp21 != arg0->unk96) {
        func_80020744(0x300);
    }
    pauseOptionsDrawMarks(arg0);
    pauseOptionsDrawText(arg0);
    pauseOptionsMoveCursor((void *)arg0);
    pauseOptionsApply((u8 *)arg0);
    if (sp24->unk4 & 0x4000) {
        msgClearLinesFrom(2);
        dobjListDestroy(D_8038A99C);
        itemMenuSetProcDelayed(arg0, pauseMenuBuild, 5, 0);
    } else if (sp24->unk4 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 5, 1);
    }
}
