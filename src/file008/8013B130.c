#include "common.h"

extern u8 gModelsUsed[];

extern void func_800279F0(void *a0, s32 a1);

void modelsReset(void) {
    func_800279F0(&gModelsUsed, 0x14);
}



s32 modelsFindFree(void) {
    s32 var_v1;

    for (var_v1 = 0; var_v1 < 0x14; var_v1 = (var_v1 + 1) & 0xFF) {
        if (gModelsUsed[var_v1] == 0) {
            return var_v1;
        }
    }
    return 0xFF;
}


struct skeletonSetupFind_Struct {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x1A];
};

extern struct skeletonSetupFind_Struct gSkeletonSetups[];

s32 skeletonSetupFind(u16 arg0) {
    u8 i;

    i = 0;
    arg0 &= 0xFFF;
    for (; gSkeletonSetups[i].unk4 != 0xFFFF; i++) {
        if (arg0 == gSkeletonSetups[i].unk4) {
            return i;
        }
    }
    return 0xFF;
}


struct modelsFree_Struct {
    u8 pad[0x60];
    u8 unk60;
};

extern u8 gModels[];

s32 modelsFree(struct modelsFree_Struct *arg0) {
    u8 temp_v0;

    temp_v0 = arg0->unk60;
    if ((s32) temp_v0 < 0x14) {
        gModelsUsed[temp_v0] = 0;
        func_800279F0(&gModels[arg0->unk60 * 0xE0], 0xE0);
        return 0;
    }
    return 1;
}

#define D_80089474 D_80089474__modelCreateEx
#define D_8017BDF4 D_8017BDF4__modelCreateEx
#define D_8017BE08 D_8017BE08__modelCreateEx
#define D_8017D08C D_8017D08C__modelCreateEx
#define gSkeletonSetups gSkeletonSetups__modelCreateEx
#define gGameWork gGameWork__modelCreateEx
#define D_801BBC8C D_801BBC8C__modelCreateEx
#define D_801BBCAC D_801BBCAC__modelCreateEx
#define D_801BC034 D_801BC034__modelCreateEx
#define D_801BC038 D_801BC038__modelCreateEx
#define T_gGameWork T_gGameWork__modelCreateEx
#define T_bootSoundInit_a0 T_bootSoundInit_a0__modelCreateEx
#define T_objSetDobjFromPlacement_a0 T_objSetDobjFromPlacement_a0__modelCreateEx
#define T_objMotionStep_a1 T_objMotionStep_a1__modelCreateEx
#define gobjCreateChild gobjCreateChild__modelCreateEx
#define gobjSetMidProc gobjSetMidProc__modelCreateEx
#define battleIsActive battleIsActive__modelCreateEx
#define modelsFindFree modelsFindFree__modelCreateEx
#define skeletonSetupFind skeletonSetupFind__modelCreateEx
#define skeletonSetupFind_Struct skeletonSetupFind_Struct__modelCreateEx
#define modelBuildProc modelBuildProc__modelCreateEx
#define modelBuildProc_StructO modelBuildProc_StructO__modelCreateEx
#define modelBuildProc_StructT modelBuildProc_StructT__modelCreateEx
#define modelDefaultNextProc modelDefaultNextProc__modelCreateEx
#define modelDefaultNextProc_Obj modelDefaultNextProc_Obj__modelCreateEx
#define modelDefaultNextProc_Struct modelDefaultNextProc_Struct__modelCreateEx
#define G ((T_gGameWork *)gGameWork)
struct skeletonSetupFind_Struct {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x1A];
};
extern struct skeletonSetupFind_Struct gSkeletonSetups[];
extern u8 gGameWork[];
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_dobjSetPaletteColor_a0 *mid; /* 369 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_bootSoundInit_a0;
typedef struct T_gGameWork { /* size >= 0x1154; compacted: the 16 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ u16 unk2C; /* 68 uses */
    /* 0x02E */ u8 pad2E[0x4];
    /* 0x032 */ s16 unk32; /* 18 uses */
    /* 0x034 */ u8 pad34[0xA8];
    /* 0x0DC */ struct T_bootSoundInit_a0 *inner; /* 406 uses */
    /* 0x0E0 */ struct T_dobjSetPaletteColor_a0 *unkE0; /* 1028 uses */
    /* 0x0E4 */ u8 padE4[0x8];
    /* 0x0EC */ struct T_bootSoundInit_a0 *unkEC; /* 117 uses */
    /* 0x0F0 */ struct T_dobjSetPaletteColor_a0 *unkF0; /* 24 uses */
    /* 0x0F4 */ u8 padF4[0x1];
    /* 0x0F5 */ u8 unkF5; /* 19 uses */
    /* 0x0F6 */ u8 padF6[0xA2];
    /* 0x198 */ f32 unk198; /* 63 uses */
    /* 0x19C */ f32 unk19C; /* 24 uses */
    /* 0x1A0 */ f32 unk1A0; /* 63 uses */
    /* 0x1A4 */ u8 pad1A4[0x8C];
    /* 0x230 */ u8 unk230; /* 27 uses */
    /* 0x231 */ u8 unk231; /* 7 uses */
    /* 0x232 */ u8 pad232[0xEEA];
    /* 0x111C */ f32 unk111C; /* 3 uses */
    /* 0x1120 */ f32 unk1120; /* 3 uses */
    /* 0x1124 */ f32 unk1124; /* 3 uses */
    /* 0x1128 */ f32 unk1128; /* 3 uses */
    /* 0x112C */ u8 pad112C[0x28];
} T_gGameWork;
#define G ((T_gGameWork *)gGameWork)
extern s32 gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern s32 battleIsActive(void);
s32 modelsFindFree(void);
s32 skeletonSetupFind(u16 arg0);
typedef struct T_objMotionStep_a1 { /* size >= 0xE0; compacted: the 5 of 64 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ u16 count; /* 91 uses */
    /* 0x00E */ u16 unkE; /* 25 uses */
    /* 0x010 */ u8 pad10[0x64];
    /* 0x074 */ u8 mode; /* 29 uses */
    /* 0x075 */ u8 pad75[0x29];
    /* 0x09E */ u16 unk9E; /* 8 uses */
    /* 0x0A0 */ u16 unkA0; /* 9 uses */
    /* 0x0A2 */ u8 padA2[0x3E];
} T_objMotionStep_a1;
typedef struct T_objSetDobjFromPlacement_a0 { /* size >= 0xB0 */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ struct T_objSetDobjFromPlacement_a0_pC *unkC; /* 1 use */
    /* 0x010 */ s32 unk10; /* 1 use */
    /* 0x014 */ u8 pad14[0x4];
    /* 0x018 */ s32 unk18; /* 1 use */
    /* 0x01C */ u8 pad1C[0x4];
    /* 0x020 */ s32 unk20; /* 1 use */
    /* 0x024 */ struct T_objApplyVelocity_ret *unk24; /* 88 uses */
    /* 0x028 */ u8 pad28[0x4];
    /* 0x02C */ s32 unk2C; /* 33 uses */
    /* 0x030 */ s32 unk30; /* 30 uses */
    /* 0x034 */ u8 pad34[0x2];
    /* 0x036 */ u16 unk36; /* 22 uses */
    /* 0x038 */ struct T_objSetDobjFromPlacement_a0_p38 *unk38; /* 109 uses */
    /* 0x03C */ u8 pad3C[0x2];
    /* 0x03E */ u8 unk3E; /* 2 uses */
    /* 0x03F */ u8 unk3F; /* 2 uses */
    /* 0x040 */ f32 unk40; /* 15 uses */
    /* 0x044 */ f32 unk44; /* 31 uses */
    /* 0x048 */ f32 unk48; /* 15 uses */
    /* 0x04C */ u8 unk4C; /* 7 uses */
    /* 0x04D */ u8 unk4D; /* 9 uses */
    /* 0x04E */ u8 unk4E; /* 7 uses */
    /* 0x04F */ s8 unk4F; /* 13 uses */
    /* 0x050 */ s8 unk50; /* 11 uses */
    /* 0x051 */ u8 pad51[0x3];
    /* 0x054 */ s32 unk54; /* 1 use */
    /* 0x058 */ s32 unk58; /* 2 uses */
    /* 0x05C */ struct T_objMotionStep_a1 *obj; /* 34 uses */
    /* 0x060 */ u8 pad60[0x1];
    /* 0x061 */ u8 unk61; /* 2 uses */
    /* 0x062 */ u8 pad62[0x1];
    /* 0x063 */ u8 unk63; /* 2 uses */
    /* 0x064 */ struct T_cam_fix_init1_a0 *unk64; /* 3 uses */
    /* 0x068 */ u8 pad68[0x8];
    /* 0x070 */ u16 unk70; /* 2 uses */
    /* 0x072 */ u8 pad72[0x2];
    /* 0x074 */ struct T_humanoidMeasureBody_a1_elem *unk74; /* 11 uses */
    /* 0x078 */ f32 unk78; /* 7 uses */
    /* 0x07C */ f32 unk7C; /* 7 uses */
    /* 0x080 */ f32 unk80; /* 7 uses */
    /* 0x084 */ s16 unk84; /* 7 uses */
    /* 0x086 */ s16 unk86; /* 7 uses */
    /* 0x088 */ s16 unk88; /* 7 uses */
    /* 0x08A */ u8 pad8A[0x2];
    /* 0x08C */ s32 unk8C; /* 1 use */
    /* 0x090 */ void *unk90; /* 3 uses */
    /* 0x094 */ f32 unk94; /* 3 uses */
    /* 0x098 */ f32 unk98; /* 3 uses */
    /* 0x09C */ f32 unk9C; /* 1 use */
    /* 0x0A0 */ s32 unkA0; /* 1 use */
    /* 0x0A4 */ u8 padA4[0xB];
    /* 0x0AF */ u8 unkAF; /* 1 use */
} T_objSetDobjFromPlacement_a0;
typedef struct modelBuildProc_StructT {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x58];
    u16 unk6C;
} modelBuildProc_StructT;
typedef struct modelBuildProc_StructO {
    u8 pad[0x2C];
    modelBuildProc_StructT *unk2C;
} modelBuildProc_StructO;
void modelBuildProc(T_objSetDobjFromPlacement_a0 *arg0, modelBuildProc_StructO **arg1);
struct modelDefaultNextProc_Struct {
    u8 pad[0x18];
    u16 unk18;
    u8 pad1a[0x83];
    u8 unk9D;
};
struct modelDefaultNextProc_Obj {
    u8 pad[0x3F];
    u8 unk3F;
    u8 pad40[0xF];
    u8 unk4F;
    u8 pad50[4];
    s32 unk54;
    u8 pad58[4];
    struct modelDefaultNextProc_Struct *unk5C;
};
void modelDefaultNextProc(struct modelDefaultNextProc_Obj *arg0, s32 arg1);


typedef struct modelCreateEx_Vec { s32 x, y, z; } modelCreateEx_Vec;
typedef struct modelCreateEx_Entry {
    s32 unk0;
    u16 unk4, unk6;
    s32 unk8, unkC;
    u8 unk10;
    u8 pad11[3];
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u8 pad1E[2];
} modelCreateEx_Entry;
typedef struct modelCreateEx_Data {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[4];
    u16 unkC, unkE;
    s32 unk10, unk14;
    u8 pad18[2];
    u16 unk1A;
    modelCreateEx_Vec unk1C;
    u8 pad28[0x4C];
    u8 unk74, unk75;
    u8 pad76[0x26];
    u8 unk9C, unk9D;
    u16 unk9E, unkA0;
    u8 padA2[0x3E];
} modelCreateEx_Data;
typedef struct modelCreateEx_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[6];
    u16 unk36;
    u8 pad38[0x14];
    u8 unk4C, unk4D, unk4E;
    u8 pad4F[5];
    s32 unk54;
    u8 pad58[4];
    modelCreateEx_Data *unk5C;
    u8 unk60, unk61, unk62, unk63;
    void *unk64, *unk68;
    u8 pad6C[4];
    u16 unk70;
} modelCreateEx_Obj;

