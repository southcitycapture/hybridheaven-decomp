#include "context.h"

struct demo27Task4ModelJitterStart_Struct {
    u8 pad0[0x4];
    f32 unk4;
    struct demo27Task4ModelJitterStart_Struct *unk8;
    u8 pad_c[0x18];
    struct demo27Task4ModelJitterStart_Struct *unk24;
    u8 pad_28[0x4];
    struct demo27Task4ModelJitterStart_Struct *unk2C;
};

extern void demoRandReset(void);
extern f32 D_801E9990;

void demo27Task4ModelJitterStart(void) {
    demoRandReset();
    D_801E9990 = ((struct demo27Task4ModelJitterStart_Struct *)func_801DAAF0)->unk24->unk8->unk8->unk8->unk24->unk2C->unk4;
}
