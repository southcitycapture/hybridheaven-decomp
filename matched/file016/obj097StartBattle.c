#include "context.h"

struct obj097StartBattle_Gfx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x54 - 0x30];
    s32 unk54;
};

struct obj097StartBattle_Obj {
    u8 pad0[0xDC];
    struct obj097StartBattle_Gfx *unkDC;
    u8 pad1[0xF8 - 0xE0];
    s32 unkF8;
    u8 pad2[0x3A4 - 0xFC];
    s16 unk3A4;
    u8 pad3[0xEF0 - 0x3A6];
    s16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
    u8 pad5[0x1034 - 0xF00];
    u8 unk1034;
};

extern s32 battleStartFromField(s32 arg0);
extern s32 sndBgmSave(void);
extern void sndPlay2(s32 arg0);
extern s32 roomQueueStateMask(u16);
extern void func_801C4A5C(void *, s32);
extern void obj097PlayerScriptStart(u8 *arg0, s32 arg1);

void obj097StartBattle(s32 arg0, s32 arg1) {
    ((struct obj097StartBattle_Obj *) &gGameWork)->unk1034 = 0;
    if (battleStartFromField(arg0) != 0) {
        ((struct obj097StartBattle_Obj *) &gGameWork)->unkF8 = (s32) obj097PlayerScriptStart;
        ((struct obj097StartBattle_Obj *) &gGameWork)->unk3A4 = 0;
        sndBgmSave();
        sndPlay2(0xA);
        roomQueueStateMask(0);
        ((struct obj097StartBattle_Obj *) &gGameWork)->unkDC->unk2C = 0x3E0;
        ((struct obj097StartBattle_Obj *) &gGameWork)->unkEF0 = 0x80;
        ((struct obj097StartBattle_Obj *) &gGameWork)->unkDC->unk54 = ((struct obj097StartBattle_Obj *) &gGameWork)->unkEFC;
        func_801C4A5C(((struct obj097StartBattle_Obj *) &gGameWork)->unkDC, 0);
    }
}
