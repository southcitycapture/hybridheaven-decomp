#include "context.h"

typedef struct obj071Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model9FadeIn_Struct0;

typedef struct obj071Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj071Model9FadeIn_Struct2;

typedef struct obj071Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj071Model9FadeIn_Struct2 *unk30;
} obj071Model9FadeIn_Struct1;

typedef struct obj071Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj071Model9FadeIn_Struct1 *unk18;
} obj071Model9FadeIn_Struct3;

extern void gobjSetMidProc(s32, void *);
extern void obj071Model9GrowY();

void obj071Model9FadeIn(obj071Model9FadeIn_Struct0 *arg0, obj071Model9FadeIn_Struct3 *arg1) {
    s32 temp_v0;
    obj071Model9FadeIn_Struct2 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk18->unk30;
        temp_v0_2->unk4B += 0xC;
        return;
    }
    arg0->unk92 = 0x14;
    gobjSetMidProc((s32) arg0, obj071Model9GrowY);
}
