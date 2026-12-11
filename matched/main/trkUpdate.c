#include "common.h"
extern u16 gSndTicks;
extern u8 gSndCurTrackIndex;
extern void (*D_80047E0C[])(void);
extern void *D_800CBDA4;
typedef struct sndStartMusic_StructEvent {
    u8 a, b;
    u8 pad[2];
    s32 value;
} sndStartMusic_StructEvent;
#define event ((sndStartMusic_StructEvent *) entry)
void sndSetPan(u8 arg0);
void trkNextNote(void);
void trkMusicTick(void);
void trkSeTick(void);
extern s16 D_800CBAD8[];
typedef struct sndStartMusic_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} sndStartMusic_StructState;
#define state ((sndStartMusic_StructState *) D_800CBAD8)



/* An event from the music to the game (commands 0xFA-0xFE), queued up to 8 at 0x800C36C0. */

/* A random variation (gSndVariationTable, 0x80039190: 8 per group): the request's low id, and
 * each parameter's maximum. */

/* A random variation to play (command 0xF9), queued up to 4 at 0x800C3638 with the track's
 * slides; audio.c's sndServeMusicChanges serves it. */


extern s16 D_80047FD0[3];

/* GGA: trkUpdate */
extern void sndCmdEnd(void);
extern void sndCmdPortamentoCheck(void);
extern void sndCmdTempoSlideTick(void);
extern void sndCmdVolumeSlideTick(void);
extern void sndCmdPanSlideTick(void);
extern void sndCmdWobbleTick(void);
void trkUpdate(void) {
    s32 kind;
    s16 lvl;

    if ((gSndTicks & 3) == 0) {
        for (kind = 0; kind < 3; kind++) {
            if (((SndTrack *)D_800CBDA4)->param[kind] != ((SndTrack *)D_800CBDA4)->param0[kind]) {
                if (((SndTrack *)D_800CBDA4)->param0[kind] < ((SndTrack *)D_800CBDA4)->param[kind]) {
                    ((SndTrack *)D_800CBDA4)->param0[kind] += D_80047FD0[kind];
                    if (((SndTrack *)D_800CBDA4)->param[kind] < ((SndTrack *)D_800CBDA4)->param0[kind]) {
                        ((SndTrack *)D_800CBDA4)->param0[kind] = ((SndTrack *)D_800CBDA4)->param[kind];
                    }
                } else {
                    ((SndTrack *)D_800CBDA4)->param0[kind] -= D_80047FD0[kind];
                    if (((SndTrack *)D_800CBDA4)->param0[kind] < ((SndTrack *)D_800CBDA4)->param[kind]) {
                        ((SndTrack *)D_800CBDA4)->param0[kind] = ((SndTrack *)D_800CBDA4)->param[kind];
                    }
                }
                switch (kind) {
                    case 0:
                        ((SndTrack *)D_800CBDA4)->flags |= 2;
                        break;
                    case 1:
                        ((SndTrack *)D_800CBDA4)->flags |= 1;
                        break;
                    case 2:
                        sndSetPan(gSndCurTrackIndex);
                        break;
                }
            }
        }
    }
    ((SndTrack *)D_800CBDA4)->tempoAcc += ((SndTrack *)D_800CBDA4)->tempo >> 8;
    if (((SndTrack *)D_800CBDA4)->tempoAcc >= 0x100) {
        ((SndTrack *)D_800CBDA4)->tempoAcc &= 0xFF;
        if (((SndTrack *)D_800CBDA4)->stopFadeLevel != 0) {
            lvl = ((SndTrack *)D_800CBDA4)->stopFadeLevel;
            lvl -= ((SndTrack *)D_800CBDA4)->stopFadeStep;
            if (lvl < 0x10) {
                sndCmdEnd();
                return;
            }
            ((SndTrack *)D_800CBDA4)->stopFadeLevel = lvl;
            ((SndTrack *)D_800CBDA4)->flags |= 1;
        }
        for (kind = 0; kind < 3; kind++) {
            if (((SndTrack *)D_800CBDA4)->slideTicks[kind] != 0) {
                ((SndTrack *)D_800CBDA4)->slideTicks[kind]--;
                if (((SndTrack *)D_800CBDA4)->slideTicks[kind] != 0) {
                    ((SndTrack *)D_800CBDA4)->slide[kind] += ((SndTrack *)D_800CBDA4)->slideStep[kind];
                } else {
                    ((SndTrack *)D_800CBDA4)->slide[kind] = ((SndTrack *)D_800CBDA4)->slideTarget[kind];
                }
                switch (kind) {
                    case 0:
                        ((SndTrack *)D_800CBDA4)->flags |= 2;
                        break;
                    case 1:
                        ((SndTrack *)D_800CBDA4)->flags |= 1;
                        break;
                    case 2:
                        sndSetPan(gSndCurTrackIndex);
                        break;
                }
            }
        }
        ((SndTrack *)D_800CBDA4)->waitTicks--;
        if (((SndTrack *)D_800CBDA4)->waitTicks == 0) {
            trkNextNote();
            sndCmdPortamentoCheck();
            if (gSndCurTrackIndex >= 16) {
                return;
            }
        } else {
            if (gSndCurTrackIndex >= 16) {
                return;
            }
            trkMusicTick();
        }
        if (((SndTrack *)D_800CBDA4)->tempoSlideTicks != 0) {
            sndCmdTempoSlideTick();
        }
        if (((SndTrack *)D_800CBDA4)->volSlideTicks != 0) {
            sndCmdVolumeSlideTick();
        }
        if (((SndTrack *)D_800CBDA4)->panSlideTicks != 0) {
            sndCmdPanSlideTick();
        }
    } else {
        if (gSndCurTrackIndex >= 16) {
            return;
        }
        trkSeTick();
    }
    if (((SndTrack *)D_800CBDA4)->wobbleSpeed != 0) {
        sndCmdWobbleTick();
    }
}
