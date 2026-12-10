#include "context.h"
typedef struct obj128Model9GrowY_Struct1 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9GrowY_Struct1;
typedef struct obj128Model9GrowY_Struct3 {
    u8 pad0[0x1C];
    f32 unk1C;
} obj128Model9GrowY_Struct3;
typedef struct obj128Model9GrowY_Struct2 {
    u8 pad0[0x30];
    obj128Model9GrowY_Struct3 *unk30;
} obj128Model9GrowY_Struct2;
typedef struct obj128Model9GrowY_Struct4 {
    u8 pad0[0x14];
    obj128Model9GrowY_Struct2 *unk14;
} obj128Model9GrowY_Struct4;
void obj128Model9GrowY(obj128Model9GrowY_Struct1 *arg0, obj128Model9GrowY_Struct4 *arg1);

typedef struct obj128Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9FadeIn_Struct0;

typedef struct obj128Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj128Model9FadeIn_Struct2;

typedef struct obj128Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj128Model9FadeIn_Struct2 *unk30;
} obj128Model9FadeIn_Struct1;

typedef struct obj128Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj128Model9FadeIn_Struct1 *unk18;
} obj128Model9FadeIn_Struct3;

void obj128Model9FadeIn(obj128Model9FadeIn_Struct0 *arg0, obj128Model9FadeIn_Struct3 *arg1) {
    s32 temp_v0;
    obj128Model9FadeIn_Struct2 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk18->unk30;
        temp_v0_2->unk4B = temp_v0_2->unk4B + 0xC;
        return;
    }
    arg0->unk92 = 0x14;
    gobjSetMidProc(arg0, (void *) obj128Model9GrowY);
}
