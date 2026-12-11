#include "common.h"
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
extern u16 D_800CBAC2;
extern s16 D_800CBAD8[];
extern s8 D_800CBB21;
extern s32 D_800CBB48;
extern u16 D_800CBB4C;
extern u8 D_800CBB4E;
extern u8 D_80153070[];
extern u32 D_801B5520;
extern void (*D_80047E0C[])(void);
extern void sndStartMusicSeq(u16, u8);
extern void sndStartTracks();
extern void sndStopAll(void);
void sndStopMusic(void);
void sndStopMusicSlot(u8 arg0);


typedef struct sndStartMusic_StructEntry {
    u8 a, b, c, d;
} sndStartMusic_StructEntry;
typedef struct sndStartMusic_StructEvent {
    u8 a, b;
    u8 pad[2];
    s32 value;
} sndStartMusic_StructEvent;
typedef struct sndStartMusic_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} sndStartMusic_StructState;
extern sndStartMusic_StructEvent D_8015327C[];
#define state ((sndStartMusic_StructState *) D_800CBAD8)
#define event ((sndStartMusic_StructEvent *) entry)

void sndStartMusic(void) {
    u16 id;
    sndStartMusic_StructEntry *entry;

    id = D_800CBB48 & 0x7FFF;
    if (id < 0xC0) {
        if (id < 0x93) {
            entry = (sndStartMusic_StructEntry *) D_80153070 + id - 0x10;
            if (entry->d == 0) {
                if (D_800CBAC2 != 0) {
                    sndStopAll();
                } else {
                    sndStopMusic();
                }
                goto loaded;
            }
            if (id != (*(u32 *)((u8 *)&D_801B5520 + entry->d * 0xD8) & 0x7FFF)) {
                sndStopMusicSlot(entry->c);
                D_800CBB4E = 4;
                D_800CBB4C = id;
            }
            return;
loaded:
            if (id != (u8) D_800CBB21) {
                D_800CBB4C = id;
                D_800CBB4E = 4;
                return;
            }
            sndStartMusicSeq(id, 6);
            return;
        }
    } else if (id < 0xC1) {
        id = id - 0xC0;
        entry = (sndStartMusic_StructEntry *) &D_8015327C[id];
        state->a = event->a;
        state->d = event->b;
        state->value = event->value;
        state->b = 0;
        state->c = 0x1E;
        state->e = 6;
        state->f = 0;
        sndStartTracks(0);
    }
}
