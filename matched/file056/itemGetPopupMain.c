#include "common.h"
typedef struct playerItemEnd_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} playerItemEnd_Globals;
extern struct playerItemEnd_Globals D_801BBBF0;
extern s16 D_803889B4;
extern s32 D_8038A90C;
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
extern s32 D_8038A900;
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
extern void gobjDestroy(void *);

extern void dobjDestroy(s32);
extern void func_8001B204(s32, s32, s32, void *);
extern s32 camera_delete(u16);
extern s32 func_80126E88(s32);
extern void itemHighlightDestroy();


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

typedef struct itemGetPopupMain_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} itemGetPopupMain_Pos;

typedef struct itemGetPopupMain_Cam {
    u8 pad0[0x2C];
    itemGetPopupMain_Pos *unk2C;
} itemGetPopupMain_Cam;

typedef struct itemGetPopupMain_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupMain_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_80379690[];
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
#define GB ((u8 *)&D_801BBBF0)
#define CAMA (*(itemGetPopupMain_Cam **)(GB + 0xE0))
#define CAMB (*(itemGetPopupMain_CamB **)(GB + 0xE8))

void itemGetPopupMain(s32 arg0, s32 arg1) {
    f32 sp44;
    f32 sp40;
    f32 t;
    f32 u;
    f32 t2;
    f32 u2;

    if (D_8038A910 != NULL) {
        OBJ->unk30->unk12 += 0x80;
        if (D_803889B4 < 0x14) {
            t = (225.0f - OBJ->unk30->unk4) / 10.0f;
            u = (80.0f - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 = OBJ->unk30->unk4 + t;
            OBJ->unk30->unk8 = OBJ->unk30->unk8 + u;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 / 0.85;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C / 0.85;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 / 0.85;
        } else if (D_803889B4 >= 0x33) {
            D_80130E34(CAMB->unk2C, CAMA->unk2C->unk4, CAMA->unk2C->unk8 + 14.0f, CAMA->unk2C->unkC, &sp44, &sp40);
            if (sp44 < 0.0f) {
                sp44 = 0.0f;
            }
            if (sp40 < 0.0f) {
                sp40 = 0.0f;
            }
            t2 = (sp44 - OBJ->unk30->unk4) / 10.0f;
            u2 = (sp40 - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 = OBJ->unk30->unk4 + t2;
            OBJ->unk30->unk8 = OBJ->unk30->unk8 + u2;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 * 0.85;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C * 0.85;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 * 0.85;
        }
    } else {
        gobjDestroy(arg0);
    }
    if (D_803889B4++ >= 0x47) {
        func_8001B204(0xF, 0, 0, "");
        gobjDestroy(D_8038A90C);
        dobjDestroy((s32)D_8038A910);
        itemHighlightDestroy();
        camera_delete(0x10);
        func_80126E88(0xC1);
        gobjDestroy(arg0);
    }
}
