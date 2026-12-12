#include "context.h"

struct playerModelReady_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xEF0 - 6];
    u16 unkEF0;
    u8 padEF2[0xEFC - 0xEF2];
    s32 unkEFC;
};
struct playerModelReady_StructActor {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xE];
    u8 unk3E;
    u8 unk3F;
    u8 pad40[0xC];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 pad50[4];
    s32 unk54;
};
extern u8 D_801E0BD0[];
extern void *gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern void gobjSetPausable(s32);
extern void playerProbeSetPoints(void *, s32);
extern s32 roomGetEntryKind(void);
extern void savePointLoadStart();
struct playerSelectControl_Outer;
extern void playerSelectControl(struct playerSelectControl_Outer *, s32);

void playerModelReady(struct playerModelReady_StructActor *arg0, s32 arg1) {
    if ((((struct playerModelReady_StructGlobal *)&gGameWork)->unk4 == 0x4D) ||
        (((struct playerModelReady_StructGlobal *)&gGameWork)->unk4 == 0x50) ||
        (((struct playerModelReady_StructGlobal *)&gGameWork)->unk4 == 0x51)) {
        gobjCreateChild(arg0, D_801E0BD0);
    }
    arg0->unk3E = 5;
    arg0->unk3F = 0;
    arg0->unk2C |= 0x3E0;
    arg0->unk4C = 3;
    arg0->unk4D = 0x12;
    arg0->unk4E = 3;
    arg0->unk4F = 1;
    ((struct playerModelReady_StructGlobal *)&gGameWork)->unkEFC = 0xE7F;
    if (((struct playerModelReady_StructGlobal *)&gGameWork)->unkEF0 & 0x100) {
        arg0->unk54 = 0xF181;
    } else {
        arg0->unk54 = ((struct playerModelReady_StructGlobal *)&gGameWork)->unkEFC;
    }
    playerProbeSetPoints(arg0, 0);
    gobjSetPausable((s32)arg0);
    if (roomGetEntryKind() == 0x18) {
        gobjSetMidProc(arg0, (void *)savePointLoadStart);
        return;
    }
    gobjSetMidProc(arg0, (void *)playerSelectControl);
}
