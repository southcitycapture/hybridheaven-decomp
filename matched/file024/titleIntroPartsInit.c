#include "context.h"
void titleIntroPartsPulse(s32 arg0, s32 *arg1);

typedef struct titleIntroPartsInit_Row { f32 f[5]; } titleIntroPartsInit_Row;
typedef struct titleIntroPartsInit_Tab { titleIntroPartsInit_Row r[7]; } titleIntroPartsInit_Tab;
typedef struct titleIntroPartsInit_V { s32 a, b, c, d; } titleIntroPartsInit_V;
typedef struct titleIntroPartsInit_P {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; u8 pad14[4];
    f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30;
} titleIntroPartsInit_P;
typedef struct titleIntroPartsInit_O { u8 pad[0x30]; titleIntroPartsInit_P *unk30; } titleIntroPartsInit_O;

extern titleIntroPartsInit_V gSdataModelDobjDesc;
extern titleIntroPartsInit_Tab D_801CCA48;
extern f32 D_801CF290;
extern s32 fileLoadThrottled(s32, s32, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void dobjSetSegFromKind(s32, s32, s32, u8, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void dobjSetPaletteColor(void *, s32);

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
void titleIntroPartsInit(s32 arg0, titleIntroPartsInit_O **A) {
    titleIntroPartsInit_V spE8;
    titleIntroPartsInit_Tab sp5C;
    u8 i;

    spE8 = gSdataModelDobjDesc;
    sp5C = D_801CCA48;
    if (fileLoadThrottled(arg0, 0x74, 0) != 0) {
        i = 0;
        do {
            dobjCreate((void *)arg0, &spE8);
            gobjCollectDobjs((void *)arg0);
            objSetDobjKindModel(arg0, i, 3, 4);
            dobjSetSegFromKind(arg0, 0x228, 0x2F, i, 0);
            A[i]->unk30->unk24 = 0x12;
            A[i]->unk30->unk30 = dobjFlagsToDisplayList(A[i]);
            A[i]->unk30->unk4 = sp5C.r[i].f[0];
            A[i]->unk30->unk8 = sp5C.r[i].f[1];
            A[i]->unk30->unkC = sp5C.r[i].f[2];
            A[i]->unk30->unk18 = sp5C.r[i].f[3];
            A[i]->unk30->unk1C = sp5C.r[i].f[4];
            A[i]->unk30->unk20 = 0.009999999776482582f;
            A[i]->unk30->unk12 = 0x800;
            dobjSetPaletteColor(A[i], 3);
            i++;
        } while (i < 7);
        dobjResetPulsePhases(0);
        gobjSetMidProc(arg0, titleIntroPartsPulse);
    }
}
