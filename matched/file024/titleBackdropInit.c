#include "context.h"

typedef struct titleBackdropInit_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} titleBackdropInit_Sub;
typedef struct titleBackdropInit_Obj {
    u8 pad[0x30];
    titleBackdropInit_Sub *unk30;
} titleBackdropInit_Obj;
extern f32 D_801CF294;
void titleBackdropScroll();

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
void titleBackdropInit(s32 arg0, titleBackdropInit_Obj **arg1) {
    titleIntroPartsInit_V sp60;
    u8 i;
    f32 k;

    sp60 = gSdataModelDobjDesc;
    for (i = 0, k = (0.10000000149011612f); i < 3; i++) {
        dobjCreate((void *)arg0, &sp60);
        gobjCollectDobjs((void *)arg0);
        objSetDobjKindModel(arg0, i, 0x228, 0x2A);
        arg1[i]->unk30->unk24 = 0x15;
        arg1[i]->unk30->unk30 = dobjFlagsToDisplayList(arg1[i]);
        arg1[i]->unk30->unk4 = 0.0f;
        arg1[i]->unk30->unk8 = -(i * 0xA0);
        arg1[i]->unk30->unkC = 0.0f;
        arg1[i]->unk30->unk18 = k;
        arg1[i]->unk30->unk1C = k;
        arg1[i]->unk30->unk20 = k;
        arg1[i]->unk30->unk10 = 0;
        arg1[i]->unk30->unk12 = 0;
        arg1[i]->unk30->unk14 = 0;
        arg1[i]->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        arg1[i]->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        arg1[i]->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        arg1[i]->unk30->unk4F = 0x61;
    }
    gobjSetMidProc(arg0, titleBackdropScroll);
}
