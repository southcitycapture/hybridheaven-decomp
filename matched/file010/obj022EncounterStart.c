#include "common.h"

struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};

struct obj022EncounterStart_StructD {
    u8 pad0[0x18E];
    s16 unk18E;
    s16 unk190;
    s16 unk192;
};

extern s32 func_80126968(void);
extern u16 modelPlayVoice(s32, volatile u16);
extern struct obj022EncounterStart_StructD D_801BBBF0;

void obj022EncounterStart(struct obj022EncounterStart_StructArg *arg0) {
    struct obj022EncounterStart_StructB *sp1C;

    sp1C = arg0->unk5C;
    func_80126968();
    if (arg0->unkAF != 2) {
        modelPlayVoice(arg0, 0);
    }
    D_801BBBF0.unk190 = 1;
    D_801BBBF0.unk192 = 1;
    D_801BBBF0.unk18E = 1;
    sp1C->unk78 = 1;
}
