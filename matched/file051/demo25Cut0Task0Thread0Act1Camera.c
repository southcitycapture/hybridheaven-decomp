#include "common.h"
typedef struct demo25CamEyeYSwayStart_StructB {
    u8 pad0[0x34];
    f32 unk34;
} demo25CamEyeYSwayStart_StructB;
typedef struct demo25CamEyeYSwayStart_StructA {
    u8 pad0[0x2C];
    demo25CamEyeYSwayStart_StructB *unk2C;
} demo25CamEyeYSwayStart_StructA;
extern demo25CamEyeYSwayStart_StructA *D_801BBCD8;
extern f32 D_801E7950[];
extern f32 D_801E7960[];
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void demo25CamEyeYSway(void);


typedef struct demo25Cut0Task0Thread0Act1Camera_StructB { u8 pad[0x30]; f32 f[6]; } demo25Cut0Task0Thread0Act1Camera_StructB;
typedef struct demo25Cut0Task0Thread0Act1Camera_StructA { u8 pad[0x2C]; demo25Cut0Task0Thread0Act1Camera_StructB *p; } demo25Cut0Task0Thread0Act1Camera_StructA;

s32 demo25Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.899999976158142f, -111.5f, 14.899999618530273f, 335.0f, -51.0f, 14.899999618530273f, 335.0f, -89.9000015258789f, 13.0f, 335.0f, -29.399999618530273f, 13.0f, 335.0f, 33.29999923706055f, 33.29999923706055f) != 0) {
        D_801E7950[0] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[0];
        D_801E7950[1] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[1];
        D_801E7950[2] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[2];
        D_801E7960[0] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[3];
        D_801E7960[1] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[4];
        D_801E7960[2] = ((demo25Cut0Task0Thread0Act1Camera_StructA *)D_801BBCD8)->p->f[5];
        return 2;
    }
    demo25CamEyeYSway();
    return 1;
}
