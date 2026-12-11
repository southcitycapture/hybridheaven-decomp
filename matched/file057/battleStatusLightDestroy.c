#include "common.h"

extern void gobjDestroy(void *);
extern s32 gobjClearDobjLights(void *);

typedef struct battleStatusLightDestroy_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} battleStatusLightDestroy_Struct;

void battleStatusLightDestroy(battleStatusLightDestroy_Struct *arg0, s32 arg1) {
    gobjClearDobjLights(arg0->unk2C);
    gobjDestroy(arg0);
}
