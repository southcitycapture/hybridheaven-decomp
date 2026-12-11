#include "common.h"
extern s32 D_8025DE24;
extern s32 gobjCreateChild();
extern void gobjSetMidProc(void *, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void sndPlay(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 randInt(s32);
typedef struct obj078ChildAEffects_A0 {
    u8 pad0[0x40]; f32 unk40; f32 unk44; f32 unk48;
    u8 pad4C[0x92 - 0x4C]; u16 unk92; u8 pad94[4];
    f32 unk98; f32 unk9C; f32 unkA0;
} obj078ChildAEffects_A0;
typedef struct obj078ChildAEffects_In { u8 pad0[0x4B]; u8 unk4B; } obj078ChildAEffects_In;
typedef struct obj078ChildAEffects_Node { u8 pad0[0x30]; obj078ChildAEffects_In *unk30; } obj078ChildAEffects_Node;
typedef struct obj078ChildAEffects_A1 { u8 pad0[4]; obj078ChildAEffects_Node *unk4; obj078ChildAEffects_Node *unk8; } obj078ChildAEffects_A1;
void obj078ChildAEffects(obj078ChildAEffects_A0 *arg0, obj078ChildAEffects_A1 *arg1);
extern void obj078ChildACheckFlag13A();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

extern void func_80133980(s32);
extern u8 D_8025975C[];

typedef struct obj078ChildACamLine4F8_Struct {
    u8 pad0[0x92];
    u16 unk92;
    u8 pad94[4];
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
} obj078ChildACamLine4F8_Struct;

void obj078ChildACamLine4F8(obj078ChildACamLine4F8_Struct *arg0, void *arg1) {
    f32 sp74;
    s32 sp70;
    s32 randomAngle;
    s32 sp68;
    f32 sp64;
    f32 temp_fv0;
    f32 zero;

    sp70 = arg0->unk92++;
    obj078ChildACheckFlag13A((void *)arg0, arg1);
    zero = 0.0f;
    if (sp70 < 0x3C) {
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x4F8, arg0, 0, 2, 0.8f, -91.0f, 21.0f, -8.0f, 4294967296.0f, 1.0f, 11.0f, 4.0f, zero, 55.0f, -1, -1);
        if ((sp70 % 6) == 0) {
            randomAngle = randInt(0x2000);
            temp_fv0 = (f32) randomAngle;
            sp74 = temp_fv0;
            sp64 = func_8001EAD0((s16) (s32) temp_fv0);
            sp68 = randInt(0xB4);
            fxPoolSpawn((f32) (((f64) sp64 * 5.0) + (f64) arg0->unk98), (f32) (((((f64) (f32) sp68 / 10.0) + (f64) arg0->unk9C) - 9.0) + 43.0), (f32) (((f64) func_8001EB64((s16) (s32) sp74) * 5.0) + (f64) arg0->unkA0), zero, zero, zero, 6);
        }
    }
    if (sp70 >= 0x5A) {
        func_80133980(0x13B);
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x509, arg0, 0, 1, zero, -90.0f, 12.0f, -30.0f, zero, -43.0f, 15.0f, 15.0f, zero, 55.0f, -1, -1);
        arg0->unk92 = 0;
        D_8025DE24 = gobjCreateChild(arg0, D_8025975C);
        sndPlay(0x18F);
        gobjSetMidProc(arg0, obj078ChildAEffects);
    }
}
