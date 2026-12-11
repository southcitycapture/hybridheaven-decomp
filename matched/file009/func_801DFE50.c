#include "common.h"
void sndPlayPositionalScaled(Vec3f pos, u16 arg3, f32 arg4);
typedef struct func_801DFAA4_StructB {
    u8 pad0[0x2C];
    f32 *unk2C;
} func_801DFAA4_StructB;
u8 floorSoundFlagA(s32 arg0);


typedef struct func_801DFE50_StructInfo {
    u8 pad[0xE];
    u16 id;
} func_801DFE50_StructInfo;
typedef struct func_801DFE50_StructArg {
    u8 pad[0x24];
    func_801DFAA4_StructB *unk24;
    u8 pad28[0x34];
    func_801DFE50_StructInfo *unk5C;
} func_801DFE50_StructArg;
extern s32 func_80020DAC(s32);
extern u16 D_801BBBF4;
extern u16 D_801E2010[][2];
extern u16 D_801E202C[][2];
extern u16 D_801E2048[][2];
extern f32 D_801E3FAC;

void func_801DFE50(func_801DFE50_StructArg *arg0, u8 arg1) {
    func_801DFE50_StructInfo *info;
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
            eventActive = func_80020DAC(0x238);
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
