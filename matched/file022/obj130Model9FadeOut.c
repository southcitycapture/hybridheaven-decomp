#include "context.h"

typedef struct obj130Model9FadeOut_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeOut_Inner;

typedef struct obj130Model9FadeOut_Mid {
    u8 pad0[0x30];
    obj130Model9FadeOut_Inner *unk30;
} obj130Model9FadeOut_Mid;

typedef struct obj130Model9FadeOut_Arg1 {
    u8 pad0[0x14];
    obj130Model9FadeOut_Mid *unk14;
    obj130Model9FadeOut_Mid *unk18;
} obj130Model9FadeOut_Arg1;

typedef struct obj130Model9FadeOut_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeOut_Arg0;

void obj130Model9FadeOut(obj130Model9FadeOut_Arg0 *arg0, obj130Model9FadeOut_Arg1 *arg1) {
    s32 temp_v0;
    obj130Model9FadeOut_Inner *temp_v1;
    obj130Model9FadeOut_Inner *temp_a2;

    temp_v0 = arg0->unk92;
    if (temp_v0 != 0) {
        arg0->unk92 = temp_v0 - 1;
        temp_v1 = arg1->unk18->unk30;
        temp_v1->unk4B = temp_v1->unk4B - 0xC;
        temp_a2 = arg1->unk14->unk30;
        temp_a2->unk4B = temp_a2->unk4B - 6;
        return;
    }
    arg1->unk14->unk30->unk4B = 0;
}