extern u8 D_8017BE08[];
extern u8 D_8017BDF4[];
extern modelCreateEx_Vec D_8017D08C;
extern void *D_801BC034;
extern void *D_801BC038;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern u8 D_80089474[];

#undef D_80089474
#undef D_8017BDF4
#undef D_8017BE08
#undef D_8017D08C
#undef gSkeletonSetups
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC034
#undef D_801BC038
#undef G
#undef T_gGameWork
#undef T_bootSoundInit_a0
#undef T_objSetDobjFromPlacement_a0
#undef T_objMotionStep_a1
#undef gobjCreateChild
#undef gobjSetMidProc
#undef battleIsActive
#undef modelsFindFree
#undef skeletonSetupFind
#undef skeletonSetupFind_Struct
#undef modelBuildProc
#undef modelBuildProc_StructO
#undef modelBuildProc_StructT
#undef modelDefaultNextProc
#undef modelDefaultNextProc_Obj
#undef modelDefaultNextProc_Struct
#define D_80089474 D_80089474__modelCreateEx_a4fe2a34
#define D_8017BDF4 D_8017BDF4__modelCreateEx_a4fe2a34
#define D_8017BE08 D_8017BE08__modelCreateEx_a4fe2a34
#define D_8017D08C D_8017D08C__modelCreateEx_a4fe2a34
#define gSkeletonSetups gSkeletonSetups__modelCreateEx_a4fe2a34
#define gGameWork gGameWork__modelCreateEx_a4fe2a34
#define D_801BBC8C D_801BBC8C__modelCreateEx_a4fe2a34
#define D_801BBCAC D_801BBCAC__modelCreateEx_a4fe2a34
#define D_801BC034 D_801BC034__modelCreateEx_a4fe2a34
#define D_801BC038 D_801BC038__modelCreateEx_a4fe2a34
#define T_gGameWork T_gGameWork__modelCreateEx_a4fe2a34
#define T_bootSoundInit_a0 T_bootSoundInit_a0__modelCreateEx_a4fe2a34
#define T_objSetDobjFromPlacement_a0 T_objSetDobjFromPlacement_a0__modelCreateEx_a4fe2a34
#define T_objMotionStep_a1 T_objMotionStep_a1__modelCreateEx_a4fe2a34
#define gobjCreateChild gobjCreateChild__modelCreateEx_a4fe2a34
#define gobjSetMidProc gobjSetMidProc__modelCreateEx_a4fe2a34
#define battleIsActive battleIsActive__modelCreateEx_a4fe2a34
#define modelsFindFree modelsFindFree__modelCreateEx_a4fe2a34
#define skeletonSetupFind skeletonSetupFind__modelCreateEx_a4fe2a34
#define skeletonSetupFind_Struct skeletonSetupFind_Struct__modelCreateEx_a4fe2a34
#define modelCreateEx_Data modelCreateEx_Data__modelCreateEx_a4fe2a34
#define modelCreateEx_Entry modelCreateEx_Entry__modelCreateEx_a4fe2a34
#define modelCreateEx_Obj modelCreateEx_Obj__modelCreateEx_a4fe2a34
#define modelCreateEx_Vec modelCreateEx_Vec__modelCreateEx_a4fe2a34
#define modelBuildProc modelBuildProc__modelCreateEx_a4fe2a34
#define modelBuildProc_StructO modelBuildProc_StructO__modelCreateEx_a4fe2a34
#define modelBuildProc_StructT modelBuildProc_StructT__modelCreateEx_a4fe2a34
#define modelDefaultNextProc modelDefaultNextProc__modelCreateEx_a4fe2a34
#define modelDefaultNextProc_Obj modelDefaultNextProc_Obj__modelCreateEx_a4fe2a34
#define modelDefaultNextProc_Struct modelDefaultNextProc_Struct__modelCreateEx_a4fe2a34
#define G ((T_gGameWork *)gGameWork)
struct skeletonSetupFind_Struct {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x1A];
};
extern struct skeletonSetupFind_Struct gSkeletonSetups[];
extern u8 gGameWork[];
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_dobjSetPaletteColor_a0 *mid; /* 369 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_bootSoundInit_a0;
typedef struct T_gGameWork { /* size >= 0x1154; compacted: the 16 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ u16 unk2C; /* 68 uses */
    /* 0x02E */ u8 pad2E[0x4];
    /* 0x032 */ s16 unk32; /* 18 uses */
    /* 0x034 */ u8 pad34[0xA8];
    /* 0x0DC */ struct T_bootSoundInit_a0 *inner; /* 406 uses */
    /* 0x0E0 */ struct T_dobjSetPaletteColor_a0 *unkE0; /* 1028 uses */
    /* 0x0E4 */ u8 padE4[0x8];
    /* 0x0EC */ struct T_bootSoundInit_a0 *unkEC; /* 117 uses */
    /* 0x0F0 */ struct T_dobjSetPaletteColor_a0 *unkF0; /* 24 uses */
    /* 0x0F4 */ u8 padF4[0x1];
    /* 0x0F5 */ u8 unkF5; /* 19 uses */
    /* 0x0F6 */ u8 padF6[0xA2];
    /* 0x198 */ f32 unk198; /* 63 uses */
    /* 0x19C */ f32 unk19C; /* 24 uses */
    /* 0x1A0 */ f32 unk1A0; /* 63 uses */
    /* 0x1A4 */ u8 pad1A4[0x8C];
    /* 0x230 */ u8 unk230; /* 27 uses */
    /* 0x231 */ u8 unk231; /* 7 uses */
    /* 0x232 */ u8 pad232[0xEEA];
    /* 0x111C */ f32 unk111C; /* 3 uses */
    /* 0x1120 */ f32 unk1120; /* 3 uses */
    /* 0x1124 */ f32 unk1124; /* 3 uses */
    /* 0x1128 */ f32 unk1128; /* 3 uses */
    /* 0x112C */ u8 pad112C[0x28];
} T_gGameWork;
#define G ((T_gGameWork *)gGameWork)
extern s32 gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern s32 battleIsActive(void);
s32 modelsFindFree(void);
s32 skeletonSetupFind(u16 arg0);
typedef struct T_objMotionStep_a1 { /* size >= 0xE0; compacted: the 5 of 64 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ u16 count; /* 91 uses */
    /* 0x00E */ u16 unkE; /* 25 uses */
    /* 0x010 */ u8 pad10[0x64];
    /* 0x074 */ u8 mode; /* 29 uses */
    /* 0x075 */ u8 pad75[0x29];
    /* 0x09E */ u16 unk9E; /* 8 uses */
    /* 0x0A0 */ u16 unkA0; /* 9 uses */
    /* 0x0A2 */ u8 padA2[0x3E];
} T_objMotionStep_a1;
typedef struct T_objSetDobjFromPlacement_a0 { /* size >= 0xB0 */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ struct T_objSetDobjFromPlacement_a0_pC *unkC; /* 1 use */
    /* 0x010 */ s32 unk10; /* 1 use */
    /* 0x014 */ u8 pad14[0x4];
    /* 0x018 */ s32 unk18; /* 1 use */
    /* 0x01C */ u8 pad1C[0x4];
    /* 0x020 */ s32 unk20; /* 1 use */
    /* 0x024 */ struct T_objApplyVelocity_ret *unk24; /* 88 uses */
    /* 0x028 */ u8 pad28[0x4];
    /* 0x02C */ s32 unk2C; /* 33 uses */
    /* 0x030 */ s32 unk30; /* 30 uses */
    /* 0x034 */ u8 pad34[0x2];
    /* 0x036 */ u16 unk36; /* 22 uses */
    /* 0x038 */ struct T_objSetDobjFromPlacement_a0_p38 *unk38; /* 109 uses */
    /* 0x03C */ u8 pad3C[0x2];
    /* 0x03E */ u8 unk3E; /* 2 uses */
    /* 0x03F */ u8 unk3F; /* 2 uses */
    /* 0x040 */ f32 unk40; /* 15 uses */
    /* 0x044 */ f32 unk44; /* 31 uses */
    /* 0x048 */ f32 unk48; /* 15 uses */
    /* 0x04C */ u8 unk4C; /* 7 uses */
    /* 0x04D */ u8 unk4D; /* 9 uses */
    /* 0x04E */ u8 unk4E; /* 7 uses */
    /* 0x04F */ s8 unk4F; /* 13 uses */
    /* 0x050 */ s8 unk50; /* 11 uses */
    /* 0x051 */ u8 pad51[0x3];
    /* 0x054 */ s32 unk54; /* 1 use */
    /* 0x058 */ s32 unk58; /* 2 uses */
    /* 0x05C */ struct T_objMotionStep_a1 *obj; /* 34 uses */
    /* 0x060 */ u8 pad60[0x1];
    /* 0x061 */ u8 unk61; /* 2 uses */
    /* 0x062 */ u8 pad62[0x1];
    /* 0x063 */ u8 unk63; /* 2 uses */
    /* 0x064 */ struct T_cam_fix_init1_a0 *unk64; /* 3 uses */
    /* 0x068 */ u8 pad68[0x8];
    /* 0x070 */ u16 unk70; /* 2 uses */
    /* 0x072 */ u8 pad72[0x2];
    /* 0x074 */ struct T_humanoidMeasureBody_a1_elem *unk74; /* 11 uses */
    /* 0x078 */ f32 unk78; /* 7 uses */
    /* 0x07C */ f32 unk7C; /* 7 uses */
    /* 0x080 */ f32 unk80; /* 7 uses */
    /* 0x084 */ s16 unk84; /* 7 uses */
    /* 0x086 */ s16 unk86; /* 7 uses */
    /* 0x088 */ s16 unk88; /* 7 uses */
    /* 0x08A */ u8 pad8A[0x2];
    /* 0x08C */ s32 unk8C; /* 1 use */
    /* 0x090 */ void *unk90; /* 3 uses */
    /* 0x094 */ f32 unk94; /* 3 uses */
    /* 0x098 */ f32 unk98; /* 3 uses */
    /* 0x09C */ f32 unk9C; /* 1 use */
    /* 0x0A0 */ s32 unkA0; /* 1 use */
    /* 0x0A4 */ u8 padA4[0xB];
    /* 0x0AF */ u8 unkAF; /* 1 use */
} T_objSetDobjFromPlacement_a0;
typedef struct modelBuildProc_StructT {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x58];
    u16 unk6C;
} modelBuildProc_StructT;
typedef struct modelBuildProc_StructO {
    u8 pad[0x2C];
    modelBuildProc_StructT *unk2C;
} modelBuildProc_StructO;
void modelBuildProc(T_objSetDobjFromPlacement_a0 *arg0, modelBuildProc_StructO **arg1);
struct modelDefaultNextProc_Struct {
    u8 pad[0x18];
    u16 unk18;
    u8 pad1a[0x83];
    u8 unk9D;
};
struct modelDefaultNextProc_Obj {
    u8 pad[0x3F];
    u8 unk3F;
    u8 pad40[0xF];
    u8 unk4F;
    u8 pad50[4];
    s32 unk54;
    u8 pad58[4];
    struct modelDefaultNextProc_Struct *unk5C;
};
void modelDefaultNextProc(struct modelDefaultNextProc_Obj *arg0, s32 arg1);


typedef struct modelCreateEx_StructVec {
    s32 x, y, z;
} modelCreateEx_Vec;

typedef struct modelCreateEx_StructEntry {
    s32 unk0;
    u16 unk4, unk6;
    s32 unk8, unkC;
    u8 unk10;
    u8 pad11[3];
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u8 pad1E[2];
} modelCreateEx_Entry;

typedef struct modelCreateEx_StructData {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[4];
    u16 unkC, unkE;
    s32 unk10, unk14;
    u8 pad18[2];
    u16 unk1A;
    modelCreateEx_Vec unk1C;
    u8 pad28[0x4C];
    u8 unk74, unk75;
    u8 pad76[0x26];
    u8 unk9C, unk9D;
    u16 unk9E, unkA0;
    u8 padA2[0x3E];
} modelCreateEx_Data;

