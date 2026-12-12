#include "context.h"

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

void obj071Model9FadeOut(obj071Model9FadeOut_Struct0 *arg0, obj071Model9FadeOut_Struct1 *arg1) {
    s32 temp_a2;
    obj071Model9FadeOut_Struct3 *temp_v0;
    obj071Model9FadeOut_Struct3 *temp_v1;

    extern void gobjSetMidProc();

    temp_a2 = arg0->unk92;
    if (temp_a2 != 0) {
        arg0->unk92 = (u16) (temp_a2 - 1);
        temp_v0 = arg1->unk18->unk30;
        temp_v0->unk4B = (u8) (temp_v0->unk4B - 0xC);
        temp_v1 = arg1->unk14->unk30;
        temp_v1->unk4B = (u8) (temp_v1->unk4B - 6);
        return;
    }
    arg1->unk14->unk30->unk4B = 0;
    gobjSetMidProc(arg0, &objCommonDestruct, temp_a2, arg1);
}
