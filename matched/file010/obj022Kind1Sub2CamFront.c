#include "common.h"
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#include "common.h"
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_80216EE8;
extern f32 D_8021B028;
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void (*gObj022KindSetupProcs[])(void *, s32);
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 motionPlay();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;
void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);
extern s32 encounterBannerShow();


typedef struct obj022Kind1Sub2CamFront_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj022Kind1Sub2CamFront_Pos;

typedef struct obj022Kind1Sub2CamFront_Mid {
    u8 pad0[0x2C];
    obj022Kind1Sub2CamFront_Pos *unk2C;
} obj022Kind1Sub2CamFront_Mid;

typedef struct obj022Kind1Sub2CamFront_Obj {
    u8 pad0[0x24];
    obj022Kind1Sub2CamFront_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} obj022Kind1Sub2CamFront_Obj;

typedef struct obj022Kind1Sub2CamFront_Sub {
    u8 pad0[0x78];
    u16 unk78;
} obj022Kind1Sub2CamFront_Sub;

extern s32 B_8012CE9C(s32, s32, obj022InitMotion_Struct, s32);
extern s32 B_801F3C90(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void obj022Kind1Sub2CamFront(obj022Kind1Sub2CamFront_Obj *arg0, s32 arg1) {
    obj022Kind1Sub2CamFront_Sub *temp_s0;
    f32 sp50[3];
    obj022AngleVec_Struct sp44;
    s8 sp43;

    temp_s0 = arg0->unk5C;
    humanoidGetNodePos(sp50, arg1, temp_s0, 6);
    obj022AngleVec(arg0->unk24->unk2C->unk12, &sp44);
    plVecSetLength((f32 *)&sp44, 22.0f);
    sp43 = B_801F3C90(arg0, 0.01f, 0.15f,
                      arg0->unk24->unk2C->unk4 + sp44.unk0 + VEC->unk0,
                      arg0->unk24->unk2C->unk8 + 5.0f + sp44.unk4 + VEC->unk4,
                      arg0->unk24->unk2C->unkC + sp44.unk8 + VEC->unk8,
                      (0.2f), sp50[0], sp50[1], sp50[2], 0.15f, 35.0f);
    if (B_8012CE9C(arg1, (s32)temp_s0, D_80216EE8, 0x14) == 0) {
        encounterBannerShow();
        if ((motionPlay(arg1, temp_s0) != 0) && (sp43 == 1)) {
            temp_s0->unk78 = 1;
            gobjSetMidProc(arg0, (s32)obj022StartBattle);
        }
    }
}
