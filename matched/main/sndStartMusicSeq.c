#include "common.h"
extern s16 D_800CBAD8[];
extern s32 D_800CBB48;
extern u8 D_801B6600[];
extern u8 D_801B8600[];
extern void (*D_80047E0C[])(void);


typedef struct sndStartMusicSeq_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 pad6[2];
    u8 **unk8;
} sndStartMusicSeq_Struct;
typedef struct sndStartMusicSeq_StructEntry {
    u8 unk0, unk1, unk2, unk3;
} sndStartMusicSeq_StructEntry;
extern void sndStartTracks();
extern u8 *D_800CBB50[];
extern u8 D_80153070[];

void sndStartMusicSeq(u16 arg0, u8 arg1)
{
    sndStartMusicSeq_StructEntry *temp_v0;
    u8 *base;
    s32 i;
    sndStartMusicSeq_StructEntry *e;
    u8 temp_v1;

    temp_v0 = (sndStartMusicSeq_StructEntry *)D_80153070 + arg0;
    e = temp_v0 - 16;
    temp_v1 = temp_v0[-16].unk2;
    ((sndStartMusicSeq_Struct *)D_800CBAD8)->unk5 = temp_v1;
    ((sndStartMusicSeq_Struct *)D_800CBAD8)->unk0 = temp_v0[-16].unk0;
    ((sndStartMusicSeq_Struct *)D_800CBAD8)->unk3 = temp_v0[-16].unk1;
    ((sndStartMusicSeq_Struct *)D_800CBAD8)->unk1 = temp_v0[-16].unk3;
    ((sndStartMusicSeq_Struct *)D_800CBAD8)->unk8 = D_800CBB50;
    base = temp_v1 ? D_801B8600 + (e->unk2 << 12) - 0x1000 : D_801B6600;
    for (i = 0; i < ((sndStartMusicSeq_Struct *)D_800CBAD8)->unk0; i++) {
        D_800CBB50[i] = base + ((u16 *)base)[i];
    }
    D_800CBB48 = arg0;
    ((sndStartMusicSeq_Struct *)D_800CBAD8)->unk2 = 0x1E;
    ((sndStartMusicSeq_Struct *)D_800CBAD8)->unk4 = arg1;
    sndStartTracks(0);
}
