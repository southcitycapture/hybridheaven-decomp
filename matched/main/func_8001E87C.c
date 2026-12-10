#include "context.h"

extern s16 D_80089354;
extern s32 gobjCollectDobjs(void *);
extern void gobjDestroy();
extern s32 camera_delete(s32);



void func_8001E87C(s32 arg0, struct func_8001E87C_Struct **arg1) {
    s32 var_v0;

    *(u16 *) ((u8 *) &D_801BBBF0 + 0x158) = (u16) (*(u16 *) ((u8 *) &D_801BBBF0 + 0x158) - 1);
    D_80089354 = 0;
    if (*(u16 *) ((u8 *) &D_801BBBF0 + 0x158) != 0) {
        gobjCollectDobjs(arg0);
        (*arg1)->unk30->unk10 = 0x1002;
        (*arg1)->unk30->unkB = (s8) ((s32) (*(u16 *) ((u8 *) &D_801BBBF0 + 0x158) * 0xFF) / (s32) *(u16 *) ((u8 *) &D_801BBBF0 + 0x154));
        return;
    }
    (*arg1)->unk22 = 0;
    *(u8 *) ((u8 *) &D_801BBBF0 + 0x164) = 0;
    *(u8 *) ((u8 *) &D_801BBBF0 + 0x15D) = (u8) (*(u8 *) ((u8 *) &D_801BBBF0 + 0x15D) & 0xF);
    gobjDestroy();
    *(s32 *) ((u8 *) &D_801BBBF0 + 0x160) = 0;
    if (*(u8 *) ((u8 *) &D_801BBBF0 + 0x15E) != 0) {
        var_v0 = 0x80;
    } else {
        var_v0 = 4;
    }
    camera_delete(var_v0 & 0xFFFF);
}
