#include "context.h"
s32 obj045PlayerNear(obj045PlayerNear_StructA *arg0);
typedef struct obj045Retreat_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
    u8 pad60[0xA0 - 0x60];
    u16 unkA0;
} obj045Retreat_Struct;
typedef struct obj045Retreat_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045Retreat_StructE;
void obj045ToggleBit10(void *, void *);
void obj045Retreat(obj045Retreat_Struct *arg0, s32 arg1);
typedef struct obj045Settle_V { s32 a; s32 b; s32 c; } obj045Settle_V;
extern s32 func_8012CE9C();
extern s32 func_80010550();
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
extern void func_80020744(s32);
extern obj045Settle_V D_80246C7C;
extern obj045Settle_V D_80246C88;

void obj045Act(obj045BAct_Struct *arg0, s32 arg1) {
    void *sp2C;

    sp2C = arg0->unk5C;
    if (func_8012CE9C(arg1, (s32)sp2C, D_80246C7C, 0xA) == 0) {
        if (arg0->unk70 == 0x14) {
            func_80020744(0x13B);
        }
        if (func_80010550(arg1, sp2C) != 0) {
            if ((--arg0->unk92 == 0) || (obj045PlayerNear((obj045PlayerNear_StructA *)arg0) == 0)) {
                obj045ToggleBit10(arg0, &D_80246C88);
                func_8013A1B4(arg1, D_80246C88, 0x1FFFFF);
                gobjSetMidProc(arg0, obj045Retreat);
            }
        }
    }
}
