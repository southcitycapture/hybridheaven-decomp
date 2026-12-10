#include "common.h"
extern u8 gItemTable[];
extern u8 D_80181ABD[];
extern s32 gItemPreviewDobj;
extern s32 gItemPreviewHiDobj;
extern u8 D_801BBBF0[];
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


typedef struct itemMenuCreatePreview_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} itemMenuCreatePreview_Rec;

typedef struct itemMenuCreatePreview_Obj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct itemMenuCreatePreview_Inner *unk30;
} itemMenuCreatePreview_Obj;

struct itemMenuCreatePreview_Inner {
    u8 pad0[0x12];
    s16 unk12;
};

typedef struct itemMenuCreatePreview_Blk {
    u8 pad[0x44C];
} itemMenuCreatePreview_Blk;
extern u8 func_8013D4A0(u8, s32);
extern s32 itemMenuCreateIcon(void *, u16, u8, f32, f32, f32, s32);

void itemMenuCreatePreview(itemMenuCreatePreview_Struct *arg0) {
    void *cur;
    u8 sp33;
    s32 var_v0;
    s16 h;

    cur = arg0->unk98;
    if (cur == (void *)((itemMenuCreatePreview_Blk *)D_801BBBF0 + 1)) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    sp33 = func_8013D4A0(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], var_v0 & 0xFF);
    gItemPreviewDobj = itemMenuCreateIcon(arg0, ((itemMenuCreatePreview_Rec *)(gItemTable + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk2, ((itemMenuCreatePreview_Rec *)(gItemTable + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk4, 225.0f, 88.0f, 0.0f, 1);
    gItemPreviewHiDobj = itemMenuCreateIcon(arg0, ((itemMenuCreatePreview_Rec *)(gItemTable + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk2, ((itemMenuCreatePreview_Rec *)(gItemTable + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk5, 225.0f, 88.0f, 0.0f, 2);
    h = arg0->unkA0;
    ((itemMenuCreatePreview_Obj *)gItemPreviewDobj)->unk30->unk12 = h;
    ((itemMenuCreatePreview_Obj *)gItemPreviewHiDobj)->unk30->unk12 = h;
    if ((sp33 == 0) || (itemMenuSlotHasItem((itemMenuSlotHasItem_Struct *)arg0) == 0)) {
        ((itemMenuCreatePreview_Obj *)gItemPreviewDobj)->unk22 = 0;
        ((itemMenuCreatePreview_Obj *)gItemPreviewHiDobj)->unk22 = 0;
    }
}
