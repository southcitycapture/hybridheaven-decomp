#include "context.h"

typedef struct demo25CamEyeYSwayStart_StructB {
    u8 pad0[0x34];
    f32 unk34;
} demo25CamEyeYSwayStart_StructB;
typedef struct demo25CamEyeYSwayStart_StructA {
    u8 pad0[0x2C];
    demo25CamEyeYSwayStart_StructB *unk2C;
} demo25CamEyeYSwayStart_StructA;

extern demo25CamEyeYSwayStart_StructA *D_801BBCD8;
extern f32 D_801E7144;
extern f32 D_801E7148;
extern f32 gDemo25CamEyeYSwaySpeed;
extern f32 gDemo25CamEyeYSwayDecel;
extern const f32 D_801E77F0;
extern const f32 D_801E77F4;

extern const f32 D_801E77F0__load_demo25CamEyeYSwayStart;
extern const f32 D_801E77F4__load_demo25CamEyeYSwayStart;
void demo25CamEyeYSwayStart(void) {
    D_801E7144 = D_801BBCD8->unk2C->unk34;
    D_801E7148 = 0.0f;
    gDemo25CamEyeYSwaySpeed = D_801E77F0__load_demo25CamEyeYSwayStart;
    gDemo25CamEyeYSwayDecel = D_801E77F4__load_demo25CamEyeYSwayStart;
}
