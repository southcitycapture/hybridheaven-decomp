#include "context.h"
void playerItemWaitBox(s32 arg0, s32 arg1);
typedef struct playerItemWaitMotion_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemWaitMotion_Struct2;
extern s32 func_80010550(s32, s32);
extern u16 func_80011140(s32, s32, playerItemWaitMotion_Struct2, s32);
typedef struct playerItemEnd_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} playerItemEnd_Globals;
extern playerItemEnd_Globals D_801BBBF0;

typedef struct playerItemReach_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} playerItemReach_S1;
typedef struct playerItemReach_S0 {
    u8 pad0[0x5C];
    playerItemReach_S1 *unk5C;
} playerItemReach_S0;

extern s32 itemObjIsBox(u16);
extern s32 itemObjBoxOpen(u16);
extern struct playerItemWaitMotion_Struct2 *D_8038A904;

void playerItemReach(playerItemReach_S0 *arg0, s32 arg1) {
    playerItemReach_S1 *s = arg0->unk5C;
    s32 *p = &s->unk1C;
    u32 a;

    if (s->unk1C == 0x0168003C || *p == 0x0168002D) {
        a = func_80010550(arg1, (s32)s) & 0xFFFF;
    } else {
        func_80011140(arg1, (s32)s, *D_8038A904, 5);
        a = 0;
    }
    if (*p == 0x0168003C || *p == 0x0168002D) {
        if (a != 0) {
            if (itemObjIsBox(*(u16 *)((u8 *)&D_801BBBF0 + 0x244)) != 0) {
                itemObjBoxOpen(*(u16 *)((u8 *)&D_801BBBF0 + 0x244));
                gobjSetMidProc((s32)arg0, playerItemWaitBox);
            } else {
                gobjSetMidProc((s32)arg0, playerItemTake);
            }
        }
    }
}