typedef struct modelCreateEx_StructObj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[6];
    u16 unk36;
    u8 pad38[0x14];
    u8 unk4C, unk4D, unk4E;
    u8 pad4F[5];
    s32 unk54;
    u8 pad58[4];
    modelCreateEx_Data *unk5C;
    u8 unk60, unk61, unk62, unk63;
    void *unk64, *unk68;
    u8 pad6C[4];
    u16 unk70;
} modelCreateEx_Obj;

extern u8 D_8017BE08[];
extern u8 D_8017BDF4[];
extern modelCreateEx_Vec D_8017D08C;
extern void *D_801BC034;
extern void *D_801BC038;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern u8 D_80089474[];

modelCreateEx_Obj *modelCreateEx(modelCreateEx_Obj *arg0, u16 arg1, u8 arg2, u8 arg3, void *arg4, u16 arg5)
{
    s32 temp;
    modelCreateEx_Data *data;
    modelCreateEx_Obj *obj;
    u8 source, index;
    s16 missing = 0xFF;
#define entry ((modelCreateEx_Entry *)&gSkeletonSetups[source])

    index = modelsFindFree();
    source = temp = skeletonSetupFind(arg1);
    if (index == missing || missing == temp) return NULL;
    if ((arg2 & 0xF) == 2 || (arg2 & 0xF) == 0) {
        obj = arg0;
        gobjSetMidProc(obj, modelBuildProc);
    } else if (arg2 & 0x80) {
        obj = (modelCreateEx_Obj *)gobjCreateChild(arg0, D_8017BE08);
    } else {
        obj = (modelCreateEx_Obj *)gobjCreateChild(arg0, D_8017BDF4);
    }
    if (obj != NULL) {
        obj->unk36 = arg1 & 0xFFF;
        gModelsUsed[index] = 1;
        data = &((modelCreateEx_Data *)gModels)[index];
        data->unkC = entry->unk10;
        data->unkE = arg1;
        data->unk4 = entry->unk0;
        data->unk10 = entry->unk8;
        data->unk14 = entry->unkC;
        data->unk75 = entry->unk6;
        data->unk1C = D_8017D08C;
        data->unk9D = 0;
        data->unk9C = 0;
        data->unk9E = 1;
        data->unkA0 = 1;
        data->unk74 = arg3;
        data->unk1A = entry->unk1C;
        obj->unk5C = data;
        obj->unk60 = index;
        obj->unk61 = arg2;
        obj->unk63 = 0;
        if (arg3 != 0 && (G->unk2C == 5 || G->unk2C == 10 ||
                          G->unk2C == 11 || G->unk2C == 15 ||
                          (G->unk2C == 4 && battleIsActive() != 0))) {
            obj->unk2C |= 0x3E0;
        }
        switch (arg3) {
        case 0:
            *(modelCreateEx_Obj **)(gGameWork + 0xDC) = obj;
            D_801BC034 = data;
            obj->unk68 = D_801BBC8C;
            obj->unk2C |= 0x3E0;
            break;
        case 2:
            *(modelCreateEx_Obj **)(gGameWork + 0xDC) = obj;
            D_801BC034 = data;
            obj->unk68 = D_801BBC8C;
            arg0->unk2C |= 0x3E0;
            obj->unk54 |= 0x1E1;
            break;
        case 1:
        case 3:
            *(modelCreateEx_Obj **)(gGameWork + 0xEC) = obj;
            D_801BC038 = data;
            obj->unk68 = D_801BBCAC;
            obj->unk54 |= 0x1E1;
            break;
        case 4:
        default:
            obj->unk68 = D_80089474;
            obj->unk54 |= 0x1E1;
            break;
        }
        obj->unk4C = 10;
        obj->unk4D = 18;
        obj->unk4E = 10;
        if (arg4) obj->unk64 = arg4;
        else obj->unk64 = modelDefaultNextProc;
        obj->unk70 = arg5;
    }
    return obj;
}
#undef entry
#undef G
#undef D_80089474
#undef D_8017BDF4
#undef D_8017BE08
#undef D_8017D08C
#undef gSkeletonSetups
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC034
#undef D_801BC038
#undef T_gGameWork
#undef T_bootSoundInit_a0
#undef T_objSetDobjFromPlacement_a0
#undef T_objMotionStep_a1
#undef gobjCreateChild
#undef gobjSetMidProc
#undef battleIsActive
#undef modelsFindFree
#undef skeletonSetupFind
#undef skeletonSetupFind_Struct
#undef modelCreateEx_Data
#undef modelCreateEx_Entry
#undef modelCreateEx_Obj
#undef modelCreateEx_Vec
#undef modelBuildProc
#undef modelBuildProc_StructO
#undef modelBuildProc_StructT
#undef modelDefaultNextProc
#undef modelDefaultNextProc_Obj
#undef modelDefaultNextProc_Struct
#define D_80089474 D_80089474__modelCreateEx
#define D_8017BDF4 D_8017BDF4__modelCreateEx
#define D_8017BE08 D_8017BE08__modelCreateEx
#define D_8017D08C D_8017D08C__modelCreateEx
#define gSkeletonSetups gSkeletonSetups__modelCreateEx
#define gGameWork gGameWork__modelCreateEx
#define D_801BBC8C D_801BBC8C__modelCreateEx
#define D_801BBCAC D_801BBCAC__modelCreateEx
#define D_801BC034 D_801BC034__modelCreateEx
#define D_801BC038 D_801BC038__modelCreateEx
#define G ((T_gGameWork *)gGameWork)
#define T_gGameWork T_gGameWork__modelCreateEx
#define T_bootSoundInit_a0 T_bootSoundInit_a0__modelCreateEx
#define T_objSetDobjFromPlacement_a0 T_objSetDobjFromPlacement_a0__modelCreateEx
#define T_objMotionStep_a1 T_objMotionStep_a1__modelCreateEx
#define gobjCreateChild gobjCreateChild__modelCreateEx
#define gobjSetMidProc gobjSetMidProc__modelCreateEx
#define battleIsActive battleIsActive__modelCreateEx
#define modelsFindFree modelsFindFree__modelCreateEx
#define skeletonSetupFind skeletonSetupFind__modelCreateEx
#define skeletonSetupFind_Struct skeletonSetupFind_Struct__modelCreateEx
#define modelBuildProc modelBuildProc__modelCreateEx
#define modelBuildProc_StructO modelBuildProc_StructO__modelCreateEx
#define modelBuildProc_StructT modelBuildProc_StructT__modelCreateEx
#define modelDefaultNextProc modelDefaultNextProc__modelCreateEx
#define modelDefaultNextProc_Obj modelDefaultNextProc_Obj__modelCreateEx
#define modelDefaultNextProc_Struct modelDefaultNextProc_Struct__modelCreateEx
#undef G
#undef entry
#undef D_80089474
#undef D_8017BDF4
#undef D_8017BE08
#undef D_8017D08C
#undef gSkeletonSetups
#undef gGameWork
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC034
#undef D_801BC038
#undef T_gGameWork
#undef T_bootSoundInit_a0
#undef T_objSetDobjFromPlacement_a0
#undef T_objMotionStep_a1
#undef gobjCreateChild
#undef gobjSetMidProc
#undef battleIsActive
#undef modelsFindFree
#undef skeletonSetupFind
#undef skeletonSetupFind_Struct
#undef modelBuildProc
#undef modelBuildProc_StructO
#undef modelBuildProc_StructT
#undef modelDefaultNextProc
#undef modelDefaultNextProc_Obj
#undef modelDefaultNextProc_Struct

#define modelCreate modelCreate_ctx
#undef modelCreate

extern void *D_8013B268(void *, u16, u8, u8, s32, s32);

void *modelCreate(void *arg0, u16 arg1, u8 arg2, u8 arg3, s32 arg4) {
    return D_8013B268(arg0, arg1, arg2, arg3, arg4, 0x1000);
}

extern void *D_8013B570(void *, u16, s32, s32, s32);
#define modelCreate D_8013B570

#define gKindVoiceTable gKindVoiceTable__modelPlayVoice
#define D_8017D252 D_8017D252__modelPlayVoice
#define gPlayerVoiceTable gPlayerVoiceTable__modelPlayVoice
#define func_801DC9C4 func_801DC9C4__modelPlayVoice
#define func_801DFE00 func_801DFE00__modelPlayVoice


struct modelPlayVoice_StructPos { u8 pad[4]; f32 x, y, z; };
struct modelPlayVoice_StructMid { u8 pad[0x2C]; struct modelPlayVoice_StructPos *pos; };
struct modelPlayVoice_StructId { u8 pad[0x1A]; u16 id; };
struct modelPlayVoice_StructObj {
    u8 pad[0x24];
    struct modelPlayVoice_StructMid *mid;
    u8 pad2[0x34];
    struct modelPlayVoice_StructId *info;
};
extern s32 func_801DFE00(s32, s32, s32);
extern void func_801DC9C4(Vec3f, u16, f32);
extern u16 gKindVoiceTable[][5];
extern u16 D_8017D252[][5];
extern u16 gPlayerVoiceTable[][7];

u16 modelPlayVoice(s32 arg0, volatile u16 arg1) {
    u16 *src;
    u16 id;
    u16 result;
    s32 i;
    struct modelPlayVoice_StructId *info;
    Vec3f pos;
    struct modelPlayVoice_StructPos *p;
    s32 a1;

    i = 0;
    info = ((struct modelPlayVoice_StructObj *)arg0)->info;
    id = info->id;
    a1 = arg1;
    if (id < 0x24) {
        if (a1 >= 7) {
            result = 0;
        } else {
            if (id == 0x22) {
                if (func_801DFE00(arg0, a1, id)) id = 0x23;
            }
            if (a1 == 4 || a1 == 6) { arg1 = a1 = 1; }
            else if (a1 == 5) { arg1 = 2; a1 = 2; }
            while (gKindVoiceTable[i][0] != 0) {
                if (id == gKindVoiceTable[i][0]) break;
                i++;
            }
            result = D_8017D252[i][a1];
        }
    } else if (*(u16 *)&arg1 == 0) {
        result = 0;
    } else {
        if (id == 0x26 || id == 0x28 || id == 0x2B || id == 0x2D) {
            if (func_801DFE00(arg0, a1, id)) id++;
        }
        while (gPlayerVoiceTable[i][0] != 0) {
            if (id == gPlayerVoiceTable[i][0]) break;
            i++;
        }
        src = (u16 *)&arg0 + 3;
        result = gPlayerVoiceTable[i][*src];
    }
    if (result != 0) {
        p = ((struct modelPlayVoice_StructObj *)arg0)->mid->pos;
        pos.x = p->x;
        pos.y = p->y;
        pos.z = p->z;
        func_801DC9C4(pos, result, 1.5f);
    }
    return result;
}
#undef gKindVoiceTable
#undef D_8017D252
#undef gPlayerVoiceTable
#undef func_801DC9C4
#undef func_801DFE00


#define modelPlayVoice modelPlayVoice__decl739
extern u16 modelPlayVoice(s32, volatile u16);
extern void humanoidSetNode19Motion(s32 arg0, s32 arg1, u8 arg2);

void modelPlayVoiceResetExtra(s32 arg0, s32 arg1, u16 arg2) {
    humanoidSetNode19Motion(arg0, arg1, 1);
    modelPlayVoice(arg0, arg2);
}
#undef modelPlayVoice


struct modelSetPosFromPlacement_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct modelSetPosFromPlacement_Obj {
    u8 pad[0x2C];
    struct modelSetPosFromPlacement_Target *unk2C;
};

struct modelSetPosFromPlacement_Inner {
    s16 pad[3];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
};

struct modelSetPosFromPlacement_Mid {
    u8 pad[0x38];
    struct modelSetPosFromPlacement_Inner *unk38;
};

struct modelSetPosFromPlacement_Outer {
    u8 pad[0xC];
    struct modelSetPosFromPlacement_Mid *unkC;
};

extern struct modelSetPosFromPlacement_Obj *gProcDobjs[];

