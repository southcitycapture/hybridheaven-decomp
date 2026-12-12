#include "context.h"

extern void a04SoundPlayByCameraDist(f32, f32, s32, s32);

void obj054Kind12Start(void *arg0, s32 arg1) {
    a04SoundPlayByCameraDist(((f32 *)arg0)[0x94 / 4], ((f32 *)arg0)[0x98 / 4], ((s32 *)arg0)[0x9C / 4], 0x311);
}
