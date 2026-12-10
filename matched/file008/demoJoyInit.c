#include "context.h"
s32 demoSetRecordFlag(s32 arg0);
s32 demoSetIndex(u8 arg0);

typedef struct demoJoyInit_Struct {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1[0x16E - 0x1E];
    u16 unk16E;
    u32 unk170;
    u32 unk174;
    u8 pad2[0x17A - 0x178];
    u16 unk17A;
} demoJoyInit_Struct;

extern demoJoyInit_Struct D_801BBBF0;
extern s32 demoSetNextMode(s32 arg0);
extern s32 demoSetMode(s32 arg0);

void demoJoyInit(void) {
    demoSetNextMode(1);
    demoSetMode(0);
    demoSetRecordFlag(0);
    demoSetIndex(0);
    if (D_801BBBF0.unk17A != 0) {
        D_801BBBF0.unk1D = (u8) (D_801BBBF0.unk17A - 1);
        D_801BBBF0.unk17A = 0;
    }
    D_801BBBF0.unk16E = 0;
    D_801BBBF0.unk170 = 0;
    D_801BBBF0.unk174 = 0;
}