void modelSetPosFromPlacement(struct modelSetPosFromPlacement_Outer *arg0, s32 arg1) {
    struct modelSetPosFromPlacement_Inner *temp_v0;

    temp_v0 = arg0->unkC->unk38;
    gProcDobjs[arg1]->unk2C->unk4 = (f32) ((f64) (f32) temp_v0->unk6 / 10.0);
    gProcDobjs[arg1]->unk2C->unk8 = (f32) ((f64) (f32) temp_v0->unk8 / 10.0);
    gProcDobjs[arg1]->unk2C->unkC = (f32) ((f64) (f32) temp_v0->unkA / 10.0);
    gProcDobjs[arg1]->unk2C->unk12 = temp_v0->unkC;
}

#define D_8017D1D4 D_8017D1D4__modelBuildProc
#define D_8017D244 D_8017D244__modelBuildProc
#define gSkeletonSetups gSkeletonSetups__modelBuildProc
#define gLimbHitParts gLimbHitParts__modelBuildProc
#define gGameWork gGameWork__modelBuildProc
#define D_801E1460 D_801E1460__modelBuildProc
#define gobjCreateChild gobjCreateChild__modelBuildProc
#define gobjDestroy gobjDestroy__modelBuildProc
#define gobjSetMidProc gobjSetMidProc__modelBuildProc
#define objSetDobjFromPlacement objSetDobjFromPlacement__modelBuildProc
#define colObjCalcProbes colObjCalcProbes__modelBuildProc
#define objSetSeg9FromKind objSetSeg9FromKind__modelBuildProc
#define objSetSeg10FromKind objSetSeg10FromKind__modelBuildProc
#define humanoidNodeFlagsClear humanoidNodeFlagsClear__modelBuildProc
#define humanoidNodeFlagSet humanoidNodeFlagSet__modelBuildProc
#define humanoidBuildSkeleton humanoidBuildSkeleton__modelBuildProc
#define skeletonSetupFind skeletonSetupFind__modelBuildProc
#define skeletonSetupFind_Struct skeletonSetupFind_Struct__modelBuildProc
#define modelSetPosFromPlacement modelSetPosFromPlacement__modelBuildProc
#define modelSetPosFromPlacement_Inner modelSetPosFromPlacement_Inner__modelBuildProc
#define modelSetPosFromPlacement_Mid modelSetPosFromPlacement_Mid__modelBuildProc
#define modelSetPosFromPlacement_Outer modelSetPosFromPlacement_Outer__modelBuildProc
#define humanoidSetNode22To24Motion humanoidSetNode22To24Motion__modelBuildProc
#define humanoidSetNode22To24Motion_Struct humanoidSetNode22To24Motion_Struct__modelBuildProc
#define humanoidSetNode22To24Motion_StructInner humanoidSetNode22To24Motion_StructInner__modelBuildProc
extern u16 D_8017D1D4[];
typedef struct T_D_8017D244 { /* size >= 0x6 */
    /* 0x000 */ u16 unk0; /* 1 use */
    /* 0x002 */ u8 pad2[0x2];
    /* 0x004 */ u16 unk4; /* 1 use */
} T_D_8017D244;
extern T_D_8017D244 D_8017D244;
struct skeletonSetupFind_Struct {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x1A];
};
extern struct skeletonSetupFind_Struct gSkeletonSetups[];
extern u16 gLimbHitParts[];
extern u8 gGameWork[];
typedef struct T_D_80162DD0 { /* size >= 0x14 */
    /* 0x000 */ s32 unk0; /* 1 use */
    /* 0x004 */ s32 unk4; /* 3 uses */
    /* 0x008 */ s32 unk8; /* 1 use */
    /* 0x00C */ s32 unkC; /* 3 uses */
    /* 0x010 */ s32 unk10; /* 1 use */
} T_D_80162DD0;
extern T_D_80162DD0 D_801E1460;
typedef struct T_D_8017D1D4 { /* size >= 0x6 */
    /* 0x000 */ u16 unk0; /* 3 uses */
    /* 0x002 */ u8 pad2[0x2];
    /* 0x004 */ u16 unk4; /* 2 uses */
} T_D_8017D1D4;
typedef struct T_gSkeletonSetups_elem_p14 { /* size >= 0x6 */
    /* 0x000 */ u16 unk0; /* 1 use */
    /* 0x002 */ u8 pad2[0x2];
    /* 0x004 */ u16 unk4; /* 1 use */
} T_gSkeletonSetups_elem_p14;
typedef struct T_gSkeletonSetups_elem { /* size 0x20 */
    /* 0x000 */ s32 unk0; /* 1 use */
    /* 0x004 */ u16 unk4; /* 3 uses */
    /* 0x006 */ u16 unk6; /* 1 use */
    /* 0x008 */ s32 unk8; /* 1 use */
    /* 0x00C */ s32 unkC; /* 1 use */
    /* 0x010 */ u8 unk10; /* 1 use */
    /* 0x011 */ u8 unk11; /* 1 use */
    /* 0x012 */ u8 pad12[0x2];
    /* 0x014 */ struct T_gSkeletonSetups_elem_p14 *unk14; /* 1 use */
    /* 0x018 */ s32 unk18; /* 1 use */
    /* 0x01C */ u16 unk1C; /* 1 use */
    /* 0x01E */ u8 pad1E[0x2];
} T_gSkeletonSetups_elem;
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_dobjSetPaletteColor_a0 *mid; /* 369 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_bootSoundInit_a0;
typedef struct T_gGameWork { /* size >= 0x1154; compacted: the 16 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ u16 unk2C; /* 68 uses */
    /* 0x02E */ u8 pad2E[0x4];
    /* 0x032 */ s16 unk32; /* 18 uses */
    /* 0x034 */ u8 pad34[0xA8];
    /* 0x0DC */ struct T_bootSoundInit_a0 *inner; /* 406 uses */
    /* 0x0E0 */ struct T_dobjSetPaletteColor_a0 *unkE0; /* 1028 uses */
    /* 0x0E4 */ u8 padE4[0x8];
    /* 0x0EC */ struct T_bootSoundInit_a0 *unkEC; /* 117 uses */
    /* 0x0F0 */ struct T_dobjSetPaletteColor_a0 *unkF0; /* 24 uses */
    /* 0x0F4 */ u8 padF4[0x1];
    /* 0x0F5 */ u8 unkF5; /* 19 uses */
    /* 0x0F6 */ u8 padF6[0xA2];
    /* 0x198 */ f32 unk198; /* 63 uses */
    /* 0x19C */ f32 unk19C; /* 24 uses */
    /* 0x1A0 */ f32 unk1A0; /* 63 uses */
    /* 0x1A4 */ u8 pad1A4[0x8C];
    /* 0x230 */ u8 unk230; /* 27 uses */
    /* 0x231 */ u8 unk231; /* 7 uses */
    /* 0x232 */ u8 pad232[0xEEA];
    /* 0x111C */ f32 unk111C; /* 3 uses */
    /* 0x1120 */ f32 unk1120; /* 3 uses */
    /* 0x1124 */ f32 unk1124; /* 3 uses */
    /* 0x1128 */ f32 unk1128; /* 3 uses */
    /* 0x112C */ u8 pad112C[0x28];
} T_gGameWork;
typedef struct T_objMotionStep_a1 { /* size >= 0xE0; compacted: the 5 of 64 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ u16 count; /* 91 uses */
    /* 0x00E */ u16 unkE; /* 25 uses */
    /* 0x010 */ u8 pad10[0x64];
    /* 0x074 */ u8 mode; /* 29 uses */
    /* 0x075 */ u8 pad75[0x29];
    /* 0x09E */ u16 unk9E; /* 8 uses */
    /* 0x0A0 */ u16 unkA0; /* 9 uses */
    /* 0x0A2 */ u8 padA2[0x3E];
} T_objMotionStep_a1;
typedef struct T_objSetDobjFromPlacement_a0 { /* size >= 0xB0 */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ struct T_objSetDobjFromPlacement_a0_pC *unkC; /* 1 use */
    /* 0x010 */ s32 unk10; /* 1 use */
    /* 0x014 */ u8 pad14[0x4];
    /* 0x018 */ s32 unk18; /* 1 use */
    /* 0x01C */ u8 pad1C[0x4];
    /* 0x020 */ s32 unk20; /* 1 use */
    /* 0x024 */ struct T_objApplyVelocity_ret *unk24; /* 88 uses */
    /* 0x028 */ u8 pad28[0x4];
    /* 0x02C */ s32 unk2C; /* 33 uses */
    /* 0x030 */ s32 unk30; /* 30 uses */
    /* 0x034 */ u8 pad34[0x2];
    /* 0x036 */ u16 unk36; /* 22 uses */
    /* 0x038 */ struct T_objSetDobjFromPlacement_a0_p38 *unk38; /* 109 uses */
    /* 0x03C */ u8 pad3C[0x2];
    /* 0x03E */ u8 unk3E; /* 2 uses */
    /* 0x03F */ u8 unk3F; /* 2 uses */
    /* 0x040 */ f32 unk40; /* 15 uses */
    /* 0x044 */ f32 unk44; /* 31 uses */
    /* 0x048 */ f32 unk48; /* 15 uses */
    /* 0x04C */ u8 unk4C; /* 7 uses */
    /* 0x04D */ u8 unk4D; /* 9 uses */
    /* 0x04E */ u8 unk4E; /* 7 uses */
    /* 0x04F */ s8 unk4F; /* 13 uses */
    /* 0x050 */ s8 unk50; /* 11 uses */
    /* 0x051 */ u8 pad51[0x3];
    /* 0x054 */ s32 unk54; /* 1 use */
    /* 0x058 */ s32 unk58; /* 2 uses */
    /* 0x05C */ struct T_objMotionStep_a1 *obj; /* 34 uses */
    /* 0x060 */ u8 pad60[0x1];
    /* 0x061 */ u8 unk61; /* 2 uses */
    /* 0x062 */ u8 pad62[0x1];
    /* 0x063 */ u8 unk63; /* 2 uses */
    /* 0x064 */ struct T_cam_fix_init1_a0 *unk64; /* 3 uses */
    /* 0x068 */ u8 pad68[0x8];
    /* 0x070 */ u16 unk70; /* 2 uses */
    /* 0x072 */ u8 pad72[0x2];
    /* 0x074 */ struct T_humanoidMeasureBody_a1_elem *unk74; /* 11 uses */
    /* 0x078 */ f32 unk78; /* 7 uses */
    /* 0x07C */ f32 unk7C; /* 7 uses */
    /* 0x080 */ f32 unk80; /* 7 uses */
    /* 0x084 */ s16 unk84; /* 7 uses */
    /* 0x086 */ s16 unk86; /* 7 uses */
    /* 0x088 */ s16 unk88; /* 7 uses */
    /* 0x08A */ u8 pad8A[0x2];
    /* 0x08C */ s32 unk8C; /* 1 use */
    /* 0x090 */ void *unk90; /* 3 uses */
    /* 0x094 */ f32 unk94; /* 3 uses */
    /* 0x098 */ f32 unk98; /* 3 uses */
    /* 0x09C */ f32 unk9C; /* 1 use */
    /* 0x0A0 */ s32 unkA0; /* 1 use */
    /* 0x0A4 */ u8 padA4[0xB];
    /* 0x0AF */ u8 unkAF; /* 1 use */
} T_objSetDobjFromPlacement_a0;
extern void gobjDestroy(s32);
extern void gobjSetMidProc(void *, void *);
extern void objSetSeg9FromKind(void *, u16, u16);
extern void objSetSeg10FromKind(void *, u16, u16);
s32 skeletonSetupFind(u16 arg0);
struct modelSetPosFromPlacement_Inner {
    s16 pad[3];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
};
struct modelSetPosFromPlacement_Mid {
    u8 pad[0x38];
    struct modelSetPosFromPlacement_Inner *unk38;
};
struct modelSetPosFromPlacement_Outer {
    u8 pad[0xC];
    struct modelSetPosFromPlacement_Mid *unkC;
};
void modelSetPosFromPlacement(struct modelSetPosFromPlacement_Outer *arg0, s32 arg1);
struct humanoidSetNode22To24Motion_StructInner {
    u8 pad[0xC];
    u16 unkC;
};
struct humanoidSetNode22To24Motion_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode22To24Motion_StructInner *unk5C;
};
void humanoidSetNode22To24Motion(struct humanoidSetNode22To24Motion_Struct *arg0, s32 arg1, u8 arg2);


