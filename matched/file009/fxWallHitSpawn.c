#include "context.h"

extern void *gobjCreateChild(void *, void *);
extern u8 D_801E0CFC[];

typedef struct fxWallHitSpawn_Temp_v0 {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x4];
    f32 unk7C;
    f32 unk80;
    f32 unk84;
} fxWallHitSpawn_Temp_v0;

void fxWallHitSpawn(void *arg0, Vec3f v, f32 arg4, f32 arg5, f32 arg6) {
    fxWallHitSpawn_Temp_v0 *temp_v0;

    temp_v0 = gobjCreateChild(arg0, D_801E0CFC);
    if (temp_v0 != NULL) {
        temp_v0->unk6C = v.x;
        temp_v0->unk70 = v.y;
        temp_v0->unk74 = v.z;
        temp_v0->unk7C = arg4;
        temp_v0->unk80 = arg5;
        temp_v0->unk84 = arg6;
    }
}
