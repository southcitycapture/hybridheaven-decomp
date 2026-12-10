#include "context.h"

typedef struct obj058FadeParts_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
} obj058FadeParts_StructInner;

typedef struct obj058FadeParts_StructNode {
    u8 pad[0x30];
    obj058FadeParts_StructInner *unk30;
} obj058FadeParts_StructNode;

typedef struct obj058FadeParts_StructArg {
    u8 pad[0x3C];
    s16 unk3C;
} obj058FadeParts_StructArg;

typedef struct obj058FadeParts_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad2[0xA];
} obj058FadeParts_StructLocal;

extern void obj058Delay(void *, s32);

void obj058FadeParts(obj058FadeParts_StructArg *arg0, obj058FadeParts_StructNode **arg1) {
    u8 temp_v1;
    obj058FadeParts_StructInner *temp_v0;
    obj058FadeParts_StructLocal local;

    temp_v0 = arg1[0]->unk30;
    temp_v1 = temp_v0->unk4B;
    if (temp_v1 >= 0x11) {
        temp_v0->unk4B = temp_v1 - 0x10;
        arg1[1]->unk30->unk4B = arg1[0]->unk30->unk4B;
    } else {
        temp_v0->unk4B = 0;
        arg1[1]->unk30->unk4B = 0;
    }
    if (func_801C3044() == 0) {
        sndPlay(0x1AA);
        local.unk0 = 0x1000;
        local.unk4 = 0x04100044;
        local.unkC = 0xA;
        local.unk8 = 1.0f;
        func_801C2F0C(3, &local.unk0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj058Delay);
    }
}
