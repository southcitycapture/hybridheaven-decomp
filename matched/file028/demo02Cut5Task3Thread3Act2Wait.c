#include "common.h"
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
s32 demo02Cut5Task3Thread4Act2Wait(s32 arg0, s32 arg1);

/* starting point: demo02Cut5Task3Thread4Act2Wait (file028), whose assembly is 97% the same as this function's */

extern s32 demoTimeElapsed(u64);
extern f32 D_80208DB0;

struct demo02Cut5Task3Thread3Act2Wait_StructLeaf {
    u8 pad[0x10];
    s16 unk10;
};
struct demo02Cut5Task3Thread3Act2Wait_StructMid {
    u8 pad[0x30];
    struct demo02Cut5Task3Thread3Act2Wait_StructLeaf *unk30;
};
struct demo02Cut5Task3Thread3Act2Wait_StructRoot {
    u8 pad[0xC];
    struct demo02Cut5Task3Thread3Act2Wait_StructMid *unk10;
};

s32 demo02Cut5Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 75.7f / 90;
    struct demo02Cut5Task3Thread3Act2Wait_StructLeaf *temp_v0;

    if (demoTimeElapsed(0xA4CB80) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x7704C0) != 0) {
        temp_v0 = ((struct demo02Cut5Task3Thread3Act2Wait_StructRoot *)gDemoMeshDobjs)->unk10->unk30;
        temp_v0->unk10 += (s16)((2048.0f * deg) / 90.0f);
    }
    return 2;
}
