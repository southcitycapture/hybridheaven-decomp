#include "common.h"

typedef struct obj139WaitFlag1A2_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct obj139WaitFlag1A2_Inner *unk1044;
} obj139WaitFlag1A2_Struct;

typedef struct obj139WaitFlag1A2_Inner {
    u8 pad0[0x24];
    struct obj139WaitFlag1A2_Inner2 *unk24;
} obj139WaitFlag1A2_Inner;

typedef struct obj139WaitFlag1A2_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} obj139WaitFlag1A2_Inner2;

extern s32 evtFlagTest(s32 arg0);
void gobjSetMidProc(s32, void *);
extern obj139WaitFlag1A2_Struct gGameWork;
extern void obj139ShiftColour();

void obj139WaitFlag1A2(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x1A2) != 0) {
        gGameWork.unk1044->unk24->unk22 = 1;
        gGameWork.unkF23 = 0x64;
        gGameWork.unkF24 = 0xFF;
        gGameWork.unkF25 = 0xFF;
        gobjSetMidProc(arg0, obj139ShiftColour);
    }
}
