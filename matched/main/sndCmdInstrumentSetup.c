#include "common.h"
extern u8 gSndCurTrackIndex;
struct sndCmdTempo_Struct {
    u8 pad[0x18];
    s16 unk18;
    u8 pad2[0x1D - 0x1A];
    u8 unk1D;
};
extern struct sndCmdTempo_Struct *D_800CBDA4;
extern void sndSetPan(u8);



/* An event from the music to the game (commands 0xFA-0xFE), queued up to 8 at 0x800C36C0. */

/* A random variation (gSndVariationTable, 0x80039190: 8 per group): the request's low id, and
 * each parameter's maximum. */

/* A random variation to play (command 0xF9), queued up to 4 at 0x800C3638 with the track's
 * slides; audio.c's sndServeMusicChanges serves it. */


/* libultra's bank structures (only the fields used) */
typedef struct GgaALSound { void *envelope; void *keyMap; void *wavetable; } GgaALSound;
typedef struct GgaALInstrument { u8 pad0[0xE]; s16 soundCount; GgaALSound *soundArray[1]; } GgaALInstrument;
typedef struct GgaALBank { s16 instCount; u8 flags; u8 pad; s32 sampleRate; GgaALInstrument *percussion; GgaALInstrument *instArray[1]; } GgaALBank;
typedef struct GgaALBankFile { s16 revision; s16 bankCount; GgaALBank *bankArray[1]; } GgaALBankFile;

extern GgaALBankFile *D_80096A98[];
extern u16 D_80048100[]; /* GGA gSndEnvelopeTimes (HH's asm names its +0xFE, +0x7A, +0xFA) */

/* GGA: sndCmdInstrumentSetup */
void sndCmdInstrumentSetup(s8 *inst) {
    s32 decay;
    s32 sustain;
    GgaALBank *bank;
    GgaALInstrument *in;
    GgaALSound *snd;

    bank = D_80096A98[((SndTrack *)D_800CBDA4)->bank]->bankArray[0];
    in = bank->instArray[((SndTrack *)D_800CBDA4)->inst];
    snd = in->soundArray[0];
    ((SndTrack *)D_800CBDA4)->wave = snd->wavetable;
    ((SndTrack *)D_800CBDA4)->instTune = *inst++ << 8;
    ((SndTrack *)D_800CBDA4)->instTune += *inst++ * 4;
    ((SndTrack *)D_800CBDA4)->envAttack = D_80048100[0x7F - *inst++];
    decay = *(u8 *) inst++;
    ((SndTrack *)D_800CBDA4)->envDecay = D_80048100[0x3D - ((decay & 0xF0) >> 2)];
    ((SndTrack *)D_800CBDA4)->envDecayLevel = (decay & 0xF) * 4;
    sustain = *(u8 *) inst++;
    sustain &= 0xFF;
    if (sustain == 0) {
        ((SndTrack *)D_800CBDA4)->envSustain = 0;
    } else {
        ((SndTrack *)D_800CBDA4)->envSustain = D_80048100[0x7F - sustain] + 1;
    }
    ((SndTrack *)D_800CBDA4)->envRelease = D_80048100[0x7D - *inst++ * 4];
    if (((SndTrack *)D_800CBDA4)->pan < 0x8000) {
        ((SndTrack *)D_800CBDA4)->pan = *inst << 8;
        ((SndTrack *)D_800CBDA4)->panSlideTicks = 0;
    }
    sndSetPan(gSndCurTrackIndex);
}
