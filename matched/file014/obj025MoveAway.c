#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern void func_80020744(s32);

typedef struct obj025MoveAway_StructC {
    u8 pad0[8];
    f32 unk8;
} obj025MoveAway_StructC;

typedef struct obj025MoveAway_StructB {
    u8 pad0[0x30];
    obj025MoveAway_StructC *unk30;
} obj025MoveAway_StructB;

typedef struct obj025MoveAway_StructA {
    u8 pad0[0x24];
    obj025MoveAway_StructB *unk24;
    u8 pad1[0x40 - 0x28];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} obj025MoveAway_StructA;

extern u8 D_801BBBF0[];
extern void obj025Hidden(s32 arg0, s32 arg1);
extern s32 func_8012AAE8(void *, f32, f32, f32, f32);

void obj025MoveAway(obj025MoveAway_StructA *arg0, s32 arg1) {
    if (func_8012AAE8(arg0, -4e+02f, -141.0f, -2.9e+02f, 0.5f) != 0) {
        *(f32 *) &D_801BBBF0[0x390] = arg0->unk40;
        *(f32 *) &D_801BBBF0[0x394] = arg0->unk44;
        *(f32 *) &D_801BBBF0[0x398] = arg0->unk48;
        return;
    }
    func_80020744(0x6AF);
    *(f32 *) &D_801BBBF0[0x390] = 0.0f;
    *(f32 *) &D_801BBBF0[0x394] = 0.0f;
    *(f32 *) &D_801BBBF0[0x398] = 0.0f;
    arg0->unk24->unk30->unk8 = -4000.0f;
    gobjSetMidProc(arg0, &obj025Hidden);
}
