#include "common.h"
extern s16 D_800CBAD8[];
extern s32 D_800CBB48;
extern u32 D_801B5520;
typedef struct func_80021EB8_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructState;
#define state ((func_80021EB8_StructState *) D_800CBAD8)
extern void (*D_80047E0C[])(void);


typedef struct func_80021C10_StructSeq {
    u8 unk0, unk1, unk2, unk3, unk4, unk5;
    u8 pad6[2];
    u8 **unk8;
} func_80021C10_StructSeq;

extern SndSe D_801628F8[];
extern u8 *D_800CBB50[];
extern s32 func_80021D50(s32);
extern void func_80022214();

#define SEQ ((func_80021C10_StructSeq *)D_800CBAD8)
#define TRACKS ((SndTrack *)&D_801B5520)

void func_80021C10(void) {
    u16 id = D_800CBB48 & 0x7FFF;
    SndSe *se;
    s32 i;
    u8 track;

    if (id < 0x6CF) {
        se = &D_801628F8[id - 0x634];
        track = se->flags >> 4;
        track += 15;
        SEQ->unk2 = se->prio;
        SEQ->unk2 &= 0x1F;
        if (track == 15) {
            for (i = 16; i < 20; i++) {
                if (id == (TRACKS[i].id & 0x7FFF)) {
                    track = i;
                    break;
                }
            }
            if (track == 15) {
                track = func_80021D50(0);
            }
        }
        if (SEQ->unk2 >= TRACKS[track].prio) {
            SEQ->unk1 = track;
            SEQ->unk0 = 1;
            SEQ->unk8 = D_800CBB50;
            D_800CBB50[0] = se->data;
            SEQ->unk3 = 0;
            SEQ->unk4 = 0;
            SEQ->unk5 = 0;
            func_80022214(0);
        }
    }
}
