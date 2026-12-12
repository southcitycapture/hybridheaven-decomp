#include "context.h"

struct obj074CreateChild2_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};

extern s32 D_801BBC2C;
extern struct obj074CreateChild_Struct gObj074ChildADesc;

void obj074CreateChild2(f32 arg0, f32 arg1, f32 arg2) {
    struct obj074CreateChild2_Obj *temp_v0;

    temp_v0 = (struct obj074CreateChild2_Obj *) objCreate(D_801BBC2C, gObj074ChildADesc, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
    }
}
