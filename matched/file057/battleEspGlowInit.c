#include "common.h"
extern u8 D_8008DA88[];
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern void *func_801CE1C8(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32);
Vec3f battlePartsMidpoint9C(void *arg1, void *arg2);
struct battleEspGlowFollow_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x6C - 0x50];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
};

struct battleEspGlowFollow_Struct;
typedef struct battleEspGlowInit_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} battleEspGlowInit_Struct;
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(void *a0, void *a1);
void battleEspGlowFollow(struct battleEspGlowFollow_Struct *arg0, s32 arg1);

void battleEspGlowInit(battleEspGlowInit_Struct *arg0, s32 arg1) {
    Vec3f v;
    void *model;
    f32 scale;

    model = arg0->unkC;
    gobjCollectDobjs(model);
    v = battlePartsMidpoint9C(arg0->unkC, D_8008DA88);
    gobjCollectDobjs(arg0);
    arg0->unk6C = v.x;
    arg0->unk70 = v.y;
    arg0->unk74 = v.z;
    scale = 0.01f;
    func_801CE1C8(arg0, 0x32, v.x, v.y, v.z, 0xFF, 0, 0xFF, 0, 0xFF, 0xFF, 0, 0x80, 0, 0xFF, 0xFF, 0, 0xFF, 0, 0xFF, 0x80, 2, 0x18, scale, scale, scale, 0.0f, 4);
    scale = 0.06f;
    func_801CE1C8(arg0, 0x31, v.x, v.y, v.z, 0xFF, 0, 0xFF, 0x40, 0xFF, 0xFF, 0, 0x80, 0, 0xFF, 0xFF, 0xC0, 0xFF, 0, 0xFF, 0x40, 1, 0x18, scale, scale, scale, 0.0f, 5);
    gobjSetMidProc(arg0, battleEspGlowFollow);
}
