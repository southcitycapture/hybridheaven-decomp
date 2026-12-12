#include "common.h"
extern s32 gItemPreviewDobj;
extern s32 gItemPreviewHiDobj;
typedef struct gobjGetJointPos_S { u8 pad[0x5C]; s32 unk5C; } gobjGetJointPos_S;
extern gobjGetJointPos_S *D_801BBCCC;
extern s8 D_801BCC25;
typedef struct pauseMenuUpdateHighlight_Struct {
    u8 pad0[0x10];
    struct pauseMenuUpdateHighlight_Struct *unk10;
} pauseMenuUpdateHighlight_Struct;
extern pauseMenuUpdateHighlight_Struct *gPauseMenuFrames;
extern s32 gobjCollectDobjs();
extern s32 battleIsActive(void);
extern void dobjListDestroy(s32);
typedef struct itemMenuCreatePreview_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} itemMenuCreatePreview_Struct;
struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void itemMenuSpinPreview(struct itemMenuSpinPreview_Obj *arg0, s16 arg1);
s32 itemTargetsOther(u8 arg0);
typedef struct gobjGetJointPos_V { s32 a, b, c; } gobjGetJointPos_V;
gobjGetJointPos_V gobjGetJointPos(gobjGetJointPos_S *arg0, u16 arg1);
typedef struct itemMenuSetProcDelayed_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} itemMenuSetProcDelayed_Struct;
void itemMenuSetProcDelayed(itemMenuSetProcDelayed_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
typedef struct itemPreviewSyncHighlight_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemPreviewSyncHighlight_Inner;
typedef struct itemPreviewSyncHighlight_Outer {
    u8 pad[0x30];
    itemPreviewSyncHighlight_Inner *unk30;
} itemPreviewSyncHighlight_Outer;
extern void itemMenuUseEnd(s32, s32);

extern void camProjectScreen(s32, s32, s32, s32, f32 *, f32 *);
extern void joyResetRepeat(s32);
extern gobjGetJointPos_S *D_801BBCDC;
extern u8 D_801BCC20;

typedef struct itemMenuUseFly_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} itemMenuUseFly_Struct_Cam;
extern itemMenuUseFly_Struct_Cam *D_801BBCD8;

void itemMenuUseFly(s32 arg0, s32 arg1) {
    f32 sp54;
    f32 sp50;
    f32 ten;
    f32 fa0;
    f32 ft5;
    f32 fa1;
    gobjGetJointPos_V sp34;
    u8 *sp30;
    f32 fv0;
    s32 mode;

    sp54 = 160.0f;
    sp50 = 120.0f;
    sp30 = ((itemMenuCreatePreview_Struct *)arg0)->unk98;
    mode = battleIsActive();
    if (mode == 0) {
        sp34 = gobjGetJointPos(D_801BBCCC, 3);
    } else if (battleIsActive() == 1) {
        if (D_801BCC20 != 0) {
            if (itemTargetsOther(sp30[0x2D9]) != 0) {
                sp34 = gobjGetJointPos(D_801BBCCC, 3);
            } else {
                sp34 = gobjGetJointPos(D_801BBCDC, 3);
            }
        } else if (itemTargetsOther(sp30[0x2D9]) != 0) {
            sp34 = gobjGetJointPos(D_801BBCDC, 3);
        } else {
            sp34 = gobjGetJointPos(D_801BBCCC, 3);
        }
    }
    camProjectScreen(D_801BBCD8->unk2C, sp34.a, sp34.b, sp34.c, &sp54, &sp50);
    gobjCollectDobjs(arg0);
    if (sp54 < 0.0f) {
        sp54 = 0;
    }
    if (sp50 < 0.0f) {
        sp50 = 0;
    }
#define P1 (*(itemPreviewSyncHighlight_Outer **)&gItemPreviewDobj)
#define P2 (*(itemPreviewSyncHighlight_Outer **)&gItemPreviewHiDobj)
    ten = 10.0f;
    fa0 = (sp54 - P1->unk30->unk4) / ten;
    ft5 = (sp50 - P1->unk30->unk8) / ten;
    fa1 = ((0.03) - P1->unk30->unk18) / ten;
    P1->unk30->unk4 = P1->unk30->unk4 + fa0;
    P2->unk30->unk4 = P1->unk30->unk4;
    P1->unk30->unk8 = P1->unk30->unk8 + ft5;
    P2->unk30->unk8 = P1->unk30->unk8;
    P1->unk30->unk20 = P1->unk30->unk20 + fa1;
    P1->unk30->unk1C = fv0 = P1->unk30->unk20;
    P1->unk30->unk18 = fv0;
    P2->unk30->unk20 = fv0;
    P2->unk30->unk1C = fv0;
    P2->unk30->unk18 = fv0;
    itemMenuSpinPreview((struct itemMenuSpinPreview_Obj *)arg0, 0x2E0);
    if ((fa0 < 0.0f ? -fa0 : fa0) < 1.0f) {
        if ((ft5 < 0.0f ? -ft5 : ft5) < 1.0f) {
            dobjListDestroy((s32)gPauseMenuFrames);
            D_801BCC25 = 1;
            if (battleIsActive() == 0) {
                joyResetRepeat(0);
            }
            itemMenuSetProcDelayed((itemMenuSetProcDelayed_Struct *)arg0, (s32)itemMenuUseEnd, 2, 1);
        }
    }
}
