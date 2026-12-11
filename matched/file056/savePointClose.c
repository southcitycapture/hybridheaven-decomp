#include "context.h"

typedef struct savePointClose_Struct {
    u8 pad0[0x18];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s16 unk1C;
} savePointClose_Struct;

extern s32 func_8014B4A0(u16, void *);
extern s32 itemObjBoxOpen(u16);
extern void savePointWaitClose();

void savePointClose(s32 arg0, s32 arg1) {
    savePointClose_Struct sp30;

    func_8014B4A0(D_801BBBF0.unk8, (f32 *)&sp30.unk10);
    *(f32 *)(*(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE0) + 0x2C) + 0x4) = sp30.unk10;
    *(f32 *)(*(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE0) + 0x2C) + 0xC) = sp30.unk18;
    *(s16 *)(*(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE0) + 0x2C) + 0x12) = sp30.unk1C;
    itemObjBoxOpen(D_801BBBF0.unk8);
    gobjSetMidProc(arg0, (void *)savePointWaitClose);
}
