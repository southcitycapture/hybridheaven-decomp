#include "common.h"
extern s32 D_801CE330(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, f32 a15, s32 a16);
extern void gobjSetMidProc(void *a0, void *a1);
struct battleEffectWaitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void battleEffectWaitEnd(struct battleEffectWaitEnd_Struct *arg0, s32 arg1);


typedef struct battleGrabEffectEmit_Struct {
    u8 pad[0x4C];
    u16 flags;
    u8 pad4E[0x6C - 0x4E];
    f32 x, y, z;
    u8 type;
    u8 pad79[3];
    f32 x2, y2, z2;
} battleGrabEffectEmit_Struct;
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
#define EMIT D_801CE330

void battleGrabEffectEmit(battleGrabEffectEmit_Struct *arg0, s32 arg1) {
    f32 x = arg0->x;
    f32 y = arg0->y;
    f32 z = arg0->z;
    u8 type = arg0->type;
    f32 x2 = arg0->x2;
    f32 y2 = arg0->y2;
    f32 z2 = arg0->z2;
    void *cb = battleEffectWaitEnd;

    switch (type) {
    case 0:
        EMIT(arg0, 0, x, y, z, 255, 160, 0, 255, 255, 64, 0, 0, 10, 10, (0.01f), 0);
        break;
    case 1:
        EMIT(arg0, 25, x, y, z, 0, 224, 64, 64, 0, 0, 0, 64, 3, 10, (0.005f), 1);
        EMIT(arg0, 25, x2, y2, z2, 0, 224, 64, 64, 0, 0, 0, 64, 3, 10, (0.005f), 1);
        break;
    case 2:
        EMIT(arg0, 17, x, y, z, 0, 160, 128, 255, 0, 0, 0, 0, 10, 10, (0.01f), 1);
        EMIT(arg0, 17, x2, y2, z2, 0, 160, 128, 255, 0, 0, 0, 0, 10, 10, (0.01f), 1);
        break;
    case 3:
        break;
    case 4:
        EMIT(arg0, 0, x, y, z, 255, 255, 255, 255, 255, 160, 0, 0, 5, 20, (0.001f), 0);
        EMIT(arg0, 0, x, y, z, 255, 255, 255, 255, 255, 80, 0, 0, 6, 20, (0.001f), 0);
        EMIT(arg0, 0, x, y, z, 255, 255, 255, 255, 255, 0, 0, 0, 7, 20, (0.001f), 0);
        break;
    default:
        arg0->flags = 0x8000;
        gobjSetMidProc(arg0, cb);
    }
    gobjSetMidProc(arg0, cb);
}
