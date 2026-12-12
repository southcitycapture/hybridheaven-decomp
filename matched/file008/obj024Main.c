#include "common.h"


typedef struct obj024Main_StructPos {
    u8 pad[4]; f32 x,y,z; u8 pad10[2]; s16 ang;
} obj024Main_StructPos;
typedef struct obj024Main_StructMid { u8 pad[0x30]; obj024Main_StructPos *p30; } obj024Main_StructMid;
typedef struct obj024Main_StructState { u8 pad[0x10]; u32 unk10; } obj024Main_StructState;
typedef struct obj024Main_StructObj {
    u8 pad[0x24]; obj024Main_StructMid *unk24; u8 pad28[4]; s32 unk2C; u8 pad30[6]; u16 unk36;
    obj024Main_StructState *unk38; u8 pad3C[0x38]; s32 unk74; f32 unk78,unk7C,unk80;
    s16 unk84,unk86,unk88; u8 pad8A[2]; void *unk8C; u16 unk90;
} obj024Main_StructObj;
typedef struct obj024Main_StructModel {
    s16 unk0; u8 pad2[0x16]; f32 unk18,unk1C,unk20; s32 unk24; void *unk28;
    s32 unk2C,unk30; u8 pad34[0x18]; u8 unk4C,unk4D,unk4E,unk4F;
} obj024Main_StructModel;
typedef struct obj024Main_StructHolder { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj024Main_StructModel *unk30; } obj024Main_StructHolder;
struct obj024Main_StructAnimData { u8 pad[12]; s32 unkC; };
typedef struct obj024Main_StructAnim { u16 *unk0; struct obj024Main_StructAnimData *unk4; } obj024Main_StructAnim;
extern u8 gSdataModelDobjDesc[];
extern u8 D_3000210[];
extern u8 gModelSetupDlTexEdge[];
extern obj024Main_StructAnim *gKindTable[];
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern s32 resSegToAddr(u16, s32);

#define INIT_ANIM() \
        dobjCreateWrapper(arg0, gSdataModelDobjDesc); \
        gobjCollectDobjs(arg0); \
        objSetDobjOwnKindModel(arg0, 0, 2); \
        (*arg1)->unk30->unk24 = 0x13; \
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1); \
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32]; \
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33]; \
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34]; \
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35]; \
        objSetDobjFromPlacement(arg0, 0); \
        arg0->unk2C |= 0xC00; \
        anim = gKindTable[arg0->unk36]; \
        arg0->unk74 = resSegToAddr(*anim->unk0, anim->unk4->unkC); \
        arg0->unk78 = arg0->unk24->p30->x; \
        arg0->unk7C = arg0->unk24->p30->y; \
        arg0->unk80 = arg0->unk24->p30->z; \
        arg0->unk84 = 0; \
        arg0->unk86 = arg0->unk24->p30->ang; \
        arg0->unk88 = 0

void obj024Main(obj024Main_StructObj *arg0, obj024Main_StructHolder **arg1) {
    f32 f;
    obj024Main_StructAnim *anim;
    switch (arg0->unk38->unk10 >> 24) {
    case 0:
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        *(s16 *)arg0->unk24->p30 = 0x73;
        ((obj024Main_StructModel *)arg0->unk24->p30)->unk28 = D_3000210;
        arg0->unk90 = arg0->unk38->unk10;
        f = (u32)(arg0->unk90 & 0xFFFF);
        (*arg1)->unk30->unk20 = f;
        (*arg1)->unk30->unk1C = f;
        (*arg1)->unk30->unk18 = f;
        (*arg1)->unk30->unk30 = (s32)gModelSetupDlTexEdge;
        objSetDobjFromPlacement(arg0, 0);
        (*arg1)->unk22 = 0;
        gobjSetMidProc(arg0, obj024TriggerMain);
        return;
    case 4:
        arg0->unk8C = obj024ViewZoneUnload;
        gobjSetMidProc(arg0, obj024ViewZoneMain);
        return;
    case 1:
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjOwnKindModel(arg0, 0, 2);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        objSetDobjFromPlacement(arg0, 0);
        arg0->unk2C |= 0xC00;
        anim = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*anim->unk0, anim->unk4->unkC);
        arg0->unk78 = arg0->unk24->p30->x;
        arg0->unk7C = arg0->unk24->p30->y;
        arg0->unk80 = arg0->unk24->p30->z;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk24->p30->ang;
        arg0->unk88 = 0;
        gobjSetMidProc(arg0, obj024PanelWait);
        return;
    case 2:
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        *(s16 *)arg0->unk24->p30 = 0x73;
        ((obj024Main_StructModel *)arg0->unk24->p30)->unk28 = D_3000210;
        objSetDobjFromPlacement(arg0, 0);
        (*arg1)->unk22 = 0;
        gobjSetMidProc(arg0, obj024SignWait);
        return;
    case 3:
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjOwnKindModel(arg0, 0, 2);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        objSetDobjFromPlacement(arg0, 0);
        arg0->unk2C |= 0xC00;
        anim = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*anim->unk0, anim->unk4->unkC);
        arg0->unk78 = arg0->unk24->p30->x;
        arg0->unk7C = arg0->unk24->p30->y;
        arg0->unk80 = arg0->unk24->p30->z;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk24->p30->ang;
        arg0->unk88 = 0;
        gobjSetMidProc(arg0, obj024Panel2Wait);
        return;
    }
    gobjSetMidProc(arg0, obj024Idle);
}
#undef INIT_ANIM