typedef struct modelBuildProc_StructT {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x58];
    u16 unk6C;
} modelBuildProc_StructT;

typedef struct modelBuildProc_StructO {
    u8 pad[0x2C];
    modelBuildProc_StructT *unk2C;
} modelBuildProc_StructO;
extern s32 gobjCreateChild(void *, void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void colObjCalcProbes(void *, s32);
extern void humanoidNodeFlagsClear(void);
extern void humanoidNodeFlagSet(s32);
extern s32 humanoidBuildSkeleton(void *, void *, s32, u16);

#define G ((T_gGameWork *)gGameWork)

#undef D_8017D1D4
#undef D_8017D244
#undef gSkeletonSetups
#undef gLimbHitParts
#undef gGameWork
#undef D_801E1460
#undef G
#undef gobjCreateChild
#undef gobjDestroy
#undef gobjSetMidProc
#undef objSetDobjFromPlacement
#undef colObjCalcProbes
#undef objSetSeg9FromKind
#undef objSetSeg10FromKind
#undef humanoidNodeFlagsClear
#undef humanoidNodeFlagSet
#undef humanoidBuildSkeleton
#undef skeletonSetupFind
#undef skeletonSetupFind_Struct
#undef modelSetPosFromPlacement
#undef modelSetPosFromPlacement_Inner
#undef modelSetPosFromPlacement_Mid
#undef modelSetPosFromPlacement_Outer
#undef humanoidSetNode22To24Motion
#undef humanoidSetNode22To24Motion_Struct
#undef humanoidSetNode22To24Motion_StructInner
#define D_8017D1D4 D_8017D1D4__modelBuildProc_9809c7c4
#define D_8017D244 D_8017D244__modelBuildProc_9809c7c4
#define gSkeletonSetups gSkeletonSetups__modelBuildProc_9809c7c4
#define gLimbHitParts gLimbHitParts__modelBuildProc_9809c7c4
#define gGameWork gGameWork__modelBuildProc_9809c7c4
#define D_801E1460 D_801E1460__modelBuildProc_9809c7c4
#define T_gGameWork T_gGameWork__modelBuildProc_9809c7c4
#define T_bootSoundInit_a0 T_bootSoundInit_a0__modelBuildProc_9809c7c4
#define T_objSetDobjFromPlacement_a0 T_objSetDobjFromPlacement_a0__modelBuildProc_9809c7c4
#define T_objMotionStep_a1 T_objMotionStep_a1__modelBuildProc_9809c7c4
#define gobjCreateChild gobjCreateChild__modelBuildProc_9809c7c4
#define gobjDestroy gobjDestroy__modelBuildProc_9809c7c4
#define gobjSetMidProc gobjSetMidProc__modelBuildProc_9809c7c4
#define objSetDobjFromPlacement objSetDobjFromPlacement__modelBuildProc_9809c7c4
#define colObjCalcProbes colObjCalcProbes__modelBuildProc_9809c7c4
#define objSetSeg9FromKind objSetSeg9FromKind__modelBuildProc_9809c7c4
#define objSetSeg10FromKind objSetSeg10FromKind__modelBuildProc_9809c7c4
#define humanoidNodeFlagsClear humanoidNodeFlagsClear__modelBuildProc_9809c7c4
#define humanoidNodeFlagSet humanoidNodeFlagSet__modelBuildProc_9809c7c4
#define humanoidBuildSkeleton humanoidBuildSkeleton__modelBuildProc_9809c7c4
#define skeletonSetupFind skeletonSetupFind__modelBuildProc_9809c7c4
#define skeletonSetupFind_Struct skeletonSetupFind_Struct__modelBuildProc_9809c7c4
#define modelSetPosFromPlacement modelSetPosFromPlacement__modelBuildProc_9809c7c4
#define modelSetPosFromPlacement_Inner modelSetPosFromPlacement_Inner__modelBuildProc_9809c7c4
#define modelSetPosFromPlacement_Mid modelSetPosFromPlacement_Mid__modelBuildProc_9809c7c4
#define modelSetPosFromPlacement_Outer modelSetPosFromPlacement_Outer__modelBuildProc_9809c7c4
#define modelBuildProc_StructO modelBuildProc_StructO__modelBuildProc_9809c7c4
#define modelBuildProc_StructT modelBuildProc_StructT__modelBuildProc_9809c7c4
#define humanoidSetNode22To24Motion humanoidSetNode22To24Motion__modelBuildProc_9809c7c4
#define humanoidSetNode22To24Motion_Struct humanoidSetNode22To24Motion_Struct__modelBuildProc_9809c7c4
#define humanoidSetNode22To24Motion_StructInner humanoidSetNode22To24Motion_StructInner__modelBuildProc_9809c7c4
#define G ((T_gGameWork *)gGameWork)
extern u16 D_8017D1D4[];
struct skeletonSetupFind_Struct {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x1A];
};
extern struct skeletonSetupFind_Struct gSkeletonSetups[];
extern u8 gGameWork[];
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_dobjSetPaletteColor_a0 *mid; /* 369 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_bootSoundInit_a0;
typedef struct T_gGameWork { /* size >= 0x1154; compacted: the 16 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ u16 unk2C; /* 68 uses */
    /* 0x02E */ u8 pad2E[0x4];
    /* 0x032 */ s16 unk32; /* 18 uses */
    /* 0x034 */ u8 pad34[0xA8];
    /* 0x0DC */ struct T_bootSoundInit_a0 *inner; /* 406 uses */
    /* 0x0E0 */ struct T_dobjSetPaletteColor_a0 *unkE0; /* 1028 uses */
    /* 0x0E4 */ u8 padE4[0x8];
    /* 0x0EC */ struct T_bootSoundInit_a0 *unkEC; /* 117 uses */
    /* 0x0F0 */ struct T_dobjSetPaletteColor_a0 *unkF0; /* 24 uses */
    /* 0x0F4 */ u8 padF4[0x1];
    /* 0x0F5 */ u8 unkF5; /* 19 uses */
    /* 0x0F6 */ u8 padF6[0xA2];
    /* 0x198 */ f32 unk198; /* 63 uses */
    /* 0x19C */ f32 unk19C; /* 24 uses */
    /* 0x1A0 */ f32 unk1A0; /* 63 uses */
    /* 0x1A4 */ u8 pad1A4[0x8C];
    /* 0x230 */ u8 unk230; /* 27 uses */
    /* 0x231 */ u8 unk231; /* 7 uses */
    /* 0x232 */ u8 pad232[0xEEA];
    /* 0x111C */ f32 unk111C; /* 3 uses */
    /* 0x1120 */ f32 unk1120; /* 3 uses */
    /* 0x1124 */ f32 unk1124; /* 3 uses */
    /* 0x1128 */ f32 unk1128; /* 3 uses */
    /* 0x112C */ u8 pad112C[0x28];
} T_gGameWork;
#define G ((T_gGameWork *)gGameWork)
typedef struct T_objMotionStep_a1 { /* size >= 0xE0; compacted: the 5 of 64 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ u16 count; /* 91 uses */
    /* 0x00E */ u16 unkE; /* 25 uses */
    /* 0x010 */ u8 pad10[0x64];
    /* 0x074 */ u8 mode; /* 29 uses */
    /* 0x075 */ u8 pad75[0x29];
    /* 0x09E */ u16 unk9E; /* 8 uses */
    /* 0x0A0 */ u16 unkA0; /* 9 uses */
    /* 0x0A2 */ u8 padA2[0x3E];
} T_objMotionStep_a1;
typedef struct T_objSetDobjFromPlacement_a0 { /* size >= 0xB0 */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ struct T_objSetDobjFromPlacement_a0_pC *unkC; /* 1 use */
    /* 0x010 */ s32 unk10; /* 1 use */
    /* 0x014 */ u8 pad14[0x4];
    /* 0x018 */ s32 unk18; /* 1 use */
    /* 0x01C */ u8 pad1C[0x4];
    /* 0x020 */ s32 unk20; /* 1 use */
    /* 0x024 */ struct T_objApplyVelocity_ret *unk24; /* 88 uses */
    /* 0x028 */ u8 pad28[0x4];
    /* 0x02C */ s32 unk2C; /* 33 uses */
    /* 0x030 */ s32 unk30; /* 30 uses */
    /* 0x034 */ u8 pad34[0x2];
    /* 0x036 */ u16 unk36; /* 22 uses */
    /* 0x038 */ struct T_objSetDobjFromPlacement_a0_p38 *unk38; /* 109 uses */
    /* 0x03C */ u8 pad3C[0x2];
    /* 0x03E */ u8 unk3E; /* 2 uses */
    /* 0x03F */ u8 unk3F; /* 2 uses */
    /* 0x040 */ f32 unk40; /* 15 uses */
    /* 0x044 */ f32 unk44; /* 31 uses */
    /* 0x048 */ f32 unk48; /* 15 uses */
    /* 0x04C */ u8 unk4C; /* 7 uses */
    /* 0x04D */ u8 unk4D; /* 9 uses */
    /* 0x04E */ u8 unk4E; /* 7 uses */
    /* 0x04F */ s8 unk4F; /* 13 uses */
    /* 0x050 */ s8 unk50; /* 11 uses */
    /* 0x051 */ u8 pad51[0x3];
    /* 0x054 */ s32 unk54; /* 1 use */
    /* 0x058 */ s32 unk58; /* 2 uses */
    /* 0x05C */ struct T_objMotionStep_a1 *obj; /* 34 uses */
    /* 0x060 */ u8 pad60[0x1];
    /* 0x061 */ u8 unk61; /* 2 uses */
    /* 0x062 */ u8 pad62[0x1];
    /* 0x063 */ u8 unk63; /* 2 uses */
    /* 0x064 */ struct T_cam_fix_init1_a0 *unk64; /* 3 uses */
    /* 0x068 */ u8 pad68[0x8];
    /* 0x070 */ u16 unk70; /* 2 uses */
    /* 0x072 */ u8 pad72[0x2];
    /* 0x074 */ struct T_humanoidMeasureBody_a1_elem *unk74; /* 11 uses */
    /* 0x078 */ f32 unk78; /* 7 uses */
    /* 0x07C */ f32 unk7C; /* 7 uses */
    /* 0x080 */ f32 unk80; /* 7 uses */
    /* 0x084 */ s16 unk84; /* 7 uses */
    /* 0x086 */ s16 unk86; /* 7 uses */
    /* 0x088 */ s16 unk88; /* 7 uses */
    /* 0x08A */ u8 pad8A[0x2];
    /* 0x08C */ s32 unk8C; /* 1 use */
    /* 0x090 */ void *unk90; /* 3 uses */
    /* 0x094 */ f32 unk94; /* 3 uses */
    /* 0x098 */ f32 unk98; /* 3 uses */
    /* 0x09C */ f32 unk9C; /* 1 use */
    /* 0x0A0 */ s32 unkA0; /* 1 use */
    /* 0x0A4 */ u8 padA4[0xB];
    /* 0x0AF */ u8 unkAF; /* 1 use */
} T_objSetDobjFromPlacement_a0;
extern s32 gobjCreateChild(void *, void *);
extern void gobjDestroy(s32);
extern void gobjSetMidProc(void *, void *);
extern void objSetSeg9FromKind(void *, u16, u16);
extern void objSetSeg10FromKind(void *, u16, u16);
s32 skeletonSetupFind(u16 arg0);
struct modelSetPosFromPlacement_Inner {
    s16 pad[3];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
};
struct modelSetPosFromPlacement_Mid {
    u8 pad[0x38];
    struct modelSetPosFromPlacement_Inner *unk38;
};
struct modelSetPosFromPlacement_Outer {
    u8 pad[0xC];
    struct modelSetPosFromPlacement_Mid *unkC;
};
void modelSetPosFromPlacement(struct modelSetPosFromPlacement_Outer *arg0, s32 arg1);
typedef struct modelBuildProc_StructT {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x58];
    u16 unk6C;
} modelBuildProc_StructT;
typedef struct modelBuildProc_StructO {
    u8 pad[0x2C];
    modelBuildProc_StructT *unk2C;
} modelBuildProc_StructO;
struct humanoidSetNode22To24Motion_StructInner {
    u8 pad[0xC];
    u16 unkC;
};
struct humanoidSetNode22To24Motion_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode22To24Motion_StructInner *unk5C;
};
void humanoidSetNode22To24Motion(struct humanoidSetNode22To24Motion_Struct *arg0, s32 arg1, u8 arg2);


