#include "common.h"
extern s32 D_801BBC2C;
typedef struct itemObjDestroy_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} itemObjDestroy_Struct;
extern void (*D_8021793C[])();
extern void *func_8012C4D0(s32, itemObjDestroy_Struct, s32);
struct itemObjCreate_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 unk9F;
    u16 unkA0;
    u16 unkA2;
    s32 unkA4;
    u16 unkA8;
};

extern void gobjDestroy();
extern itemObjDestroy_Struct D_80217724;

s32 itemObjDestroy(u8 *arg0, s32 arg1) {
    struct itemObjCreate_Struct *replacement;
    u16 saved;

    if (arg0 != NULL) {
        saved = arg0[0x9F];
        gobjDestroy();
        replacement = func_8012C4D0(D_801BBC2C, D_80217724, 3);
        replacement->unk9F = saved;
        return 1;
    }
    return 0;
}
