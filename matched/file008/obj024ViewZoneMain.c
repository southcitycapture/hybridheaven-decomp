#include "context.h"
s32 func_80150584();
void obj024ViewZoneIdle(s32 arg0, s32 arg1);

typedef struct obj024ViewZoneMain_StructInner {
    u8 pad[0x10];
    s32 unk10;
    u32 unk14;
    u32 unk18;
} obj024ViewZoneMain_StructInner;

typedef struct obj024ViewZoneMain_Struct {
    u8 pad[0x38];
    obj024ViewZoneMain_StructInner *unk38;
} obj024ViewZoneMain_Struct;

typedef struct obj024ViewZoneMain_StructGlobal {
    u8 pad0[0x110];
    u16 unk110;
    u8 pad1[0x18A];
    f32 unk29C;
    f32 unk2A0;
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2[0xC89];
    u8 unkF35;
    u8 pad3[0x12];
    u8 unkF48;
} obj024ViewZoneMain_StructGlobal;

void obj024ViewZoneMain(obj024ViewZoneMain_Struct *arg0, s32 arg1) {
    if (func_80150584() != 0) {
        ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unk29C = ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unk2A4;
        ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unk2A0 = ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unk2A8;
        ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unkF35 = ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unkF48;
        return;
    }
    ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unkF35 = ((u32)arg0->unk38->unk10 >> 16) & 0xFF;
    ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unk29C = (f32)arg0->unk38->unk14;
    ((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unk2A0 = (f32)arg0->unk38->unk18;
    if (((obj024ViewZoneMain_StructGlobal *)&D_801BBBF0)->unk110 == 1) {
        gobjSetMidProc(arg0, obj024ViewZoneIdle);
    }
}
