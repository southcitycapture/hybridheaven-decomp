#include "common.h"
extern u8 D_801842A0[];
extern s32 D_80240870;
extern void (*D_80216D10[])(void *, s32);
extern void func_800058DC();
typedef struct func_8023A09C_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} func_8023A09C_StructInner;
typedef struct func_8023A09C_Struct {
    u8 pad[0x98];
    func_8023A09C_StructInner *unk98;
} func_8023A09C_Struct;
void func_8023A09C(func_8023A09C_Struct *arg0, s32 arg1);


typedef struct func_80239A5C_StructInner {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0x2D4 - 0x3C];
    u32 unk2D4;
    s8 unk2D8;
    u8 unk2D9;
} func_80239A5C_StructInner;

typedef struct func_80239A5C_StructArg {
    u8 pad0[0x98];
    func_80239A5C_StructInner *unk98;
    u8 pad9C[0xA5 - 0x9C];
    u8 unkA5;
    u8 padA6[0xAC - 0xA6];
    u16 unkAC;
} func_80239A5C_StructArg;

typedef struct func_80239A5C_StructNode {
    u8 pad[0x22];
    u8 unk22;
} func_80239A5C_StructNode;

void func_80239A5C(func_80239A5C_StructArg *arg0, s32 arg1) {
    func_80239A5C_StructInner *inner;

    inner = arg0->unk98;
    if (arg0->unkAC >= 0x20) {
        switch (arg0->unkA5) {
        case 0:
            if (inner->unk38 >> 31) {
                inner->unk2D8 = 0x12;
            } else if ((inner->unk30 << 11) >> 30) {
                inner->unk2D8 = 0xE;
            } else {
                inner->unk2D8 = 0xD;
            }
            break;
        case 1:
            if (inner->unk38 >> 31) {
                inner->unk2D8 = 0x10;
            } else {
                inner->unk2D8 = 0xF;
            }
            break;
        case 2:
            if (inner->unk38 >> 31) {
                inner->unk2D8 = 0x11;
            } else {
                inner->unk2D8 = 0xE;
            }
            break;
        case 3:
        case 4:
            inner->unk2D4 = (u32)(D_801842A0 + inner->unk2D9 * 0x1C);
            break;
        default:
            goto dflt;
        }
        goto call;
    dflt:
        inner->unk2D8 = 0xD;
    call:
        func_800058DC(arg0, func_8023A09C);
        return;
    }
    if ((u8) arg0->unkAC & 4) {
        ((func_80239A5C_StructNode **) D_80240870)[(s8) arg0->unkA5]->unk22 = 0;
    } else {
        ((func_80239A5C_StructNode **) D_80240870)[(s8) arg0->unkA5]->unk22 = 1;
    }
}
