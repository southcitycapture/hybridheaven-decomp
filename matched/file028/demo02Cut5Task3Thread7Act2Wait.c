#include "common.h"
typedef struct demo02Cut5Task3Thread6Act2Wait_Struct {
    u8 pad[0x18];
    u8 *unk18;
} demo02Cut5Task3Thread6Act2Wait_Struct;
extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
extern s32 demoTimeElapsed(u64);


struct demo02Cut5Task3Thread7Act2Wait_StructData {
    u8 pad0[8];
    f32 unk8;
    u8 padC[6];
    s16 unk12;
};
struct demo02Cut5Task3Thread7Act2Wait_StructMid {
    u8 pad0[0x30];
    struct demo02Cut5Task3Thread7Act2Wait_StructData *unk30;
};
struct demo02Cut5Task3Thread7Act2Wait_StructRoot {
    u8 pad0[0x1C];
    struct demo02Cut5Task3Thread7Act2Wait_StructMid *unk1C;
};
extern f32 D_80208DB8;
extern f32 D_80208DBC;

s32 demo02Cut5Task3Thread7Act2Wait(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 deg = 2.4f;
    struct demo02Cut5Task3Thread7Act2Wait_StructData *temp_v0;

    if (demoTimeElapsed(0x3D0900) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x1E8480) != 0) {
        temp_v0 = ((struct demo02Cut5Task3Thread7Act2Wait_StructRoot *)gDemoMeshDobjs)->unk1C->unk30;
        temp_v0->unk8 = (f32)(temp_v0->unk8 + (-0.038333334f));
        temp_v0 = ((struct demo02Cut5Task3Thread7Act2Wait_StructRoot *)gDemoMeshDobjs)->unk1C->unk30;
        temp_v0->unk12 = (s16)(temp_v0->unk12 + (s16)((2048.0f * deg) / 90.0f));
    }
    return 2;
}
