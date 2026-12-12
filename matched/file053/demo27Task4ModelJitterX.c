#include "context.h"

extern f32 demoRandFloat();

void demo27Task4ModelJitterX(void) {
    f32 v;

    v = demoRandFloat() - 0.5f;
    ((struct demo27Task4ModelJitterStart_Struct *) func_801DAAF0)->unk24->unk8->unk8->unk8->unk24->unk2C->unk4 = D_801E9990 + v;
}
