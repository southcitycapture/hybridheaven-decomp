#include "common.h"
extern s32 D_801BCCC0;
extern void gobjSetMidProc(s32, void *);
extern void func_80020744(s32);
typedef struct obj071Model9FadeOut_Struct0 {
    u8 pad[0x92];
    u16 unk92;
} obj071Model9FadeOut_Struct0;
typedef struct obj071Model9FadeOut_Struct3 {
    u8 pad[0x4B];
    u8 unk4B;
} obj071Model9FadeOut_Struct3;
typedef struct obj071Model9FadeOut_Struct2 {
    u8 pad[0x30];
    obj071Model9FadeOut_Struct3 *unk30;
} obj071Model9FadeOut_Struct2;
typedef struct obj071Model9FadeOut_Struct1 {
    u8 pad[0x14];
    obj071Model9FadeOut_Struct2 *unk14;
    obj071Model9FadeOut_Struct2 *unk18;
} obj071Model9FadeOut_Struct1;
void obj071Model9FadeOut(obj071Model9FadeOut_Struct0 *arg0, obj071Model9FadeOut_Struct1 *arg1);


typedef struct obj071Model9Rise_S3 { u8 pad0[8]; f32 unk8; u8 pad1[0x3F]; u8 unk4B; } obj071Model9Rise_S3;
typedef struct obj071Model9Rise_S2 { u8 pad[0x30]; obj071Model9Rise_S3 *unk30; } obj071Model9Rise_S2;
typedef struct obj071Model9Rise_S0 { u8 pad[0x92]; u16 unk92; } obj071Model9Rise_S0;

void obj071Model9Rise(obj071Model9Rise_S0 *arg0, obj071Model9Rise_S2 **arg1) {
    s32 i;

    for (i = 0; i < 5; i++) {
        arg1[i]->unk30->unk8 += 0.125;
        if (321.11 <= arg1[i]->unk30->unk8) {
            arg1[i]->unk30->unk8 = 303.11f;
        }
    }
    if (arg0->unk92 != 0) {
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unk4B = 0;
        }
        ((obj071Model9Rise_S0 *)D_801BCCC0)->unk92 = 1;
        arg0->unk92 = 0x14;
        func_80020744(0x64F);
        gobjSetMidProc((s32)arg0, (void *)obj071Model9FadeOut);
    }
}
