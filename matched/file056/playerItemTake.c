#include "common.h"
extern void D_80130E34(s32, s32, f32, s32, f32 *, f32 *);
typedef struct itemGetPopupInit_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupInit_StructG;
extern itemGetPopupInit_StructG *D_801BBCD8;
extern u8 D_801BBE22[];
extern u8 D_80388968[];
extern u8 D_803889B0;
extern s32 D_8038A900;
extern s32 D_8038A90C;
extern s32 gobjCreateChild(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern s32 itemGetName(u8);
typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
extern itemGetPopupInit_StructA *itemCreateModelById(s32, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 itemObjGetKind(s32);
extern s32 itemObjGetPos(u16, void *);
extern s32 itemObjIsBox(u16);
extern s32 itemObjBoxGetStyle(u16);
typedef struct playerItemReach_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} playerItemReach_S1;
typedef struct playerItemReach_S0 {
    u8 pad0[0x5C];
    playerItemReach_S1 *unk5C;
} playerItemReach_S0;
void playerItemShowIcon(s32 arg0, s32 arg1);


typedef struct playerItemTake_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} playerItemTake_StructB;

typedef struct playerItemTake_StructA {
    u8 pad0[0x30];
    playerItemTake_StructB *unk30;
} playerItemTake_StructA;

typedef struct playerItemTake_StructVec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemTake_StructVec;
extern void evtFlagSet(s32);
extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern void humanoidSetBodyMotion(s32, playerItemTake_StructVec);
extern s32 itemAddCount(u8, s32, s32);
extern s32 itemObjRemove(volatile u16, u16);
extern s32 itemObjSetKind(u16, u8);
extern playerItemTake_StructVec D_80388988;
extern playerItemTake_StructVec D_803889A0;
extern const u8 D_80389454[];
extern const u8 D_8038947C[];
extern const u8 D_80389484[];
extern const u8 D_803894A0[];
extern const u8 D_803894C8[];

extern void D_8013A28C(s32, s32, s32, s32);
extern s32 D_801494A4(void *, u8, f32, f32, f32, s32);
void playerItemTake(s32 arg0, s32 arg1) {
    playerItemReach_S1 *sp6C;
    s32 storage_id;
    u8 sp67;
    s32 transfer_failed;
    s32 item_name;
    f32 sp58;
    f32 sp54;
    s32 elevation_mode;
    s32 alternate_transfer_failed;
    s32 alternate_item_name;
    s32 model;
    f32 scale;
    f32 sp34[3];
    s32 container_mode;
    s32 icon;

    sp6C = ((playerItemReach_S0 *)arg0)->unk5C;
    sp58 = 160.0f;
    sp54 = 120.0f;
    storage_id = *(u16 *)(D_801BBE22 + 0x12);
    sp67 = (u8)itemObjGetKind(storage_id);
    model = gobjCreateChild(arg0, D_80388968);
    D_8038A90C = model;
    D_803889B0 = 0;
    container_mode = itemObjIsBox(*(u16 *)(D_801BBE22 + 0x12));
    if (container_mode != 0) {
        if ((sp67 & 0xFF) != 0) {
            icon = (s32)itemCreateModelById(arg0, sp67, 225.0f, 80.0f, 0.0f, 1);
            D_8038A900 = icon;
            itemObjGetPos(*(u16 *)(D_801BBE22 + 0x12), sp34);
            elevation_mode = itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12));
            if (!(elevation_mode & 0xFF)) {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp34[0], sp34[1] + 5.0f, *(s32 *)&sp34[2], &sp58, &sp54);
            } else {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp34[0], sp34[1] + 15.0f, *(s32 *)&sp34[2], &sp58, &sp54);
            }
            if (sp58 < 0.0f) {
                sp58 = 0.0f;
            }
            if (sp54 < 0.0f) {
                sp54 = 0.0f;
            }
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk4 = sp58;
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk8 = sp54;
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk20 = 0.01313f;
            scale = ((playerItemTake_StructA *)D_8038A900)->unk30->unk20;
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk1C = scale;
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk18 = scale;
            transfer_failed = itemAddCount(sp67, 1, 0);
            if (transfer_failed != 0) {
                D_8001B204(0xF, 0x7D0, 0xB0, D_80389454, 4, 0);
                D_803889B0 = 1;
            } else {
                item_name = itemGetName(sp67);
                D_8001B204(0xF, 0x7D0, 0xB0, D_8038947C, 4, 0, item_name);
                itemObjSetKind(*(u16 *)(D_801BBE22 + 0x12), 0);
            }
            itemHighlightCreate(arg0, (void *)D_8038A900, sp67);
        } else {
            D_8001B204(0xF, 0x7D0, 0xB0, D_80389484, 4, 0);
        }
    } else {
        alternate_transfer_failed = itemAddCount(sp67, 1, 0);
        if (alternate_transfer_failed != 0) {
            D_8001B204(0xF, 0x7D0, 0xB0, D_803894A0, 4, 0);
        } else {
            alternate_item_name = itemGetName(sp67);
            D_8001B204(0xF, 0x7D0, 0xB0, D_803894C8, 4, 0, alternate_item_name);
            itemObjRemove(*(u16 *)(D_801BBE22 + 0x12), 0);
            if (sp67 == 0x26) {
                evtFlagSet(0x272);
            }
        }
    }
    if (sp6C->unk1C == 0x0168003C) {
        humanoidSetBodyMotion(arg1, D_80388988);
    } else {
        humanoidSetBodyMotion(arg1, D_803889A0);
    }
    gobjSetMidProc(arg0, playerItemShowIcon);
}
