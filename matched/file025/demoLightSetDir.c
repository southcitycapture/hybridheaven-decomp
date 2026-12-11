#include "common.h"
typedef struct demoLightSetAmbient_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} demoLightSetAmbient_Struct;
extern demoLightSetAmbient_Struct D_801E0BC0;


typedef struct demoLightSetDir_Struct {
    u8 pad[0x10];
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
} demoLightSetDir_Struct;

void demoLightSetDir(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    demoLightSetDir_Struct *entry;

    if (arg1 == -0x80) {
        arg1 = 0x7F;
    }
    if (arg2 == -0x80) {
        arg2 = 0x7F;
    }
    if (arg3 == -0x80) {
        arg3 = 0x7F;
    }
    if (arg1 == 0) {
        arg1 = 1;
    }
    entry = (demoLightSetDir_Struct *) ((u8 *) &D_801E0BC0 + arg0 * 16);
    if (arg2 == 0) {
        arg2 = 1;
    }
    if (arg3 == 0) {
        arg3 = 1;
    }
    entry->unk10 = arg1;
    entry->unk11 = arg2;
    entry->unk12 = arg3;
    entry->unk13 = 0;
}
