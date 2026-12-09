#include "common.h"
extern s32 alGlobals;
extern u8 *D_80096A98[];
extern u8 D_800CBBE0[];
extern void (*D_80047E0C[])(void);
extern void *D_800CBDA4;
extern u32 D_801B5520;
extern void func_80022528(void);


typedef struct sndInitVoices_StructWave {
    u8 pad[0x8];
    s32 v8;
} sndInitVoices_StructWave;

typedef struct sndInitVoices_StructInstrument {
    u8 pad[0x10];
    sndInitVoices_StructWave *p10;
} sndInitVoices_StructInstrument;

typedef struct sndInitVoices_StructBank {
    u8 pad[0xC];
    sndInitVoices_StructInstrument *arr[1];
} sndInitVoices_StructBank;

typedef struct sndInitVoices_StructBankEntry {
    u8 pad[4];
    sndInitVoices_StructBank *p4;
} sndInitVoices_StructBankEntry;

typedef struct sndInitVoices_StructTrack {
    u8 pad[0xC];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 padF;
    u8 pad10[4];
    s32 unk14;
    u8 pad18[0xB0 - 0x18];
    f32 unkB0;
    u16 unkB4;
    u16 unkB6;
} sndInitVoices_StructTrack;

typedef struct sndInitVoices_StructVoiceConfig {
    s16 a;
    s16 b;
    s8 c;
} sndInitVoices_StructVoiceConfig;

extern s32 D_800CBE08;
extern u8 D_801B62A0[];
extern s32 alSynAllocVoice(s32, void *, sndInitVoices_StructVoiceConfig *);
extern void alSynStartVoiceParams(s32, void *, s32, f32, s32, s32, s32, s32);
extern s32 alSynGetFXRef(s32, s32, s32);

#define P ((sndInitVoices_StructTrack *)D_800CBDA4)

void sndInitVoices(void) {
    sndInitVoices_StructVoiceConfig sp70;
    s32 i;
    void *voice;
    sndInitVoices_StructBank *a;
    sndInitVoices_StructInstrument *b;
    sndInitVoices_StructWave *c;

    for (i = 0; i < 16; i++) {
        voice = &D_800CBBE0[i * 0x1C];
        sp70.a = 0xA;
        sp70.b = 0;
        sp70.c = 0;
        alSynAllocVoice(alGlobals, voice, &sp70);
        D_800CBDA4 = (u8 *)&D_801B5520 + i * 0xD8;
        ((sndInitVoices_StructTrack *)D_800CBDA4)->unkD = 0;
        P->unkC = P->unkD;
        a = ((sndInitVoices_StructBankEntry *)D_80096A98[P->unkC])->p4;
        b = a->arr[P->unkD];
        c = b->p10;
        P->unk14 = c->v8;
        P->unkB0 = 1.0f;
        P->unkB4 = 0;
        P->unkB6 = 0;
        P->unkE = 1;
        alSynStartVoiceParams(alGlobals, voice, P->unk14, 1.0f, 0, 0x40, 0, 0);
    }
    func_80022528();
    D_800CBE08 = alSynGetFXRef(alGlobals, 0, 0);
}
