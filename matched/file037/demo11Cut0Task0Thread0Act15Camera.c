#include "common.h"
extern s32 D_801E68E0;
extern void D_8038C158(void);
extern s32 D_8038C17C(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
extern s32 gDemoMeshObj;
extern u8 gDemoTask4Obj[];
typedef struct demo11Cut0Task0Thread0Act11Camera_StructC { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 h12; } demo11Cut0Task0Thread0Act11Camera_StructC;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructB { u8 pad[0x2C]; demo11Cut0Task0Thread0Act11Camera_StructC *p2C; } demo11Cut0Task0Thread0Act11Camera_StructB;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructA { u8 pad[0x24]; demo11Cut0Task0Thread0Act11Camera_StructB *p24; } demo11Cut0Task0Thread0Act11Camera_StructA;
typedef struct demo11Cut0Task0Thread0Act11Camera_StructR { u8 pad[8]; demo11Cut0Task0Thread0Act11Camera_StructA *p8; } demo11Cut0Task0Thread0Act11Camera_StructR;
#define ROOT (*(demo11Cut0Task0Thread0Act11Camera_StructR **)gDemoTask4Obj)
struct demo11Cut0Task4Thread0Act10_Struct {
    u8 pad0[0xC];
    s32 unkC;
};
struct demo11Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);


struct demo11Cut0Task0Thread0Act15Camera_StructState {
    u8 pad[0x3C];
    s32 unk3C;
};


extern s32 D_80006214(s32);

s32 demo11Cut0Task0Thread0Act15Camera(s32 arg0, s32 arg1)
{
    static Vec3f D_801E6E50;
    static Vec3f D_801E6E60;
    static Vec3f D_801E6E70;
    static Vec3f D_801E6E80;
    static Vec3f D_801E6E90;
    static Vec3f D_801E6EA0;
    demo11Cut0Task0Thread0Act11Camera_StructC *data;
    f32 x, y, z;

    switch (D_801E68E0) {
    case 0:
        if (((struct demo11Cut0Task0Thread0Act15Camera_StructState *)demoGetTask(3))->unk3C >= 2) {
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
            D_80006214(gDemoMeshObj);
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
