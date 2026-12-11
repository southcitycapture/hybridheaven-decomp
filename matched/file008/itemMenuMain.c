#include "common.h"
extern u8 gItemTable[];
extern u8 D_80181ABD[];
extern s32 gItemPreviewDobj;
extern s32 gItemPreviewHiDobj;
extern u8 D_801BBBF0[];
typedef struct gobjGetJointPos_S { u8 pad[0x5C]; s32 unk5C; } gobjGetJointPos_S;
extern gobjGetJointPos_S *D_801BBCCC;
extern s8 D_801BCC25;
typedef struct pauseMenuUpdateHighlight_Struct {
    u8 pad0[0x10];
    struct pauseMenuUpdateHighlight_Struct *unk10;
} pauseMenuUpdateHighlight_Struct;
extern pauseMenuUpdateHighlight_Struct *gPauseMenuFrames;
extern void gobjSetMidProc(void *, void *);
extern void dobjDestroy(s32);
extern void func_80020744();
extern s32 func_80126944(void);
extern u8 itemGetCount(u8, s32);
extern void dobjListDestroy(s32);
void msgClearLines(u8 arg0);
void msgClearLinesFrom(u8 arg0);
s32 itemMenuGridIndex(s32 arg0, s32 arg1);
typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;
s32 itemMenuSlotHasItem(itemMenuSlotHasItem_Struct *arg0);
typedef struct itemMenuCreatePreview_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} itemMenuCreatePreview_Struct;
void itemMenuCreatePreview(itemMenuCreatePreview_Struct *arg0);
struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void itemMenuSpinPreview(struct itemMenuSpinPreview_Obj *arg0, s16 arg1);
typedef struct itemMenuCanUse_StructC {
    u8 pad[0x33];
    s8 f : 1;
} itemMenuCanUse_StructC;
typedef struct itemMenuCanUse_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    itemMenuCanUse_StructC *unk98;
    s32 unk9C;
} itemMenuCanUse_Struct;
s32 itemMenuCanUse(itemMenuCanUse_Struct *arg0);
typedef struct itemMenuShowInfo_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad2[5];
    void *unk98;
} itemMenuShowInfo_Struct;
void itemMenuShowInfo(itemMenuShowInfo_Struct *arg0);
void itemMenuSetCursorPos(s8 arg0, s8 arg1);
void itemMenuBlinkCursor(void);
typedef struct itemMenuCheckPageTurn_StructInner {
    u8 pad[4];
    u16 unk4;
} itemMenuCheckPageTurn_StructInner;
typedef struct itemMenuCheckPageTurn_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    itemMenuCheckPageTurn_StructInner *unkA4;
} itemMenuCheckPageTurn_Struct;
s32 itemMenuCheckPageTurn(itemMenuCheckPageTurn_Struct *arg0, s32 arg1);
typedef struct itemMenuWrapCursor_Struct {
    u8 pad[0x95];
    s8 unk95;
    s8 unk96;
} itemMenuWrapCursor_Struct;
void itemMenuWrapCursor(itemMenuWrapCursor_Struct *arg0);
void itemMenuClear(s32 arg0);
typedef struct itemMenuSetProcDelayed_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} itemMenuSetProcDelayed_Struct;
void itemMenuSetProcDelayed(itemMenuSetProcDelayed_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
void itemMenuApplyLightDir(void);
extern void pauseMenuBuild();
void itemMenuUseStart(itemMenuSlotHasItem_Struct *arg0, s32 arg1);
extern void pauseMenuClose();
extern void func_801FBB20();
extern s32 battleCmdDimmerClose(void);


typedef struct itemMenuMain_StructInner {
    u8 pad[0xAA];
    s8 unkAA;
    s8 unkAB;
} itemMenuMain_StructInner;

typedef struct itemMenuMain_StructInput {
    u8 pad[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} itemMenuMain_StructInput;

typedef struct itemMenuMain_StructRecord {
    u8 mask;
    u8 kind;
    u8 pad[4];
} itemMenuMain_StructRecord;

typedef struct itemMenuMain_Struct {
    u8 pad[0xC];
    itemMenuMain_StructInner *unkC;
    u8 pad10[0x80];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad93[2];
    s8 unk95;
    s8 unk96;
    u8 pad97;
    u8 *unk98;
    u8 pad9C[8];
    itemMenuMain_StructInput *unkA4;
} itemMenuMain_Struct;
extern void func_8001F75C(void *);
extern void battleItemSetEffective(void *);
extern s32 itemAddCount(u8, s8, u8);
extern void itemUse(void *, u8);
extern u16 D_801BCAE0;

void itemMenuMain(itemMenuMain_Struct *arg0, s32 arg1) {
    itemMenuMain_StructInput *sp2C;
    u8 *sp28;
    u16 temp_v0;
    s8 var_a2;
    s8 var_a3;
    u8 sp23;
    u16 m;

    sp2C = arg0->unkA4;
    sp28 = arg0->unk98;
    temp_v0 = sp2C->unkC;
    var_a2 = 0;
    var_a3 = 0;
    if (temp_v0 & 0x800) var_a3 = -1;
    else if (temp_v0 & 0x400) var_a3 = 1;
    else if (temp_v0 & 0x200) var_a2 = -1;
    else if (temp_v0 & 0x100) var_a2 = 1;
    itemMenuApplyLightDir();
    itemMenuBlinkCursor();
    itemMenuSpinPreview((void *)arg0, 0x80);
    if (var_a2 || var_a3) {
        func_80020744(0x300);
        arg0->unk95 += var_a2;
        arg0->unk96 += var_a3;
        itemMenuWrapCursor((void *)arg0);
        itemMenuSetCursorPos(arg0->unk95, arg0->unk96);
        arg0->unk90 = itemMenuGridIndex((u8)arg0->unk95, (u8)arg0->unk96);
        dobjDestroy(gItemPreviewDobj);
        dobjDestroy(gItemPreviewHiDobj);
        itemMenuCreatePreview((void *)arg0);
        itemMenuShowInfo((void *)arg0);
        return;
    }
    if (itemMenuCheckPageTurn((void *)arg0, arg1)) {
        arg0->unk90 = itemMenuGridIndex((u8)arg0->unk95, (u8)arg0->unk96);
        itemMenuCreatePreview((void *)arg0);
        itemMenuShowInfo((void *)arg0);
        return;
    }
    temp_v0 = sp2C->unk4;
    if (temp_v0 & 0x4000) {
        msgClearLinesFrom(2);
        if (func_80126944() == 0) {
            dobjListDestroy((s32)gPauseMenuFrames);
            itemMenuSetProcDelayed((void *)arg0, (s32)pauseMenuBuild, 2, 0);
            return;
        }
        if (func_80126944() == 1) {
            battleCmdDimmerClose();
            itemMenuClear((s32)arg0);
            func_801FBB20();
            itemMenuSetProcDelayed((void *)arg0, (s32)pauseMenuClose, 2, 0);
        }
    } else {
        if ((temp_v0 & 0x1000) && (func_80126944() == 0)) {
            itemMenuClear((s32)arg0);
            itemMenuSetProcDelayed((void *)arg0, (s32)pauseMenuClose, 2, 1);
            return;
        }
        m = sp2C->unk4;
        if (sp28 == D_801BBBF0 + 0x44C) sp23 = 0;
        else sp23 = 1;
        if (m & 0x8000) {
            s32 k;
            itemMenuMain_StructRecord *p;
            k = sp23;
            p = (itemMenuMain_StructRecord *)&gItemTable[arg0->unk91 * 0x78 + arg0->unk90 * 6];
            if ((arg0->unk92 & p->mask) && itemGetCount(p->kind, k) && itemMenuSlotHasItem((void *)arg0) && itemMenuCanUse((void *)arg0)) {
                func_8001F75C(D_801BBCCC);
                sp28[0x2D9] = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
                battleItemSetEffective(sp28);
                itemAddCount(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], -1, sp23);
                if (func_80126944() == 0) {
                    itemUse(D_801BBCCC, D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6]);
                } else if (func_80126944() == 1) {
                    arg0->unkC->unkAB = 1;
                    arg0->unkC->unkAA = arg0->unk91;
                    D_801BCAE0 = *(u16 *)(D_801BBBF0 + 0xEF0) & 0xFFEF;
                }
                msgClearLines(0x1C);
                D_801BCC25 = 2;
                func_801FBB20();
                func_80020744(4);
                func_80020744(0x104);
                gobjSetMidProc(arg0, itemMenuUseStart);
            }
        }
    }
}
