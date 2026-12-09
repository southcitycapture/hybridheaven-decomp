#include "context.h"

struct alSynStartVoice_StructAlloc {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
};

struct alSynStartVoice_StructVtbl {
    u8 pad[0x8];
    void (*unk8)(void *, s32, void *, void *);
};

struct alSynStartVoice_StructInner {
    u8 pad[0xC];
    struct alSynStartVoice_StructVtbl *unkC;
    u8 pad2[0xD8 - 0x10];
    s32 unkD8;
};

struct alSynStartVoice_StructOuter {
    u8 pad[0x8];
    struct alSynStartVoice_StructInner *unk8;
    u8 pad2[0x1A - 0xC];
    s16 unk1A;
};

struct alSynStartVoice_StructArg0 {
    u8 pad[0x1C];
    s32 unk1C;
};

void *__allocParam();                              /* extern */

void alSynStartVoice(struct alSynStartVoice_StructArg0 *arg0, struct alSynStartVoice_StructOuter *arg1, s32 arg2) {
    struct alSynStartVoice_StructAlloc *temp_v0;
    struct alSynStartVoice_StructVtbl *temp_a0;

    if (arg1->unk8 != NULL) {
        temp_v0 = __allocParam();
        if (temp_v0 != NULL) {
            temp_v0->unk4 = arg0->unk1C + arg1->unk8->unkD8;
            temp_v0->unk8 = 0xE;
            temp_v0->unkC = arg2;
            temp_v0->unk0 = 0;
            temp_v0->unkA = arg1->unk1A;
            temp_a0 = arg1->unk8->unkC;
            temp_a0->unk8(temp_a0, 3, temp_v0, arg1);
        }
    }
}
