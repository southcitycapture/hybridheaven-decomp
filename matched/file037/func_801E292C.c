#include "common.h"
extern s32 D_801E68E0;
extern void D_8038C158(void);
extern s32 D_8038C17C(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
extern s32 D_8038D8CC;
extern u8 D_801DAB14[];
typedef struct func_801E2540_StructC { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 h12; } func_801E2540_StructC;
typedef struct func_801E2540_StructB { u8 pad[0x2C]; func_801E2540_StructC *p2C; } func_801E2540_StructB;
typedef struct func_801E2540_StructA { u8 pad[0x24]; func_801E2540_StructB *p24; } func_801E2540_StructA;
typedef struct func_801E2540_StructR { u8 pad[8]; func_801E2540_StructA *p8; } func_801E2540_StructR;
#define ROOT (*(func_801E2540_StructR **)D_801DAB14)
struct func_801E4AF0_Struct {
    u8 pad0[0xC];
    s32 unkC;
};
struct func_801E4AF0_Struct *func_801BF6B0(s32 arg0);


struct func_801E292C_StructState {
    u8 pad[0x3C];
    s32 unk3C;
};

typedef struct func_801E292C_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_801E292C_StructVec;

extern s32 D_80006214(s32);

s32 func_801E292C(s32 arg0, s32 arg1)
{
    static func_801E292C_StructVec D_801E6E50;
    static func_801E292C_StructVec D_801E6E60;
    static func_801E292C_StructVec D_801E6E70;
    static func_801E292C_StructVec D_801E6E80;
    static func_801E292C_StructVec D_801E6E90;
    static func_801E292C_StructVec D_801E6EA0;
    func_801E2540_StructC *data;
    f32 x, y, z;

    switch (D_801E68E0) {
    case 0:
        if (((struct func_801E292C_StructState *)func_801BF6B0(3))->unk3C >= 2) {
            x = -42.2f;
            y = 84.1f;
            z = 53.1f;
            D_801E6E50.x = x;
            D_801E6E50.y = y;
            D_801E6E50.z = z;
            D_801E6E60.x = -35.9f - x;
            D_801E6E60.y = 79.8f - y;
            D_801E6E60.z = 47.2f - z;
            D_801E6E70.x = -37.1f - x;
            D_801E6E70.y = 93.3f - y;
            D_801E6E70.z = 45.5f - z;
            D_801E6E80.x = 0.0f;
            D_801E6E80.y = 0.0f;
            D_801E6E80.z = 0.0f;
            D_801E6E90.x = -42.6f - x;
            D_801E6E90.y = 96.7f - y;
            D_801E6E90.z = 52.7f - z;
            D_80006214(D_8038D8CC);
            data = ROOT->p8->p24->p2C;
            D_801E6EA0.x = data->f4;
            D_801E6EA0.y = data->f8 + 16.5f;
            D_801E6EA0.z = data->fC;
            D_8038C158();
            D_801E68E0 = 1;
        }
        break;
    case 1:
        if (D_8038C17C(0.0f, 1.0f,
            D_801E6E60.x + D_801E6EA0.x,
            D_801E6E60.y + D_801E6EA0.y,
            D_801E6E60.z + D_801E6EA0.z,
            D_801E6E70.x + D_801E6EA0.x,
            D_801E6E70.y + D_801E6EA0.y,
            D_801E6E70.z + D_801E6EA0.z,
            D_801E6E80.x + D_801E6EA0.x,
            D_801E6E80.y + D_801E6EA0.y,
            D_801E6E80.z + D_801E6EA0.z,
            D_801E6E90.x + D_801E6EA0.x,
            D_801E6E90.y + D_801E6EA0.y,
            D_801E6E90.z + D_801E6EA0.z,
            23.1f, 23.1f) != 0) {
            D_8038C158();
            return 0x10;
        }
        break;
    }
    return 0xF;
}
