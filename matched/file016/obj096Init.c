/* starting point: obj094Init (file016), whose assembly is 96% the same as this function's */
#include "context.h"
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern void gobjSetMidProc(void *arg0, void *arg1);

struct obj096Init_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    struct obj096Init_Cfg *unk38;
    u8 pad2[0x74 - 0x3C];
    s32 unk74;
};

struct obj096Init_Cfg {
    u8 pad0[0x18];
    u32 unk18;
};

struct obj096Init_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
    u8 pad2[0x24 - 0x14];
    s32 unk24;
    u8 pad3[0x30 - 0x28];
    s32 unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj096Init_Node {
    u8 pad0[0x30];
    struct obj096Init_Data *unk30;
};

struct obj096Init_Sub {
    u8 pad0[0x8];
    s32 unk8;
};

struct obj096Init_Ent {
    u16 *unk0;
    struct obj096Init_Sub *unk4;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *arg0, s32 arg1);
extern void dobjSetPriority(void *arg0, u32 arg1);
extern s32 dobjFlagsToDisplayList(void *arg0);
extern void objSetDobjKindModel(void *arg0, s32 arg1, u32 arg2, s32 arg3);
extern s32 resSegToAddr(u16 arg0, s32 arg1);
extern u8 gSdataModelDobjDesc[];
extern void obj096Main();
extern void obj096ResetState();

void obj096Init(struct obj096Init_Obj *arg0, struct obj096Init_Node **arg1) {
    struct obj096Init_Ent *temp_v0;
    s32 var_v0;
    s8 var_s0;

    if (*(s32 *)((u8 *)&gGameWork + 0xE0) != 0) {
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            dobjCreate(arg0, gSdataModelDobjDesc);
        }
        gobjCollectDobjs(arg0);
        arg0->unk2C = arg0->unk2C | 0xC20;
        objSetDobjFromPlacement(arg0, 0);
        arg1[1]->unk30->unk4 = (f32) ((f64) arg1[0]->unk30->unk4 + 60.0);
        arg1[1]->unk30->unk8 = arg1[0]->unk30->unk8;
        arg1[1]->unk30->unkC = (f32) ((f64) arg1[0]->unk30->unkC + 30.0);
        arg1[1]->unk30->unk12 = arg1[0]->unk30->unk12;
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            objSetDobjKindModel(arg0, var_s0, arg0->unk38->unk18 >> 16, var_s0);
        }
        temp_v0 = (struct obj096Init_Ent *) gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*temp_v0->unk0, temp_v0->unk4->unk8);
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            dobjSetPriority(arg1[var_s0], 0x80000C00);
        }
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            arg1[var_s0]->unk30->unk24 = 0x13;
            var_v0 = dobjFlagsToDisplayList(arg1[0]);
            arg1[var_s0]->unk30->unk30 = var_v0;
            arg1[var_s0]->unk30->unk4C = *((u8 *)&gGameWork + 0xF32);
            arg1[var_s0]->unk30->unk4D = *((u8 *)&gGameWork + 0xF33);
            arg1[var_s0]->unk30->unk4E = *((u8 *)&gGameWork + 0xF34);
            arg1[var_s0]->unk30->unk4F = *((u8 *)&gGameWork + 0xF35);
        }
        D_8024F518 = 0;
        obj096ResetState();
        gobjSetMidProc(arg0, obj096Main);
    }
}
