#include "common.h"
extern u8 D_8008DA88[];
typedef s32 (*func_803714B4_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
void func_801CE1C8(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, s32 a15, s32 a16, s32 a17, s32 a18, s32 a19, s32 a20, s32 a21, s32 a22, f32 a23, f32 a24, f32 a25, f32 a26, s32 a27);
typedef struct func_80372654_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_80372654_StructVec;
func_80372654_StructVec func_80372654(void *arg1, void *arg2);
struct func_8037296C_Struct {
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

struct func_8037296C_Struct;
typedef struct func_80372784_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_80372784_Struct;
extern void func_80006214(void *);
extern void func_800058DC(void *a0, void *a1);
void func_8037296C(struct func_8037296C_Struct *arg0, s32 arg1);

void func_80372784(func_80372784_Struct *arg0, s32 arg1) {
    func_80372654_StructVec v;
    void *model;
    f32 scale;

    model = arg0->unkC;
    func_80006214(model);
    v = func_80372654(arg0->unkC, D_8008DA88);
    func_80006214(arg0);
    arg0->unk6C = v.x;
    arg0->unk70 = v.y;
    arg0->unk74 = v.z;
    scale = 0.01f;
    func_801CE1C8(arg0, 0x32, v.x, v.y, v.z, 0xFF, 0, 0xFF, 0, 0xFF, 0xFF, 0, 0x80, 0, 0xFF, 0xFF, 0, 0xFF, 0, 0xFF, 0x80, 2, 0x18, scale, scale, scale, 0.0f, 4);
    scale = 0.06f;
    func_801CE1C8(arg0, 0x31, v.x, v.y, v.z, 0xFF, 0, 0xFF, 0x40, 0xFF, 0xFF, 0, 0x80, 0, 0xFF, 0xFF, 0xC0, 0xFF, 0, 0xFF, 0x40, 1, 0x18, scale, scale, scale, 0.0f, 5);
    func_800058DC(arg0, func_8037296C);
}
