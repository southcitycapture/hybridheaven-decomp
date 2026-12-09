#include "context.h"

struct alSynSetVol_Struct1 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u8 pad[2];
    s32 unkC;
    s32 unk10;
};

struct alSynSetVol_Struct5 {
    u8 pad[8];
    void (*unk8)(void *, s32, void *);
};

struct alSynSetVol_Struct4 {
    u8 pad0[0xC];
    struct alSynSetVol_Struct5 *unkC;
    u8 pad1[0xC8];
    s32 unkD8;
};

struct alSynSetVol_Struct3 {
    u8 pad[8];
    struct alSynSetVol_Struct4 *unk8;
};

struct alSynSetVol_Struct2 {
    u8 pad[0x1C];
    s32 unk1C;
};

void *__allocParam();                              /* extern */
s32 _timeToSamples(void *, s32);                     /* extern */

void alSynSetVol(struct alSynSetVol_Struct2 *arg0, struct alSynSetVol_Struct3 *arg1, s16 arg2, s32 arg3) {
    struct alSynSetVol_Struct1 *temp_v0;

    if (arg1->unk8 != NULL) {
        temp_v0 = __allocParam();
        if (temp_v0 != NULL) {
            temp_v0->unk4 = arg0->unk1C + arg1->unk8->unkD8;
            temp_v0->unk8 = 0xB;
            temp_v0->unkC = arg2;
            temp_v0->unk10 = _timeToSamples(arg0, arg3);
            temp_v0->unk0 = 0;
            arg1->unk8->unkC->unk8(arg1->unk8->unkC, 3, temp_v0);
        }
    }
}
