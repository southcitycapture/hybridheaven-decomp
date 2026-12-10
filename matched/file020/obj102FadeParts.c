#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
struct obj102FadeParts_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj102FadeParts_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct obj102FadeParts_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct obj102FadeParts_StructInner *unk30;
};
typedef struct obj102CamReturn_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj102CamReturn_Struct;
void obj102CamReturn(obj102CamReturn_Struct *arg0, s32 arg1);


void obj102FadeParts(struct obj102FadeParts_Struct *arg0, struct obj102FadeParts_StructObj **arg1) {
    u8 temp_a0;
    u8 temp_a0_2;
    struct obj102FadeParts_StructObj *temp_v0;
    struct obj102FadeParts_StructInner *temp_v1;
    struct obj102FadeParts_StructInner *temp_v1_2;

    temp_v0 = arg1[0];
    if (temp_v0->unk22 != 0) {
        temp_v1 = temp_v0->unk30;
        temp_v1->unk4B = (u8) (temp_v1->unk4B - 4);
        temp_v0 = arg1[0];
        temp_a0 = temp_v0->unk30->unk4B;
        if ((s32) temp_a0 < 4) {
            temp_v0->unk22 = 0;
            arg1[1]->unk22 = 0;
        } else {
            arg1[1]->unk30->unk4B = temp_a0;
        }
    }
    temp_v0 = arg1[2];
    if (temp_v0->unk22 != 0) {
        temp_v1_2 = temp_v0->unk30;
        temp_v1_2->unk4B = (u8) (temp_v1_2->unk4B - 8);
        temp_v0 = arg1[2];
        temp_a0_2 = temp_v0->unk30->unk4B;
        if ((s32) temp_a0_2 < 8) {
            temp_v0->unk22 = 0;
            arg1[3]->unk22 = 0;
        } else {
            arg1[3]->unk30->unk4B = temp_a0_2;
        }
    }
    if (arg0->unk3C++ >= 0x4B) {
        gobjSetMidProc(arg0, &obj102CamReturn);
    }
}
