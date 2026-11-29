#include "common.h"
extern void func_800058DC(s32, void (*)(void));
typedef struct func_80132308_Struct {
    u8 pad0[0x92];
    s16 unk92;
} func_80132308_Struct;
void func_80132308(func_80132308_Struct *arg0, s32 arg1);


typedef struct func_8013225C_S30 {
    u8 pad[4];
    f32 unk4;
} func_8013225C_S30;
typedef struct func_8013225C_S24 {
    u8 pad[0x30];
    func_8013225C_S30 *unk30;
} func_8013225C_S24;
typedef struct func_8013225C_Struct {
    u8 pad0[0x24];
    func_8013225C_S24 *unk24;
    u8 pad1[0x68];
    s16 unk90;
    u8 pad2[4];
    s16 unk96;
    s16 unk98;
} func_8013225C_Struct;

void func_8013225C(func_8013225C_Struct *arg0, s32 arg1)
{
    switch (arg0->unk98) {
    case 0:
    case 1:
        arg0->unk24->unk30->unk4 += arg0->unk96;
        break;
    case 2:
    case 3:
        arg0->unk24->unk30->unk4 -= arg0->unk96;
        break;
    }
    if (arg0->unk90--) {
        return;
    }
    func_800058DC((s32) arg0, (void (*)(void)) func_80132308);
}