typedef struct modelBuildProc_StructPair {
    u16 unk0;
    u8 pad2[2];
    u16 unk4;
} modelBuildProc_StructPair;

typedef struct modelBuildProc_StructEntry {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
    s32 unkC;
    u8 unk10;
    u8 unk11;
    u8 pad12[2];
    modelBuildProc_StructPair *unk14;
    s32 unk18;
    u16 unk1C;
    u8 pad1E[2];
} modelBuildProc_StructEntry;

typedef struct modelBuildProc_StructSelection {
    s32 index;
    modelBuildProc_StructEntry *setupEntry;
} modelBuildProc_StructSelection;

extern modelBuildProc_StructPair D_8017D244;
extern u16 gLimbHitParts[];
extern u8 D_801E1460[];
extern void objSetDobjFromPlacement(void *, s32);
extern void colObjCalcProbes(void *, s32);
extern void humanoidNodeFlagsClear(void);
extern void humanoidNodeFlagSet(s32);
extern s32 humanoidBuildSkeleton(void *, void *, s32, u16);

void modelBuildProc(T_objSetDobjFromPlacement_a0 *arg0, modelBuildProc_StructO **arg1) {
    modelBuildProc_StructSelection selection;
    modelBuildProc_StructEntry *e;
    s32 gameMode;
    u16 sp26;
    s32 mode;
    u8 i;
    T_objMotionStep_a1 *obj;
    modelBuildProc_StructT *v1;
    modelBuildProc_StructPair *p;

    obj = arg0->obj;
    sp26 = arg0->unk70;
    selection.index = skeletonSetupFind(arg0->unk36);
    e = (modelBuildProc_StructEntry *)&gSkeletonSetups[selection.index];
    humanoidNodeFlagsClear();
    mode = e->unk11;
    if (mode != 0) {
        if (mode != 1) {
            if (mode != 2) goto zero;
            humanoidNodeFlagSet(0x13);
        }
        humanoidNodeFlagSet(6);
        selection.setupEntry = e;
    } else {
zero:
        selection.setupEntry = e;
    }
    if (humanoidBuildSkeleton(arg0, obj, selection.setupEntry->unk18, sp26) != 0) {
        gobjDestroy((s32)arg0);
        return;
    }
    v1 = (*arg1)->unk2C;
    if (obj->mode == 0) {
        v1->unk4 = G->unk198;
        v1->unk8 = G->unk19C;
        v1->unkC = G->unk1A0;
        v1->unk12 = G->unk32;
        G->unkF5 = 1;
    } else if (obj->mode == 1 && G->unk2C == 10) {
        v1->unk4 = G->unk111C;
        v1->unk8 = G->unk1120;
        v1->unkC = G->unk1124;
        v1->unk12 = G->unk1128;
    } else {
        if ((arg0->unk61 & 0xF) == 2) {
            objSetDobjFromPlacement(arg0, 0);
        } else if ((arg0->unk61 & 0xF) == 3) {
            modelSetPosFromPlacement((void *)arg0, 0);
        }
        if (obj->mode == 2) {
            G->unkF5 = 1;
        }
    }
    p = e->unk14;
    if (p != NULL) {
        objSetSeg9FromKind(arg0, p->unk0, p->unk4);
        obj->unk9E = 1;
    }
    if (obj->unkE == 0x11D) {
        objSetSeg9FromKind(arg0, D_8017D244.unk0, D_8017D244.unk4);
        obj->unkA0 = 1;
    }
    if (obj->unkE == 0x141 || obj->unkE == 0x142) {
        objSetSeg10FromKind(arg0, ((modelBuildProc_StructPair *)D_8017D1D4)->unk0, ((modelBuildProc_StructPair *)D_8017D1D4)->unk4);
        obj->unkA0 = 1;
    }
    if (obj->mode == 0 || obj->mode == 2) {
        G->unkE0 = G->inner->mid;
        G->unk230 = 1;
    } else if (obj->mode == 1 || obj->mode == 3) {
        G->unkF0 = G->unkEC->mid;
        G->unk231 = 1;
        colObjCalcProbes(arg0, 0);
    }
    for (i = 0; i < obj->count; i++) {
        arg1[i]->unk2C->unk6C = gLimbHitParts[i];
        if (obj->mode == 0 || obj->mode == 2) {
            arg1[i]->unk2C->unk6C |= 2;
        } else {
            arg1[i]->unk2C->unk6C |= 4;
        }
    }
    arg0->unk70 = 0;
    arg0->unk63 = 1;
    gobjSetMidProc(arg0, arg0->unk64);
    arg0->unk64 = 0;
    gameMode = G->unk2C;
    if (gameMode == 4 || gameMode == 10 || gameMode == 11 || gameMode == 15 || gameMode == 5) {
        arg0->unk64 = (void *)gobjCreateChild(arg0, D_801E1460);
    }
    humanoidSetNode19Motion((s32)arg0, (s32)arg1, 0);
    humanoidSetNode22To24Motion((void *)arg0, (s32)arg1, 1);
}
#undef G
#undef D_8017D1D4
#undef D_8017D244
#undef gSkeletonSetups
#undef gLimbHitParts
#undef gGameWork
#undef D_801E1460
#undef T_gGameWork
#undef T_bootSoundInit_a0
#undef T_objSetDobjFromPlacement_a0
#undef T_objMotionStep_a1
#undef gobjCreateChild
#undef gobjDestroy
#undef gobjSetMidProc
#undef objSetDobjFromPlacement
#undef colObjCalcProbes
#undef objSetSeg9FromKind
#undef objSetSeg10FromKind
#undef humanoidNodeFlagsClear
#undef humanoidNodeFlagSet
#undef humanoidBuildSkeleton
#undef skeletonSetupFind
#undef skeletonSetupFind_Struct
#undef modelSetPosFromPlacement
#undef modelSetPosFromPlacement_Inner
#undef modelSetPosFromPlacement_Mid
#undef modelSetPosFromPlacement_Outer
#undef modelBuildProc_StructO
#undef modelBuildProc_StructT
#undef humanoidSetNode22To24Motion
#undef humanoidSetNode22To24Motion_Struct
#undef humanoidSetNode22To24Motion_StructInner
#define D_8017D1D4 D_8017D1D4__modelBuildProc
#define D_8017D244 D_8017D244__modelBuildProc
#define gSkeletonSetups gSkeletonSetups__modelBuildProc
#define gLimbHitParts gLimbHitParts__modelBuildProc
#define gGameWork gGameWork__modelBuildProc
#define D_801E1460 D_801E1460__modelBuildProc
#define G ((T_gGameWork *)gGameWork)
#define gobjCreateChild gobjCreateChild__modelBuildProc
#define gobjDestroy gobjDestroy__modelBuildProc
#define gobjSetMidProc gobjSetMidProc__modelBuildProc
#define objSetDobjFromPlacement objSetDobjFromPlacement__modelBuildProc
#define colObjCalcProbes colObjCalcProbes__modelBuildProc
#define objSetSeg9FromKind objSetSeg9FromKind__modelBuildProc
#define objSetSeg10FromKind objSetSeg10FromKind__modelBuildProc
#define humanoidNodeFlagsClear humanoidNodeFlagsClear__modelBuildProc
#define humanoidNodeFlagSet humanoidNodeFlagSet__modelBuildProc
#define humanoidBuildSkeleton humanoidBuildSkeleton__modelBuildProc
#define skeletonSetupFind skeletonSetupFind__modelBuildProc
#define skeletonSetupFind_Struct skeletonSetupFind_Struct__modelBuildProc
#define modelSetPosFromPlacement modelSetPosFromPlacement__modelBuildProc
#define modelSetPosFromPlacement_Inner modelSetPosFromPlacement_Inner__modelBuildProc
#define modelSetPosFromPlacement_Mid modelSetPosFromPlacement_Mid__modelBuildProc
#define modelSetPosFromPlacement_Outer modelSetPosFromPlacement_Outer__modelBuildProc
#define humanoidSetNode22To24Motion humanoidSetNode22To24Motion__modelBuildProc
#define humanoidSetNode22To24Motion_Struct humanoidSetNode22To24Motion_Struct__modelBuildProc
#define humanoidSetNode22To24Motion_StructInner humanoidSetNode22To24Motion_StructInner__modelBuildProc
#undef G
#undef D_8017D1D4
#undef D_8017D244
#undef gSkeletonSetups
#undef gLimbHitParts
#undef gGameWork
#undef D_801E1460
#undef gobjCreateChild
#undef gobjDestroy
#undef gobjSetMidProc
#undef objSetDobjFromPlacement
#undef colObjCalcProbes
#undef objSetSeg9FromKind
#undef objSetSeg10FromKind
#undef humanoidNodeFlagsClear
#undef humanoidNodeFlagSet
#undef humanoidBuildSkeleton
#undef skeletonSetupFind
#undef skeletonSetupFind_Struct
#undef modelSetPosFromPlacement
#undef modelSetPosFromPlacement_Inner
#undef modelSetPosFromPlacement_Mid
#undef modelSetPosFromPlacement_Outer
#undef humanoidSetNode22To24Motion
#undef humanoidSetNode22To24Motion_Struct
#undef humanoidSetNode22To24Motion_StructInner

struct modelDefaultNextProc_Struct {
    u8 pad[0x18];
    u16 unk18;
    u8 pad1a[0x83];
    u8 unk9D;
};
struct modelDefaultNextProc_Obj {
    u8 pad[0x3F];
    u8 unk3F;
    u8 pad40[0xF];
    u8 unk4F;
    u8 pad50[4];
    s32 unk54;
    u8 pad58[4];
    struct modelDefaultNextProc_Struct *unk5C;
};
extern u8 gGameWork[];
extern u8 modelDebugMain[];
extern u8 battleFighterInit[];
extern void gobjSetMidProc(void *, void *);
void modelDefaultNextProc(struct modelDefaultNextProc_Obj *arg0, s32 arg1) {
    struct modelDefaultNextProc_Struct *s = arg0->unk5C;
    s->unk9D = 2;
    if ((s->unk18 & 0x3000) == 0x1000) {
        if (*(void **)(gGameWork + 0xDC) == (void *)arg0) {
            arg0->unk3F = 0;
            arg0->unk4F = 1;
            arg0->unk54 = *(s32 *)(gGameWork + 0xEFC) = 0xE7F;
        }
        gobjSetMidProc(arg0, battleFighterInit);
        return;
    }
    gobjSetMidProc(arg0, modelDebugMain);
}


extern void gobjDestroy(s32);

void modelDestroy(s32 arg0, s32 arg1) {
    modelsFree((struct modelsFree_Struct *) arg0);
    gobjDestroy(arg0);
}



struct modelGetExtraMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct modelGetExtraMotion_Entry {
    struct modelGetExtraMotion_Struct *unk0;
    u8 pad[0x1C];
};

extern struct modelGetExtraMotion_Entry D_8017D478[];

struct modelGetExtraMotion_Struct *modelGetExtraMotion(struct modelGetExtraMotion_Struct *arg0, void *arg1) {
    struct modelGetExtraMotion_Struct *temp_v1;

    temp_v1 = arg0;
    *temp_v1 = *D_8017D478[skeletonSetupFind(((u16 *)arg1)[0x36 / 2])].unk0;
    return temp_v1;
}


struct obj027Main_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[6];
    u16 unk36;
    u8 pad2[0x14];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};


void obj027Main(struct obj027Main_Struct *arg0, s32 arg1) {
    arg0->unk2C = 0;
    arg0->unk4C = 0xA;
    arg0->unk4D = 0x12;
    arg0->unk4E = 0xA;
    modelCreate(arg0, arg0->unk36, 2, 4, 0);
}


