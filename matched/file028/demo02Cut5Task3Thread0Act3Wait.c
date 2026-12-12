#include "common.h"
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
extern s32 demoTimeElapsed(u64);


extern f32 D_80208DA4;

struct demo02Cut5Task3Thread0Act3Wait_StructLeaf {
    u8 pad[0x14];
    s16 unk14;
};
struct demo02Cut5Task3Thread0Act3Wait_StructMid {
    u8 pad[0x30];
    struct demo02Cut5Task3Thread0Act3Wait_StructLeaf *unk30;
};
struct demo02Cut5Task3Thread0Act3Wait_StructRoot {
    struct demo02Cut5Task3Thread0Act3Wait_StructMid *unk0;
};

s32 demo02Cut5Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 80.0f / 90;
    struct demo02Cut5Task3Thread0Act3Wait_StructLeaf *temp_v0;

    if (demoTimeElapsed(0x7704C0) != 0) {
        return 4;
    }
    if (demoTimeElapsed(0x493E00) != 0) {
        temp_v0 = ((struct demo02Cut5Task3Thread0Act3Wait_StructRoot *)gDemoMeshDobjs)->unk0->unk30;
        temp_v0->unk14 += (s16)((2048.0f * deg) / 90.0f);
    }
    return 3;
}
