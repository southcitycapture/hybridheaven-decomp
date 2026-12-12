#include "common.h"
void sndPlayPositionalScaled(Vec3f pos, u16 arg3, f32 arg4);
typedef struct floorImpactSound_StructB {
    u8 pad0[0x2C];
    f32 *unk2C;
} floorImpactSound_StructB;
u8 floorSoundFlagA(s32 arg0);


typedef struct playerPlayVoice_StructInfo {
    u8 pad[0xE];
    u16 id;
} playerPlayVoice_StructInfo;
typedef struct playerPlayVoice_StructArg {
    u8 pad[0x24];
    floorImpactSound_StructB *unk24;
    u8 pad28[0x34];
    playerPlayVoice_StructInfo *unk5C;
} playerPlayVoice_StructArg;
extern s32 sndIsPlaying(s32);
extern u16 D_801BBBF4;
extern u16 D_801E2010[][2];
extern u16 D_801E202C[][2];
extern u16 D_801E2048[][2];
extern f32 D_801E3FAC;

void playerPlayVoice(playerPlayVoice_StructArg *arg0, u8 arg1) {
    playerPlayVoice_StructInfo *info;
    s32 eventActive;
    f32 scale;
    Vec3f pos;
    u8 variant;

    info = arg0->unk5C;
    scale = 1.20000005f;
    variant = 0;
    pos.x = arg0->unk24->unk2C[1];
    pos.y = arg0->unk24->unk2C[2];
    pos.z = arg0->unk24->unk2C[3];
    if (arg1 != 6) {
        variant = floorSoundFlagA((s32)arg0);
    } else {
        scale = 1.5f;
        if (D_801BBBF4 == 0x29) {
            variant = 1;
        } else if (D_801BBBF4 == 0x38) {
            eventActive = sndIsPlaying(0x238);
            if (eventActive) {
                variant = 1;
            }
        }
    }
    switch (info->id) {
    case 0x29:
    case 0x2C:
    sndPlayPositionalScaled(pos, D_801E202C[arg1][variant], scale);
    return;
    case 0x50:
    sndPlayPositionalScaled(pos, D_801E2048[arg1][variant], scale);
    return;
    case 0x11B:
    case 0x11C:
    default:
    sndPlayPositionalScaled(pos, D_801E2010[arg1][variant], scale);
    }
}
