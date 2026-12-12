#include "common.h"
extern s8 D_801BBD54;
extern void gobjSetMidProc(s32, void (*)(void));
void obj011StartSlide(void *arg0, s32 arg1);
void wipeProcNop(s32 arg0, s32 arg1);


typedef struct obj011Init_Struct30 {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
} obj011Init_Struct30;
typedef struct obj011Init_Struct24 {
    u8 pad0[0x24];
    u32 unk24;
    s16 unk28;
    u8 pad2A[6];
    obj011Init_Struct30 *unk30;
} obj011Init_Struct24;
typedef struct obj011Init_Struct {
    u8 pad0[0x24];
    obj011Init_Struct24 *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[0x62];
    s16 unk92, unk94, unk96, unk98;
} obj011Init_Struct;
typedef struct obj011Init_StructGlobal {
    u8 pad0[0x54];
    void *unk54;
    u8 pad58[0x110];
    s16 unk168;
} obj011Init_StructGlobal;
extern s32 dobjCreate(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 gSdataModelDobjDesc[];
extern u8 D_80178C94[];
extern u8 D_8017AE58[];
extern u8 D_8017B2A0[];
extern obj011Init_StructGlobal gGameWork;

void obj011Init(obj011Init_Struct *arg0, obj011Init_Struct24 **arg1) {
    s16 temp_v0;
    obj011Init_Struct30 *temp;
    f32 scale;

    gGameWork.unk168 = 1;
    if (arg0->unk98 == 4) {
        dobjCreate(gGameWork.unk54, D_80178C94);
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeProcNop);
        return;
    }
    if (dobjCreate(arg0, gSdataModelDobjDesc) != 0) {
        gobjCollectDobjs(arg0);
        (*arg1)->unk28 = 1;
        D_801BBD54 = 1;
        if (arg0->unk92 != 0) {
            arg0->unk94 = 0;
            arg0->unk96 = 4;
        } else {
            arg0->unk94 = 0x90;
            arg0->unk96 = -4;
        }
        scale = (0.1f);
        arg0->unk2C |= 0x20;
        (*arg1)->unk30->unk18 = scale;
        (*arg1)->unk30->unk1C = scale;
        (*arg1)->unk30->unk20 = scale;
        temp_v0 = arg0->unk98;
        if (temp_v0 == 0) goto case0;
        if (temp_v0 == 1U) goto case1;
        if (temp_v0 == 2) goto case2;
        if (temp_v0 != 3) goto end;
        goto case3;
        case0: {
            scale = (0.07f);
            (*arg1)->unk30->unk18 = scale;
            (*arg1)->unk30->unk1C = scale;
            (*arg1)->unk30->unk20 = scale;
            objSetDobjKindModel(arg0, 0, 5, 0);
            (*arg1)->unk30->unk30 = (u32)D_8017B2A0 | 0x40000000;
            (*arg1)->unk24 = 0x80000000;
            temp = (*arg1)->unk30;
            temp->unk24 |= 0x1000;
            arg0->unk24->unk30->unk4 = (f32)arg0->unk94;
            arg0->unk24->unk30->unk8 = 7.0f;
            arg0->unk24->unk30->unkC = 60.0f;
            arg0->unk24->unk30->unk12 = 0x1000;
            gobjSetMidProc((s32)arg0, (void (*)(void))obj011StartSlide);
            return;
        }
        case1: {
            (*arg1)->unk24 = 0x80000100;
            (*arg1)->unk30->unk30 = (u32)D_8017AE58 | 0x40000000;
            (*arg1)->unk30->unk24 = 0;
            objSetDobjKindModel(arg0, 0, 5, 2);
            gobjSetMidProc((s32)arg0, (void (*)(void))obj011StartSlide);
            arg0->unk24->unk30->unk4 = (f32)arg0->unk94;
            arg0->unk24->unk30->unk8 = 7.0f;
            arg0->unk24->unk30->unkC = 110.0f;
            arg0->unk24->unk30->unk12 = 0x1000;
            return;
        }
        case2: {
            scale = (0.07f);
            (*arg1)->unk30->unk18 = scale;
            (*arg1)->unk30->unk1C = scale;
            (*arg1)->unk30->unk20 = scale;
            objSetDobjKindModel(arg0, 0, 5, 1);
            (*arg1)->unk24 = 0x80000000;
            (*arg1)->unk30->unk30 = (u32)D_8017B2A0 | 0x40000000;
            temp = (*arg1)->unk30;
            temp->unk24 |= 0x1000;
            arg0->unk24->unk30->unk4 = (f32)-arg0->unk94;
            arg0->unk24->unk30->unk8 = 7.0f;
            arg0->unk24->unk30->unkC = 60.0f;
            arg0->unk24->unk30->unk12 = 0x1000;
            gobjSetMidProc((s32)arg0, (void (*)(void))obj011StartSlide);
            return;
        }
        case3: {
            (*arg1)->unk24 = 0x80000100;
            (*arg1)->unk30->unk30 = (u32)D_8017AE58 | 0x40000000;
            (*arg1)->unk30->unk24 = 0;
            objSetDobjKindModel(arg0, 0, 5, 3);
            gobjSetMidProc((s32)arg0, (void (*)(void))obj011StartSlide);
            arg0->unk24->unk30->unk4 = (f32)-arg0->unk94;
            arg0->unk24->unk30->unk8 = 7.0f;
            arg0->unk24->unk30->unkC = 110.0f;
            arg0->unk24->unk30->unk12 = 0x1000;
        }
    }
end:;
}
