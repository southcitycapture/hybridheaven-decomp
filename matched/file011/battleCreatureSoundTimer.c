#include "common.h"
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct func_80226710_StructC {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
} func_80226710_StructC;
typedef struct func_80226710_StructB {
    u8 pad0[0x2C];
    func_80226710_StructC *unk2C;
} func_80226710_StructB;
typedef struct func_80226710_StructA {
    u8 pad0[0x24];
    func_80226710_StructB *unk24;
} func_80226710_StructA;
void func_80226710(func_80226710_StructA *arg0, u16 arg1, f32 arg2);


typedef struct battleCreatureSoundTimer_State {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 unk30_0:1;
    u32 unk30_1:2;
    u32 unk30_3:8;
    u32 unk30_11:2;
    u32 unk30_13:19;
    u8 pad34[0x2D9 - 0x34];
    u8 unk2D9;
} battleCreatureSoundTimer_State;
extern void gobjSetMidProc(void *, void *);
extern u8 D_801BCC21;
void battleCreatureSoundEnd(s32 arg0, s32 arg1);

void battleCreatureSoundTimer(u8 *arg0, s32 arg1) {
    u16 *p;
    battleCreatureSoundTimer_State *s0;
    battleCreatureSoundTimer_State *s1;

    p = (u16 *)(arg0 + 0x6C);
    s0 = (battleCreatureSoundTimer_State *)D_801BC3D8;
    s1 = (battleCreatureSoundTimer_State *)D_801BC03C;

    if (((D_801BCC21 >= 10) && (D_801BCC21 != 0xF)) || (s0->unk2 <= 0) || (s0->unk30_1 != 0) || (s1->unk2 <= 0) || (s1->unk30_1 != 0)) {
        gobjSetMidProc(arg0, battleCreatureSoundEnd);
    }
    if (D_801BCC21 == 7) {
        if (s1->unk2D9 != 0xB && s1->unk2D9 != 0xD && s1->unk2D9 != 0xE && s1->unk2D9 != 0x12 && s1->unk2D9 != 0x11 && s1->unk2D9 != 0x14) {
            *p = 0;
        }
    }
    if (D_801BCC21 == 5) {
        if (s0->unk30_11 == 0) {
            *p = *p + 1;
            if (*p >= 0x12D) {
                func_80226710(*(void **)(arg0 + 0xC), 0x507, 1.0f);
                *p = 0;
            }
        }
    }
}
