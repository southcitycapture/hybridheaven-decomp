#include "context.h"

struct lightObjCreate_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct lightObjCreate_Obj {
    u8 pad[0x10];
    s32 unk10;
    u8 pad2[0x7C];
    s32 unk90;
};

void *func_8012C4D0(s32, struct lightObjCreate_Struct, s32);
extern struct lightObjCreate_Struct gLightObjDesc;
extern s32 D_801BBC2C;

s32 lightObjCreate(s32 arg0) {
    struct lightObjCreate_Obj *temp_v0;

    temp_v0 = func_8012C4D0(D_801BBC2C, gLightObjDesc, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk10 = 1;
        return 1;
    }
    return 0;
}