extern u16 D_801BBC1C;

void obj029Main(u8 *arg0, s32 arg1) {
    s32 var_v0;

    arg0[0x4C] = 0xA;
    arg0[0x4D] = 0x12;
    arg0[0x4E] = 0xA;
    arg0[0x3E] = 5;
    arg0[0x4F] = 1;
    if ((D_801BBC1C == 0xA) || (D_801BBC1C == 0xB)) {
        var_v0 = 1;
    } else {
        var_v0 = 3;
    }
    modelCreate(arg0, *(u16 *)(arg0 + 0x36), 2, var_v0 & 0xFF, 0);
}


struct obj030Main_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[6];
    u16 unk36;
    u8 pad2[6];
    u8 unk3E;
    u8 pad3[0xD];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 pad4[4];
    s32 unk54;
};

void obj030Main(struct obj030Main_Struct *arg0, s32 arg1) {
    arg0->unk2C = 0x3E0;
    arg0->unk4C = 0xA;
    arg0->unk4D = 0x12;
    arg0->unk4E = 0xA;
    arg0->unk3E = 5;
    arg0->unk4F = 1;
    arg0->unk54 = arg0->unk54 | 0xE1;
    modelCreate(arg0, arg0->unk36, 2, 2, 0);
}


struct battleVsP1ModelMain_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x3E - 0x38];
    u8 unk3E;
    u8 pad2[0x4D - 0x3F];
    u8 unk4D;
    u8 pad3[0x4F - 0x4E];
    u8 unk4F;
};

extern void battleVsP1FighterStart();

void battleVsP1ModelMain(struct battleVsP1ModelMain_Struct *arg0, s32 arg1) {
    arg0->unk4D = 0x12;
    arg0->unk3E = 5;
    arg0->unk4F = 1;
    modelCreate(arg0, arg0->unk36, 2, 0, (s32)battleVsP1FighterStart);
}

struct battleVsP1FighterStart_Struct {
    u8 pad[0x2C];
    u32 unk2C;
    u8 pad2[0xF];
    u8 unk3F;
    u8 pad3[0xF];
    u8 unk4F;
    u8 pad4[4];
    s32 unk54;
};
extern void func_801C4A5C(void *, s32);

void battleVsP1FighterStart(struct battleVsP1FighterStart_Struct *arg0, s32 arg1)
{
  u8 *g = gGameWork;
  arg0->unk3F = 0;
  arg0->unk4F = 1;
  arg0->unk54 = (*((s32 *) (g + 0xEFC)) = 0xE7F);
  arg0->unk2C |= 0x3E0;
  func_801C4A5C(arg0, 0);
  gobjSetMidProc(arg0, battleFighterInit);
}


struct modelFaceIdle_Struct { u8 pad0[0x5C]; struct modelFaceIdle_Struct2 *unk5C; };
struct modelFaceIdle_Struct2 { u8 pad0[0xE]; u16 unkE; u8 pad1[0x8E]; u16 unk9E; u16 unkA0; };
extern s32 randInt(s32);
extern void objSetSeg9FromKind(void *, u16, u16);
extern void objSetSeg10FromKind(void *, u16, u16);
extern u16 D_8017D1D4[];
extern u16 D_8017D1D6;
extern u16 D_8017D1DC[];
extern u16 D_801BBC20;

#define modelFaceIdle_Struct modelFaceIdle_Struct__modelFaceIdle
#define modelFaceIdle_Struct2 modelFaceIdle_Struct2__modelFaceIdle
struct modelFaceIdle_Struct2 { u8 pad0[0xE]; u16 unkE; u8 pad1[0x8E]; u16 unk9E; u16 unkA0; };
struct modelFaceIdle_Struct { u8 pad0[0x5C]; struct modelFaceIdle_Struct2 *unk5C; };

void modelFaceIdle(struct modelFaceIdle_Struct *arg0, u16 *arg1) {
    s32 secondaryRoll;
    u16 sp2A;
    s32 sp24;
    s32 v0;
    u8 v1;
    struct modelFaceIdle_Struct2 *s0;

    s0 = arg0->unk5C;
    sp2A = s0->unkE;
    if (s0->unk9E != 0) {
        s0->unk9E--;
        if (s0->unk9E == 0) {
            objSetSeg9FromKind(arg0, arg1[0], arg1[2]);
        }
    } else {
        if (D_801BBC20 & 1) return;
        sp24 = randInt(0x2BC);
        if ((arg1[1] & 0x100) && sp24 >= 0x119 && sp24 < 0x12D) {
            objSetSeg9FromKind(arg0, arg1[0], arg1[3]);
            s0->unk9E = randInt(0xA) + 5;
        }
        v0 = arg1[1] & 0xFF;
        if (v0 != 0) {
            v1 = (sp24 / 20) & 0xFF;
            if (v1 < v0) {
                objSetSeg9FromKind(arg0, arg1[0], arg1[4 + v1]);
                s0->unk9E = randInt(0xA) + 5;
            }
        }
    }
    if (sp2A == 0x141 || sp2A == 0x142) {
        if (s0->unkA0 != 0) {
            s0->unkA0--;
            if (s0->unkA0 == 0) {
                objSetSeg10FromKind(arg0, D_8017D1D4[0], D_8017D1D4[2]);
            }
        } else if (D_801BBC20 & 1) {
            secondaryRoll = randInt(0x2BC);
            if (secondaryRoll < 0x28) {
                objSetSeg10FromKind(arg0, arg1[0], D_8017D1DC[randInt(D_8017D1D6 & 0xFF) & 0xFF]);
                s0->unkA0 = randInt(0xA) + 5;
            }
        }
    }
}
#undef modelFaceIdle_Struct
#undef modelFaceIdle_Struct2


#define modelFaceIdle_Struct modelFaceIdle_Struct__modelFaceBlink
#define modelFaceIdle_Struct2 modelFaceIdle_Struct2__modelFaceBlink
struct modelFaceIdle_Struct2 { u8 pad0[0xE]; u16 unkE; u8 pad1[0x8E]; u16 unk9E; u16 unkA0; };
struct modelFaceIdle_Struct { u8 pad0[0x5C]; struct modelFaceIdle_Struct2 *unk5C; };

void modelFaceBlink(struct modelFaceIdle_Struct *arg0, u16 *arg1) {
    struct modelFaceIdle_Struct2 *temp_v1;
    

    temp_v1 = arg0->unk5C;
    if (temp_v1->unk9E != 0) {
        if (--temp_v1->unk9E == 0) {
            objSetSeg9FromKind(arg0, arg1[0], arg1[2]);
        }
    } else if ((arg1[1] & 0x100) && (D_801BBC20 & 1)) {
        if (randInt(0x2BC) < 0x14) {
            objSetSeg9FromKind(arg0, arg1[0], arg1[3]);
            temp_v1->unk9E = randInt(0xA) + 5;
        }
    }
}
#undef modelFaceIdle_Struct
#undef modelFaceIdle_Struct2


struct modelIsSpeaker_Pair { u16 a; u16 b; };
struct modelIsSpeaker_Tbl { struct modelIsSpeaker_Pair e[11]; };
struct modelIsSpeaker_In { u8 pad[0xE]; u16 unkE; };
struct modelIsSpeaker_Obj { u8 pad[0x5C]; struct modelIsSpeaker_In *unk5C; };
extern struct modelIsSpeaker_Tbl gSpeakerKinds;
extern u16 D_801BBF3E;

s32 modelIsSpeaker(struct modelIsSpeaker_Obj *arg0) {
    struct modelIsSpeaker_In *q;
    s32 g;
    struct modelIsSpeaker_Tbl t;
    u16 v;
    s32 i;

    q = arg0->unk5C;
    v = q->unkE;
    t = gSpeakerKinds;
    g = D_801BBF3E;
    if (g == 1) {
        if (v == 0x29 || v == 0x2A || v == 0x2B || v == 0x2C) {
            return 1;
        } else {
            return 0;
        }
    } else if (g == 6) {
        if (v == 0x11B || v == 0x11C) {
            return 1;
        } else {
            return 0;
        }
    } else if (g == 8) {
        if (v == 0x33 || v == 0x34) {
            return 1;
        } else {
            return 0;
        }
    } else if (g == 2) {
        if (v == 0x141 || v == 0x142) {
            return 1;
        } else {
            return 0;
        }
    }
    for (i = 0; t.e[i].a != 0; i++) {
        if (g == t.e[i].a) break;
    }
    if (t.e[i].a == 0) {
        return 0;
    }
    if (v != t.e[i].b) {
        return 0;
    }
    return 1;
}

#define modelFaceIdle_Struct modelFaceIdle_Struct__modelFaceTalk
#define modelFaceIdle_Struct2 modelFaceIdle_Struct2__modelFaceTalk
#define modelIsSpeaker modelIsSpeaker__modelFaceTalk
#define modelIsSpeaker_In modelIsSpeaker_In__modelFaceTalk
#define modelIsSpeaker_Obj modelIsSpeaker_Obj__modelFaceTalk
struct modelFaceIdle_Struct2 { u8 pad0[0xE]; u16 unkE; u8 pad1[0x8E]; u16 unk9E; u16 unkA0; };
struct modelFaceIdle_Struct { u8 pad0[0x5C]; struct modelFaceIdle_Struct2 *unk5C; };
struct modelIsSpeaker_In { u8 pad[0xE]; u16 unkE; };
struct modelIsSpeaker_Obj { u8 pad[0x5C]; struct modelIsSpeaker_In *unk5C; };
s32 modelIsSpeaker(struct modelIsSpeaker_Obj *arg0);


typedef struct modelFaceTalk_G {
    u8 pad0[0x34E];
    u16 unk34E;
    u16 unk350;
} modelFaceTalk_G;

s32 modelFaceTalk(void *arg0, u16 *arg1)
{
    struct modelFaceIdle_Struct2 *inner;
    u16 id;
    u8 result;

    inner = ((struct modelFaceIdle_Struct *)arg0)->unk5C;
    id = inner->unkE;
    switch (((modelFaceTalk_G *)gGameWork)->unk350) {
    case 0x10:
        result = 4;
        break;
    case 0x30:
    case 0x40:
    case 0x50:
        if (id == 0x36) {
            result = 4;
        } else {
            result = 5;
        }
        break;
    case 0x20:
    case 0x60:
    default:
        result = 2;
        break;
    }
    if ((((modelFaceTalk_G *)gGameWork)->unk34E == 0) ||
        (modelIsSpeaker((struct modelIsSpeaker_Obj *)arg0) == 0)) {
        result = 2;
        inner->unkA0 = 1;
    } else if (--inner->unkA0 != 0) {
        return result;
    } else {
        inner->unkA0 = 3;
    }
    if ((id == 0x141) || (id == 0x142)) {
        objSetSeg10FromKind(arg0, D_8017D1D4[0], D_8017D1D4[result]);
    } else {
        if ((arg1[1] & 0xFF) == 0) {
            return result;
        }
        objSetSeg9FromKind(arg0, arg1[0], arg1[result]);
    }
    return result;
}
#undef modelFaceIdle_Struct
#undef modelFaceIdle_Struct2
#undef modelIsSpeaker
#undef modelIsSpeaker_In
#undef modelIsSpeaker_Obj


extern s32 battleIsActive(void);
extern f64 D_8018E288;
extern f64 D_8018E290;
extern void *D_801BBCCC;
struct modelFaceByHp_Struct {
    s16 unk0;
    s16 unk2;
};
extern struct modelFaceByHp_Struct D_801BC03C;
extern struct modelFaceByHp_Struct D_801BC3D8;

void modelFaceByHp(void *arg0, u16 *arg1) {
    struct modelFaceByHp_Struct *ptr;
    s32 index;

    if (battleIsActive() != 1) {
        index = 2;
    } else {
        ptr = (arg0 == D_801BBCCC) ? &D_801BC03C : &D_801BC3D8;
        if ((f64)ptr->unk0 * (0.7) < (f64)ptr->unk2) {
            index = 2;
        } else if ((f64)ptr->unk0 * (0.3) < (f64)ptr->unk2) {
            index = 4;
        } else {
            index = 5;
        }
    }
    objSetSeg9FromKind(arg0, *arg1, arg1[index]);
}

