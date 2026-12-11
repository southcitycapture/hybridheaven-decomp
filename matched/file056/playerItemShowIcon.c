#include "common.h"
extern void D_80130E34(s32, s32, f32, s32, f32 *, f32 *);
typedef struct playerItemCheck_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} playerItemCheck_StructB;
typedef struct playerItemCheck_StructG {
    u8 pad0[0x2C];
    playerItemCheck_StructB *unk2C;
} playerItemCheck_StructG;
extern playerItemCheck_StructG *D_801BBCD0;
typedef struct itemGetPopupInit_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupInit_StructG;
extern itemGetPopupInit_StructG *D_801BBCD8;
extern u8 D_801BBE22[];
extern s16 D_803889AC;
extern u8 D_803889B0;
extern s32 D_8038A900;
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
extern itemGetPopupInit_StructA *D_8038A910;
typedef struct itemGetPopupMain_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupMain_StructB;
typedef struct itemGetPopupMain_StructA {
    u8 pad0[0x30];
    itemGetPopupMain_StructB *unk30;
} itemGetPopupMain_StructA;
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
extern void gobjSetMidProc(s32, void *);
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();
extern s32 func_8014B4A0(u16, void *);
extern s32 itemObjBoxGetStyle(u16);
void playerItemWaitMotion(s32 arg0, s32 arg1);

extern const f64 D_80389500;
extern const f64 D_80389508;
extern s32 D_8014C1F0(s32);
extern s32 itemObjBoxClose(unsigned int);

#undef OBJ
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)

void playerItemShowIcon(s32 arg0, s32 arg1) {
    f32 sp48[4];
    f32 sp44;
    f32 sp40;
    f32 dx;
    f32 dy;
    f32 dx2;
    void *sp28;

    sp44 = 160.0f;
    sp40 = 120.0f;
    if (D_8038A900 != 0) {
        OBJ->unk30->unk12 += 0x80;
        if (D_803889AC < 0x14) {
#define k 0.85
            dx = (225.0f - OBJ->unk30->unk4) / 10.0f;
            dy = (80.0f - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 += dx;
            OBJ->unk30->unk8 += dy;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 / k;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C / k;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 / k;
        } else if (D_803889AC >= 0x33) {
            if (D_803889B0 != 0) {
                func_8014B4A0(*(u16 *)(D_801BBE22 + 0x12), sp48);
                if (!(itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12)) & 0xFF)) {
                    D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp48[0], sp48[1] + 5.0f, *(s32 *)&sp48[2], &sp44, &sp40);
                } else {
                    D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp48[0], sp48[1] + 15.0f, *(s32 *)&sp48[2], &sp44, &sp40);
                }
            } else if (!(itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12)) & 0xFF)) {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 8.0f, *(s32 *)&D_801BBCD0->unk2C->unkC, &sp44, &sp40);
            } else {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0f, *(s32 *)&D_801BBCD0->unk2C->unkC, &sp44, &sp40);
            }
            if (sp44 < 0.0f) {
                sp44 = 0.0f;
            }
            if (sp40 < 0.0f) {
                sp40 = 0.0f;
            }
#undef k
#define k 0.85
            dx2 = (sp44 - OBJ->unk30->unk4) / 10.0f;
            dy = (sp40 - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 += dx2;
            OBJ->unk30->unk8 += dy;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 * k;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C * k;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 * k;
        }
    } else {
        gobjSetMidProc(arg0, playerItemWaitMotion);
    }
    if (D_803889AC++ >= 0x47) {
        sp28 = playerItemWaitMotion;
        dobjDestroy(D_8038A900);
        itemHighlightDestroy();
        camera_delete(0x10);
        if (D_803889B0 != 0) {
            itemObjBoxClose(*(u16 *)(D_801BBE22 + 0x12));
        }
        gobjSetMidProc(arg0, sp28);
    }
}
