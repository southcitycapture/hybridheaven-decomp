#include "context.h"

typedef struct demo18Cut0Task3Thread9Act1Wait_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
} demo18Cut0Task3Thread9Act1Wait_Struct1;

typedef struct demo18Cut0Task3Thread9Act1Wait_Struct0 {
    u8 pad0[0x24];
    demo18Cut0Task3Thread9Act1Wait_Struct1 *unk24;
} demo18Cut0Task3Thread9Act1Wait_Struct0;

extern s32 D_801ECD58;
extern s32 D_801ECD5C;
extern s32 D_801ECD60;

s32 demo18Cut0Task3Thread9Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3D0900) != 0) {
        D_801ECD58 = 0;
        D_801ECD5C = 0;
        D_801ECD60 = 0;
        ((demo18Cut0Task3Thread9Act1Wait_Struct0 *) gDemoMeshDobjs)->unk24->unk22 = 1;
        demoFrameTimerStart(3, 9);
        demoSoundPlay(0x25B);
        demoSoundPlay(0x88);
        return 2;
    }
    return 1;
}
