#include "common.h"
extern u8 D_801E4070[];
typedef struct func_80358964_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} func_80358964_StructA;
extern func_80358964_StructA *D_8038CC10;
void func_800058DC(void *arg0, void *arg1);
extern void func_80011198(void *arg0, s32 arg1, void *arg2, s32 arg3);
extern void func_800113D0(void *arg0, void *arg1);
extern void func_801CBE04(void *arg0, void *arg1);
typedef struct func_80359674_StructInner {
    u8 pad0[0x7C];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
    u8 pad1[0x94 - 0x84];
    s32 unk94;
    u16 unk98;
    u16 unk9A;
} func_80359674_StructInner;
typedef struct func_80359674_StructOuter {
    u8 pad0[0x5C];
    func_80359674_StructInner *unk5C;
} func_80359674_StructOuter;
void func_80359674(func_80359674_StructOuter *arg0, s32 arg1);
void func_803597DC(void *arg0, s32 arg1);
typedef struct func_8035991C_Inner {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 pad1[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad2[0x9C - 0x84];
    u8 unk9C;
} func_8035991C_Inner;
typedef struct func_8035991C_Out4070 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    u16 unkC;
} func_8035991C_Out4070;


extern u8 D_801E0D10[];
extern u8 D_801E0D68[];

void func_803596BC(func_80359674_StructOuter *arg0, void *arg1) {
extern void func_80011198();
    func_8035991C_Inner *inner = (func_8035991C_Inner *)arg0->unk5C;
    func_8035991C_Out4070 *out;
    func_801CBE04(arg0, arg1);
    if (*(u16 *)&D_8038CC10->unk4C != 0) {
        func_80359674(arg0, (s32)arg1);
        out = (func_8035991C_Out4070 *) D_801E4070;
        out->unk0 = inner->unk1C;
        out->unk4 = inner->unk22 | 1;
        out->unkC = inner->unk20;
        out->unk6 = inner->unk1C;
        out->unk8 = 0;
        func_80011198(arg1, (s32)inner);
        if (inner->unk22 & 1) {
            func_800113D0(arg1, &inner->unk22);
        }
        switch (D_8038CC10->unk30) {
        case 13:
        case 14:
        case 15:
            inner->unk7C = D_801E0D10 + 0x38;
            break;
        case 33:
        case 34:
            inner->unk7C = D_801E0D68;
            break;
        default:
            inner->unk7C = D_801E0D10 + 0x38;
            break;
        }
        inner->unk82 = 3;
        inner->unk80 = 3;
        func_800058DC(arg0, (void *) func_803597DC);
    }
}
