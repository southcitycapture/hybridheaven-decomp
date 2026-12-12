#include "context.h"

struct obj078ChildDWaitFlag139_StructInner {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad1[0x2B];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct obj078ChildDWaitFlag139_StructOuter {
    u8 pad0[0x30];
    struct obj078ChildDWaitFlag139_StructInner *unk30;
};

struct obj078ChildDWaitFlag139_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
};

extern u8 gGameWork[];
extern f64 D_8025DC60;
extern f64 D_8025DC68;

void obj078ChildDWaitFlag139(struct obj078ChildDWaitFlag139_StructArg0 *arg0, struct obj078ChildDWaitFlag139_StructOuter **arg1) {
    f64 temp_fv0;
    struct obj078ChildDWaitFlag139_StructArg0 *var_a2 = arg0;
    struct obj078ChildDWaitFlag139_StructInner *var_v0;
    extern void gobjDestroy();
    extern s32 evtFlagTest();

    var_a2->unk90 = var_a2->unk90 + 1;
    var_v0 = (*arg1)->unk30;
    temp_fv0 = var_v0->unk1C;
    if (temp_fv0 < 0.1) {
        var_v0->unk1C = temp_fv0 + 0.0008;
        var_v0 = (*arg1)->unk30;
    }
    var_v0->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    if (evtFlagTest(0x139, arg1) != 0) {
        var_v0 = (*arg1)->unk30;
        var_v0->unk4B = var_v0->unk4B - 2;
        if ((s32) (*arg1)->unk30->unk4B < 2) {
            gobjDestroy(var_a2, arg1);
        }
    }
}
