#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
extern void func_80020744(s32);
typedef struct obj045Settle_V { s32 a; s32 b; s32 c; } obj045Settle_V;
extern s32 func_8012CE9C(s32, s32, obj045Settle_V, s32);
typedef struct obj045Retreat_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045Retreat_StructE;
extern void obj045BIdle();
typedef struct obj045PlayerNear_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj045PlayerNear_StructB;
typedef struct obj045PlayerNear_StructC {
    u8 pad0[0x2C];
    obj045PlayerNear_StructB *unk2C;
} obj045PlayerNear_StructC;
typedef struct obj045BAct_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Retreat_StructE *unk5C;
    u8 pad60[0x70 - 0x60];
    u16 unk70;
    u8 pad72[0x91 - 0x72];
    u8 unk91;
    u8 unk92;
} obj045BAct_Struct;


extern obj045Settle_V D_80246CA0;

void obj045BAct(obj045BAct_Struct *arg0, s32 arg1) {
    obj045Retreat_StructE *sp2C;

    sp2C = arg0->unk5C;
    if (func_8012CE9C(arg1, (s32)sp2C, D_80246CA0, 10) == 0) {
        func_80010550(arg1, sp2C);
        arg0->unk24->unk2C->unkC = -30.0f;
        if (arg0->unk70 == 0x19) {
            if (arg0->unk91 == 0) {
                func_80020744(0x322);
            } else {
                func_80020744(0x323);
            }
            arg0->unk91 = (u8)(arg0->unk91 ^ 1);
        }
        if (arg0->unk92 > 0) {
            arg0->unk92--;
        }
        if (arg0->unk92 == 0) {
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, &obj045BIdle);
        }
    }
}
