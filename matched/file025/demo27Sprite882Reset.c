#include "common.h"

extern void demoRandReset(void);
extern f32 D_801DA6EC;
extern f32 D_801E0650[];

void demo27Sprite882Reset(void) {
    demoRandReset();
    D_801E0650[0] = 0.0f;
    D_801E0650[1] = 0.0f;
    D_801E0650[2] = 0.0f;
    D_801DA6EC = 0.0f;
}