#define D_8013BFB8 D_8013BFB8__modelFaceUpdate
#define D_8013C184 D_8013C184__modelFaceUpdate
#define D_8013C52C D_8013C52C__modelFaceUpdate
#define D_8017D474 D_8017D474__modelFaceUpdate
#define D_801BCAE0 D_801BCAE0__modelFaceUpdate
#define T_bootSoundInit_a0 T_bootSoundInit_a0__modelFaceUpdate
#define T_objMotionStep_a1 T_objMotionStep_a1__modelFaceUpdate
#define skeletonSetupFind skeletonSetupFind__modelFaceUpdate
#define modelFaceIdle_Struct modelFaceIdle_Struct__modelFaceUpdate
#define modelFaceIdle_Struct2 modelFaceIdle_Struct2__modelFaceUpdate
#define modelFaceBlink modelFaceBlink__modelFaceUpdate
#define modelFaceTalk modelFaceTalk__modelFaceUpdate
typedef struct T_D_8017D474_elem { /* size 0x20 */
    /* 0x000 */ u16 *unk0; /* 1 use */
    /* 0x004 */ u8 pad4[0x1C];
} T_D_8017D474_elem;
typedef struct T_objMotionStep_a1 { /* size >= 0xE0; compacted: the 2 of 64 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xE];
    /* 0x00E */ u16 unkE; /* 25 uses */
    /* 0x010 */ u8 pad10[0x8D];
    /* 0x09D */ u8 unk9D; /* 2 uses */
    /* 0x09E */ u8 pad9E[0x42];
} T_objMotionStep_a1;
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x5C];
    /* 0x05C */ struct T_objMotionStep_a1 *anim; /* 532 uses */
    /* 0x060 */ u8 pad60[0x54];
} T_bootSoundInit_a0;
s32 skeletonSetupFind(u16 arg0);
struct modelFaceIdle_Struct2 { u8 pad0[0xE]; u16 unkE; u8 pad1[0x8E]; u16 unk9E; u16 unkA0; };
struct modelFaceIdle_Struct { u8 pad0[0x5C]; struct modelFaceIdle_Struct2 *unk5C; };
void modelFaceBlink(struct modelFaceIdle_Struct *arg0, u16 *arg1);

extern u16 D_801BCAE0;
extern T_D_8017D474_elem D_8017D474[];
extern s32 modelFaceTalk(void *arg0, u16 *arg1);
extern void D_8013C52C(void *, u16 *, u16);
extern void D_8013BFB8(void *, u16 *, u16);
extern void D_8013C184(void *, u16 *, u16);

void modelFaceUpdate(T_bootSoundInit_a0 *arg0) {
    T_objMotionStep_a1 *v;
    s32 i;
    u16 *a;
    u16 t;

    v = arg0->anim;
    t = v->unkE;
    if (!(D_801BCAE0 & 0x10)) {
        if ((u32)t != 0) {
            i = skeletonSetupFind(t);
            if (i != 0xFF) {
                a = D_8017D474[i].unk0;
                if (a != NULL) {
                    if (t == 0x11D) {
                        D_8013C52C(arg0, a, t);
                        return;
                    }
                    if (v->unk9D == 2) {
                        D_8013BFB8(arg0, a, t);
                        return;
                    }
                    if (v->unk9D == 1) {
                        D_8013C184(arg0, a, t);
                        return;
                    }
                    if (modelFaceTalk(arg0, a) == 2) {
                        modelFaceBlink((void *)arg0, a);
                    }
                }
            }
        }
    }
}
#undef D_8013BFB8
#undef D_8013C184
#undef D_8013C52C
#undef D_8017D474
#undef D_801BCAE0
#undef T_bootSoundInit_a0
#undef T_objMotionStep_a1
#undef skeletonSetupFind
#undef modelFaceIdle_Struct
#undef modelFaceIdle_Struct2
#undef modelFaceBlink
#undef modelFaceTalk


struct humanoidSetNode22To24Motion_StructInner {
    u8 pad[0xC];
    u16 unkC;
};
struct humanoidSetNode22To24Motion_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode22To24Motion_StructInner *unk5C;
};
extern struct modelGetExtraMotion_Struct D_8017DC20;
extern void humanoidSetNodesMotion();

#define D_8017D478 D_8017D478__humanoidSetNode22To24Motion
#define D_8017DC20 D_8017DC20__humanoidSetNode22To24Motion
#define skeletonSetupFind skeletonSetupFind__humanoidSetNode22To24Motion
#define modelGetExtraMotion_Entry modelGetExtraMotion_Entry__humanoidSetNode22To24Motion
#define modelGetExtraMotion_Struct modelGetExtraMotion_Struct__humanoidSetNode22To24Motion
#define humanoidSetNode22To24Motion_Struct humanoidSetNode22To24Motion_Struct__humanoidSetNode22To24Motion
#define humanoidSetNode22To24Motion_StructInner humanoidSetNode22To24Motion_StructInner__humanoidSetNode22To24Motion
struct modelGetExtraMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct modelGetExtraMotion_Entry {
    struct modelGetExtraMotion_Struct *unk0;
    u8 pad[0x1C];
};
extern struct modelGetExtraMotion_Entry D_8017D478[];
struct humanoidSetNode22To24Motion_StructInner {
    u8 pad[0xC];
    u16 unkC;
};
struct humanoidSetNode22To24Motion_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode22To24Motion_StructInner *unk5C;
};


extern struct modelGetExtraMotion_Struct D_8017DC20;
extern s32 skeletonSetupFind(u16 arg0);

void humanoidSetNode22To24Motion(struct humanoidSetNode22To24Motion_Struct *arg0, s32 arg1, u8 arg2) {
    struct humanoidSetNode22To24Motion_StructInner *inner;
    u32 objectId;
    struct modelGetExtraMotion_Struct sp2C;
    s32 index;
    u8 useDefault;

    inner = arg0->unk5C;
    useDefault = arg2;
    if (inner->unkC >= 0x18) {
        if (useDefault != 0) {
            sp2C = D_8017DC20;
            objectId = arg0->unk36;
            if (objectId == 0xF9 || objectId == 0xFA || objectId == 0xFB || objectId == 0xF0) {
                sp2C.unk0 = 0x019100B3;
            }
        } else {
            index = skeletonSetupFind(arg0->unk36);
            sp2C = *D_8017D478[index].unk0;
        }
        humanoidSetNodesMotion(arg1, sp2C, 0xE00000);
    }
}
#undef D_8017D478
#undef D_8017DC20
#undef skeletonSetupFind
#undef modelGetExtraMotion_Entry
#undef modelGetExtraMotion_Struct
#undef humanoidSetNode22To24Motion_Struct
#undef humanoidSetNode22To24Motion_StructInner

#define humanoidSetNode19Motion humanoidSetNode19Motion_ctx
#undef humanoidSetNode19Motion

struct humanoidSetNode19Motion_Leaf {
    u8 pad[0x4C];
    s32 unk4C;
};
struct humanoidSetNode19Motion_Inner {
    u8 pad0[4];
    struct humanoidSetNode19Motion_Leaf *unk4;
    u8 pad1[4];
    u16 unkC;
};
struct humanoidSetNode19Motion_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode19Motion_Inner *unk5C;
};
extern struct modelGetExtraMotion_Struct gExtraNodeResetMotion;

#define D_8017D478 D_8017D478__humanoidSetNode19Motion
#define gExtraNodeResetMotion gExtraNodeResetMotion__humanoidSetNode19Motion
#define skeletonSetupFind skeletonSetupFind__humanoidSetNode19Motion
#define modelGetExtraMotion_Entry modelGetExtraMotion_Entry__humanoidSetNode19Motion
#define modelGetExtraMotion_Struct modelGetExtraMotion_Struct__humanoidSetNode19Motion
#define humanoidSetNode19Motion_Inner humanoidSetNode19Motion_Inner__humanoidSetNode19Motion
#define humanoidSetNode19Motion_Leaf humanoidSetNode19Motion_Leaf__humanoidSetNode19Motion
#define humanoidSetNode19Motion_Obj humanoidSetNode19Motion_Obj__humanoidSetNode19Motion
struct modelGetExtraMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct modelGetExtraMotion_Entry {
    struct modelGetExtraMotion_Struct *unk0;
    u8 pad[0x1C];
};
extern struct modelGetExtraMotion_Entry D_8017D478[];
s32 skeletonSetupFind(u16 arg0);


struct humanoidSetNode19Motion_Leaf {
    u8 pad[0x4C];
    s32 unk4C;
};
struct humanoidSetNode19Motion_Inner {
    u8 pad0[4];
    struct humanoidSetNode19Motion_Leaf *unk4;
    u8 pad1[4];
    u16 unkC;
};
struct humanoidSetNode19Motion_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode19Motion_Inner *unk5C;
};
struct humanoidSetNode19Motion_Local {
    struct modelGetExtraMotion_Struct s;
    s32 unkC;
    s32 unk10;
};
extern struct modelGetExtraMotion_Struct gExtraNodeResetMotion;

void humanoidSetNode19Motion(s32 arg0, s32 arg1, u8 arg2) {
    struct humanoidSetNode19Motion_Local loc;
    u16 temp_a0;
    struct humanoidSetNode19Motion_Inner *temp_v0;

    temp_v0 = ((struct humanoidSetNode19Motion_Obj *)arg0)->unk5C;
    if (temp_v0->unkC >= 0x14 && temp_v0->unk4->unk4C >= 0) {
        temp_a0 = ((struct humanoidSetNode19Motion_Obj *)arg0)->unk36;
        if ((temp_a0 & 0xFFF) != 0x57) {
            if (arg2 != 0) {
                loc.s = gExtraNodeResetMotion;
            } else {
                loc.s = *D_8017D478[skeletonSetupFind(temp_a0)].unk0;
            }
            humanoidSetNodesMotion(arg1, loc.s, 0x40000);
        }
    }
}
#undef D_8017D478
#undef gExtraNodeResetMotion
#undef skeletonSetupFind
#undef modelGetExtraMotion_Entry
#undef modelGetExtraMotion_Struct
#undef humanoidSetNode19Motion_Inner
#undef humanoidSetNode19Motion_Leaf
#undef humanoidSetNode19Motion_Obj


extern u16 D_8017DCDC;

u16 paramGetP1Word9C(void) {
    return D_8017DCDC;
}






/* Readonly diagnostics, formerly D_8018DFD0.s. */
const u8 D_8018DFD0[0x160] =
    "MODELS\271\275\302\244\302\316\244\316 %d\310\326\244\362\273\310\315\321\244\267\244\336\244\271\n\000\000\000\000"
    "MODELS\244\313\266\365\244\255\244\254\244\242\244\352\244\336\244\273\244\363\n\000\000\000"
    "\263\272\305\366\244\271\244\353 b_kind == %d(%04x) \244\254\244\337\244\304\244\253\244\352\244\336\244\273\244\363\n\000\000\000"
    "MODELS\271\275\302\244\302\316\244\316 %d\310\326\244\362\262\362\312\374\244\267\244\336\244\267\244\277\n\000\000"
    "Error MODELS\271\275\302\244\302\316\244\362\262\362\312\374\244\307\244\255\244\336\244\273\244\363\n\000"
    "err Can't make model  %d\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\316\275\351\264\374\272\302\311\270\244\362\245\273\245\303\245\310 \000\000\000"
    "\245\327\245\354\245\244\245\344\241\2742\244\316\275\351\264\374\272\302\311\270\244\362\245\273\245\303\245\310 \000\000"
    "\245\342\245\307\245\353\244\316\275\351\264\374\272\302\311\270\244\362\245\273\245\303\245\310 \000\000\000"
    "x = %f y = %f z = %f ry = %0x\n\000\000"
    "\261\306\244\362\272\356\244\352\244\336\244\271\n\000\000";
/* hh-owned-pool modelCreateEx 8018E130 8018E144 */
/* hh-owned-pool modelFaceTalk 8018E144 8018E288 */
/* hh-owned-pool modelFaceByHp 8018E288 8018E298 */
