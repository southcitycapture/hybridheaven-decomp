#define cpuPadGridMove cpuPadGridMove__merge_frozen
#include "common.h"


struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};

extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern void sndPlay(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s32 roomIsTransitionActive(void);
extern u16 D_80089358;
extern struct func_80242D80_Struct D_80089474;
extern struct func_80242D80_Struct gGameWork;
extern u8 D_8024917C[];
extern u8 D_80249188[];

void func_80242D80(void) {
    if (D_80089358 & 0x10) {
        msgPrintf(0x13, 0x18, 0xD0, D_8024917C);
    } else {
        msgPrintf(0x13, 0, 0, D_80249188);
    }
    if ((roomIsTransitionActive() == 0) && (D_80089474.unk4 & 0xF000)) {
        gGameWork.unk4 = 0x73;
        roomRequestChange(2, gGameWork.unk4, 1, 1, 2);
        sndPlay(0xA);
    }
}


struct cpuPadClear_Struct {
    u8 pad0[0x34];
    s16 *unk34;
};

void cpuPadClear(struct cpuPadClear_Struct *arg0, s32 arg1)
{
  s16 *temp_v0;
  s16 temp_t8;
  temp_v0 = arg0->unk34;
  temp_v0[4] = 0;
  temp_t8 = temp_v0[4];
  temp_v0[1] = 0;
  temp_v0[2] = 0;
  temp_v0[5] = 0;
  temp_v0[6] = 0;
  temp_v0[3] = ((temp_t8 & 0xFFFFu) & 0xFFFFu) & 0xFFFFu;
}


struct func_80242E58_Struct {
    u8 pad0[0x30];
    void *unk30;
    s32 unk34;
    void *unk38;
    s16 unk3C;
    s16 unk3E;
};

struct func_80242E58_Arg {
    u8 pad0[0x68];
    s32 unk68;
};

struct func_80242E58_Table {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

extern void *gobjCreateChild(void *, void *);
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80248F20[];

void *func_80242E58(void *arg0) {
    struct func_80242E58_Table *var_v1;
    struct func_80242E58_Struct *temp_v0;

    temp_v0 = gobjCreateChild(arg0, D_80248F20);
    if (temp_v0 != NULL) {
        if ((s32) arg0 == D_801BBCCC) {
            var_v1 = (struct func_80242E58_Table *) D_801BC03C;
        } else {
            var_v1 = (struct func_80242E58_Table *) D_801BC3D8;
        }
        temp_v0->unk30 = arg0;
        temp_v0->unk34 = ((struct func_80242E58_Arg *) arg0)->unk68;
        temp_v0->unk38 = var_v1;
        temp_v0->unk3C = var_v1->unk2D8;
        temp_v0->unk3E = var_v1->unk2D9;
    }
    return temp_v0;
}

/* Readonly diagnostics, formerly D_802491F0.s. */
const u8 D_802491F0[0x240] =
    "ERROR!! GOBJ \244\254\302\255\244\352\244\312\244\244\244\316\244\307CPU\244\316\245\246\245\244\245\363\245\311\245\246\301\252\302\362\245\277\245\271\245\257\244\254\310\257\300\270\244\307\244\255\244\336\244\273\244\363!!\n\000"
    "CPU P1 \313\311\270\346\245\263\245\336\245\363\245\311\301\252\302\362\n\000\000\000\000"
    "A\245\334\245\277\245\363\267\350\304\352\n\000\000\000\000"
    "CPU P1 \262\363\310\362\312\375\270\376\301\252\302\362 %d\n\000"
    "\261\246\262\241\244\267\n\000"
    "\272\270\262\241\244\267\n\000"
    "CPU P1 \245\242\245\244\245\306\245\340\301\252\302\362\n\000\000\000\000"
    "\272\270\262\241\244\267\n\000"
    "A\245\334\245\277\245\363\267\350\304\352\n\000\000\000\000"
    "\262\274\262\241\244\267\n\000"
    "A\245\334\245\277\245\363\267\350\304\352\n\000\000\000\000"
    "CPU P1 \245\242\245\244\245\306\245\340\245\246\245\244\245\363\245\311\245\246\301\252\302\362 %d  x:%d y:%d\n\000\000\000\000"
    "\261\246\262\241\244\267\n\000"
    "\272\270\262\241\244\267\n\000"
    "\262\274\262\241\244\267\n\000"
    "\276\345\262\241\244\267\n\000"
    "CPU P1 \271\266\267\342 \245\263\245\336\245\363\245\311\301\252\302\362\n\000\000\000"
    "\261\246\262\241\244\267\n\000"
    "CPU P1 \271\266\267\342 \274\357\316\340\301\252\302\362\303\346 %d\n\000\000"
    "\262\274\262\241\244\267\n\000"
    "\276\345\262\241\244\267\n\000"
    "\314\334\305\252\244\316\265\273\244\317 %d Page\244\316 %d\310\326\314\334\n\000\000\000\000"
    "CPU P1 \271\266\267\342 \265\273\301\252\302\362 now page %d  cursor %d\n\000\000"
    "\261\246\262\241\244\267\n\000"
    "\262\274\262\241\244\267\n\000"
    "\276\345\262\241\244\267\n\000"
    "\262\274\262\241\244\267\n\000"
    "\261\246\262\241\244\267\n\000"
    "\245\273\245\303\245\310\245\263\245\363\245\334\301\252\302\362\303\346 %d\n\000\000"
    "\262\274\262\241\244\267\n\000"
    "\276\345\262\241\244\267\n\000"
    "\245\255\245\343\245\363\245\273\245\353 B\n\000\000\000"
    "A\262\241\244\267 \272\307\275\252\267\350\304\352\n";

#define gTechTable gTechTable__cpuPadInit
#define gGameWork gGameWork__cpuPadInit
#define D_80248480 D_80248480__cpuPadInit
#define D_80248F20 D_80248F20__cpuPadInit
#define gobjSetMidProc gobjSetMidProc__cpuPadInit
#define battleCallCpuOverlay battleCallCpuOverlay__cpuPadInit
#define func_80242D80_Struct func_80242D80_Struct__cpuPadInit
#define cpuPadClear cpuPadClear__cpuPadInit
#define cpuPadClear_Struct cpuPadClear_Struct__cpuPadInit
#define func_80242E58 func_80242E58__cpuPadInit
#define cpuPadDispatch cpuPadDispatch__cpuPadInit
#define cpuPadDispatch_Struct cpuPadDispatch_Struct__cpuPadInit
#define cpuPadDispatch_StructTable cpuPadDispatch_StructTable__cpuPadInit
#define cpuPadEnd cpuPadEnd__cpuPadInit
extern f32 D_80248480;
/* lastopen study 2026-12-06 (Fable 5.2). (source: queue/blastFableFinal best.c minus its #define alias, which was a hard decl-alias hit) rule_check: no hits. Standalone needs the alias (context declares D_80248F20 as u8[]): with it 109/110, only the jump-table address. infile today: FAIL "unplaced writable storage: .data=0x20"; dry run with data span 0x80248F20+0x20, function cpuPadInit -> ACC named-isolate (same case as file014 func_80242A90 / D_80248480). */
extern u8 gTechTable[];
struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};
extern struct func_80242D80_Struct gGameWork;
extern void gobjSetMidProc(void *, s32);
struct cpuPadClear_Struct {
    u8 pad0[0x34];
    s16 *unk34;
};
void cpuPadClear(struct cpuPadClear_Struct *arg0, s32 arg1);
void *func_80242E58(void *arg0);
struct cpuPadDispatch_StructTable {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuPadDispatch_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x28];
    struct cpuPadDispatch_StructTable *unk38;
    u16 unk3C;
    s16 unk3E;
    u8 pad40[2];
    u8 unk42;
};
void cpuPadDispatch(struct cpuPadDispatch_Struct *arg0, s32 arg1);
extern void cpuPadEnd(s32 arg0, s32 arg1);


struct cpuPadInit_StructBits {
    u8 pad0[0x30];
    u32 pad30 : 11;
    u32 f19 : 2;
    u32 pad34;
    u32 unk38;
};

struct cpuPadInit_StructTable {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x2A2];
    u8 *unk2D4;
    s8 unk2D8;
    u8 unk2D9;
};

struct cpuPadInit_StructActor {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct cpuPadInit_StructFlags {
    u8 pad0[0x30];
    union {
        u16 unk30;
        struct cpuPadInit_StructFlagBytes {
            u8 high;
            unsigned char low7 : 1;
        } bytes;
    } flags;
};

struct cpuPadInit_Struct {
    u8 pad0[0x2C];
    struct cpuPadInit_StructActor *unk2C;
    u8 pad30[8];
    struct cpuPadInit_StructTable *unk38;
    u8 pad3C[4];
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 unk43;
};
extern void battleCallCpuOverlay(struct cpuPadInit_StructActor *, struct cpuPadInit_StructTable *, struct cpuPadInit_Struct *);

void cpuPadInit(struct cpuPadInit_Struct *arg0, u8 arg1);

/* The object definition that registers this function (ROM 0x80248F20, 0x20 bytes; func_80242E58 passes it to
   gobjCreateChild). as1 schedules cpuPadInit differently once its address has been emitted as data earlier in the
   same file: without this definition `move a0,a3` lands after the `lb` instead of in the `bne` delay slot and the
   default case's `li 0xD` is hoisted above the switch. Same case as file014 func_80242A90 / D_80248480. */
struct cpuPadInit_StructDef {
    s32 unk0;
    u32 unk4;
    void (*unk8)();
    void (*unkC)(struct cpuPadInit_Struct *, u8);
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern struct cpuPadInit_StructDef D_80248F20;
struct cpuPadInit_StructDef D_80248F20 = {
    0, 0x80000000, cpuPadClear, cpuPadInit, 0, 0, 0, 0
};

void cpuPadInit(struct cpuPadInit_Struct *arg0, u8 arg1)
{
    struct cpuPadInit_StructActor *b;
    struct cpuPadInit_StructTable *a1;
    void *p;

    a1 = arg0->unk38;
    arg0->unk40 = arg0->unk41 = arg0->unk42 = arg0->unk43 = 0;
    b = arg0->unk2C;

    if (!((u16) (a1->unk30 & 4))) {
        goto finish;
    }
        if ((u32) &gGameWork + 0x44C == (u32) a1) {
            p = D_801BC3D8;
        } else {
            p = D_801BC03C;
        }

        if (!((struct cpuPadInit_StructFlags *) p)->flags.bytes.low7) {
            if (!(((struct cpuPadInit_StructFlags *) p)->flags.unk30 & 7)) {
                gobjSetMidProc((s32) arg0, (void *) cpuPadEnd);
            }
            return;
        }
        battleCallCpuOverlay(b, a1, arg0);
            switch (b->unkA5) {
            case 0:
                if (((struct cpuPadInit_StructBits *) a1)->unk38 >> 31) {
                    a1->unk2D8 = 0x12;
                } else if (((struct cpuPadInit_StructBits *) a1)->f19 != 0) {
                    a1->unk2D8 = 0xE;
                } else {
                    a1->unk2D8 = 0xD;
                }
                break;
            case 1:
                if (((struct cpuPadInit_StructBits *) a1)->unk38 >> 31) {
                    a1->unk2D8 = 0x10;
                } else {
                    a1->unk2D8 = 0xF;
                }
                break;
            case 2:
                if (((struct cpuPadInit_StructBits *) a1)->unk38 >> 31) {
                    a1->unk2D8 = 0x11;
                } else {
                    a1->unk2D8 = 0xE;
                }
                break;
            case 3:
            case 4:
                a1->unk2D4 = gTechTable + a1->unk2D9 * 0x1C;
                break;
            default:
                a1->unk2D8 = 0xD;
                break;
            }

        b->unkA5 = 0;
finish:
    gobjSetMidProc((s32) arg0, (void *) cpuPadDispatch);
}
#undef gTechTable
#undef gGameWork
#undef D_80248480
#undef D_80248F20
#undef gobjSetMidProc
#undef battleCallCpuOverlay
#undef func_80242D80_Struct
#undef cpuPadClear
#undef cpuPadClear_Struct
#undef func_80242E58
#undef cpuPadDispatch
#undef cpuPadDispatch_Struct
#undef cpuPadDispatch_StructTable
#undef cpuPadEnd

#define gobjSetMidProc gobjSetMidProc__cpuPadDispatch
#define battleFighterFacingOpponent battleFighterFacingOpponent__cpuPadDispatch
#define cpuPadWaitTopMenu cpuPadWaitTopMenu__cpuPadDispatch
#define cpuPadWaitTopMenu_S2C cpuPadWaitTopMenu_S2C__cpuPadDispatch
#define cpuPadWaitTopMenu_S34 cpuPadWaitTopMenu_S34__cpuPadDispatch
#define cpuPadWaitTopMenu_Struct cpuPadWaitTopMenu_Struct__cpuPadDispatch
#define cpuPadOpenList cpuPadOpenList__cpuPadDispatch
#define cpuPadOpenList_S2C cpuPadOpenList_S2C__cpuPadDispatch
#define cpuPadOpenList_S34 cpuPadOpenList_S34__cpuPadDispatch
#define cpuPadOpenList_Struct cpuPadOpenList_Struct__cpuPadDispatch
#define cpuPadPressB cpuPadPressB__cpuPadDispatch
#define cpuPadPressB_Struct cpuPadPressB_Struct__cpuPadDispatch
extern void gobjSetMidProc(void *, s32);
struct cpuPadWaitTopMenu_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct cpuPadWaitTopMenu_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct cpuPadWaitTopMenu_Struct {
    u8 pad0[0x2C];
    struct cpuPadWaitTopMenu_S2C *unk2C;
    u8 pad30[4];
    struct cpuPadWaitTopMenu_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void cpuPadWaitTopMenu(struct cpuPadWaitTopMenu_Struct *arg0, s32 arg1);
struct cpuPadOpenList_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct cpuPadOpenList_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct cpuPadOpenList_Struct {
    u8 pad0[0x2C];
    struct cpuPadOpenList_S2C *unk2C;
    u8 pad30[4];
    struct cpuPadOpenList_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void cpuPadOpenList(struct cpuPadOpenList_Struct *arg0, s32 arg1);
struct cpuPadPressB_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void cpuPadPressB(struct cpuPadPressB_Struct *arg0, s32 arg1);


struct cpuPadDispatch_StructTable {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuPadDispatch_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x28];
    struct cpuPadDispatch_StructTable *unk38;
    u16 unk3C;
    s16 unk3E;
    u8 pad40[2];
    u8 unk42;
};
extern s32 battleFighterFacingOpponent(s32);
extern void cpuPadStick(arg0, arg1);

void cpuPadDispatch(struct cpuPadDispatch_Struct *arg0, s32 arg1) {
    struct cpuPadDispatch_StructTable *table = arg0->unk38;
    u16 *value = &arg0->unk3C;

    arg0->unk42++;
    if (arg0->unk42 >= 11) {
        arg0->unk42 = 0;
        *value = table->unk2D8;
        arg0->unk3E = table->unk2D9;
        switch (*value) {
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            gobjSetMidProc((s32)arg0, (void *)cpuPadStick);
            return;
        case 11:
        case 12:
            gobjSetMidProc((s32)arg0, (void *)cpuPadWaitTopMenu);
            return;
        default:
            if (battleFighterFacingOpponent(arg0->unkC) != 0) {
                gobjSetMidProc((s32)arg0, (void *)cpuPadOpenList);
                return;
            }
            gobjSetMidProc((s32)arg0, (void *)cpuPadPressB);
            break;
        }
    }
}
#undef gobjSetMidProc
#undef battleFighterFacingOpponent
#undef cpuPadWaitTopMenu
#undef cpuPadWaitTopMenu_S2C
#undef cpuPadWaitTopMenu_S34
#undef cpuPadWaitTopMenu_Struct
#undef cpuPadOpenList
#undef cpuPadOpenList_S2C
#undef cpuPadOpenList_S34
#undef cpuPadOpenList_Struct
#undef cpuPadPressB
#undef cpuPadPressB_Struct

#define gGameWork gGameWork__cpuPadStick
#define gobjSetMidProc gobjSetMidProc__cpuPadStick
#define func_80242D80_Struct func_80242D80_Struct__cpuPadStick
#define cpuPadPressAWait cpuPadPressAWait__cpuPadStick
#define cpuPadPressAWait_Struct cpuPadPressAWait_Struct__cpuPadStick
#define cpuPadPressA cpuPadPressA__cpuPadStick
#define cpuPadEnd cpuPadEnd__cpuPadStick
struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};
extern struct func_80242D80_Struct gGameWork;
extern void gobjSetMidProc(void *, s32);
struct cpuPadPressAWait_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[9];
    u8 unk41;
    u8 unk42;
};
void cpuPadPressAWait(struct cpuPadPressAWait_Struct *arg0, s32 arg1);
extern void cpuPadPressA();
extern void cpuPadEnd(s32 arg0, s32 arg1);


union cpuPadStick_StructFlags {
    u32 word;
    struct { u16 high; u8 byte2; u8 low; } part;
};
struct cpuPadStick_StructState {
    u8 pad0[0x30];
    union cpuPadStick_StructFlags flags;
    u8 pad34[4];
    u32 unk38;
};
struct cpuPadStick_StructOther {
    u8 pad0[0x31];
    unsigned char unk31:1;
    u8 pad32[0x2A6];
    u8 unk2D8;
};
struct cpuPadStick_StructOutput {
    u8 pad0[6];
    s16 unk6, unk8;
};
struct cpuPadStick_Struct {
    u8 pad0[0x34];
    struct cpuPadStick_StructOutput *unk34;
    struct cpuPadStick_StructState *unk38;
    u16 unk3C;
    u8 pad3E[4];
    u8 unk42;
};

void cpuPadStick(arg0, arg1)
struct cpuPadStick_Struct *arg0;
u16 arg1;
{
    struct cpuPadStick_StructState *state;
    struct cpuPadStick_StructOutput *output;
    struct cpuPadStick_StructOther *other;
    s32 copied;
    u8 *counter = &arg0->unk42;
    output = arg0->unk34;
    arg1 = arg0->unk3C;
    state = arg0->unk38;
    if (state == (struct cpuPadStick_StructState *)((u8 *)&gGameWork + 0x44C)) {
        other = (struct cpuPadStick_StructOther *)D_801BC3D8;
    } else {
        other = (struct cpuPadStick_StructOther *)D_801BC03C;
    }
    if ((u8)(state->flags.part.high & 4)) {
      if (other->unk31) {
        if ((other->unk2D8 == 11) || (1 == ((state->flags.word << 3) >> 28)) || (((state->flags.word << 3) >> 28) == 4) || (1 == ((u32)state->flags.part.low >> 7))) {
            gobjSetMidProc((s32)arg0, (void *)cpuPadEnd);
        } else {
          copied = arg1;
          *counter = *counter + 1;
          if (*counter >= 21) {
            *counter = 0;
            switch (arg1) {
            case 15:
            case 16:
                output->unk6 = 50;
                output->unk8 = 0;
                break;
            case 14:
            case 17:
                if (((state->flags.word << 11) >> 30) == 0) {
                    output->unk6 = 0;
                    output->unk8 = 50;
                    break;
                }
            case 13:
            case 18:
            default:
                output->unk6 = -50;
                output->unk8 = 0;
                break;
            }
            if ((copied == 14) && ((state->unk38 >> 31) == 0)) {
                gobjSetMidProc((s32)arg0, (void *)cpuPadPressAWait);
                return;
            }
            gobjSetMidProc((s32)arg0, (void *)cpuPadPressA);
          }
        }
      }
    }
}
#undef gGameWork
#undef gobjSetMidProc
#undef func_80242D80_Struct
#undef cpuPadPressAWait
#undef cpuPadPressAWait_Struct
#undef cpuPadPressA
#undef cpuPadEnd

#define cpuPadPick8 cpuPadPick8__cpuPadPressAWait

struct cpuPadPressAWait_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[9];
    u8 unk41;
    u8 unk42;
};

extern void cpuPadPick8();

#undef cpuPadPick8
#define gobjSetMidProc gobjSetMidProc__cpuPadPressAWait_d0f68935
#define cpuPadPressAWait_Struct cpuPadPressAWait_Struct__cpuPadPressAWait_d0f68935
#define cpuPadPick8 cpuPadPick8__cpuPadPressAWait_d0f68935
extern void gobjSetMidProc(void *, s32);


struct cpuPadPressAWait_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[9];
    u8 unk41;
    u8 unk42;
};
extern void cpuPadPick8();

void cpuPadPressAWait(struct cpuPadPressAWait_Struct *arg0, s32 arg1) {
    u16 *temp_v0 = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        arg0->unk41 = 0;
        temp_v0[2] = 0x8000;
        gobjSetMidProc((s32)arg0, cpuPadPick8);
    }
}
#undef gobjSetMidProc
#undef cpuPadPressAWait_Struct
#undef cpuPadPick8
#define cpuPadPick8 cpuPadPick8__cpuPadPressAWait
#undef cpuPadPick8

#define cpuPadPressA cpuPadPressA__cpuPadPick8

struct cpuPadPick8_S38 {
    u8 pad0[0x30];
    u32 pad30 : 11;
    u32 f30 : 2;
};
struct cpuPadPick8_S2C {
    u8 pad0[0xA5];
    u8 unkA5;
};
struct cpuPadPick8_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct cpuPadPick8_Struct {
    u8 pad0[0x2C];
    struct cpuPadPick8_S2C *unk2C;
    struct cpuPadPick8_S34 *unk30;
    struct cpuPadPick8_S34 *unk34;
    struct cpuPadPick8_S38 *unk38;
    u8 pad3C[2];
    u16 unk3E;
    u8 pad40;
    u8 unk41;
    u8 unk42;
};
extern void cpuPadPressA();

#undef cpuPadPressA
#define gobjSetMidProc gobjSetMidProc__cpuPadPick8_0678cdf4
#define cpuPadPick8_S2C cpuPadPick8_S2C__cpuPadPick8_0678cdf4
#define cpuPadPick8_S34 cpuPadPick8_S34__cpuPadPick8_0678cdf4
#define cpuPadPick8_S38 cpuPadPick8_S38__cpuPadPick8_0678cdf4
#define cpuPadPick8_Struct cpuPadPick8_Struct__cpuPadPick8_0678cdf4
#define cpuPadPressA cpuPadPressA__cpuPadPick8_0678cdf4
extern s32 gobjSetMidProc(s32, void *);


struct cpuPadPick8_S38 {
    u8 pad0[0x30];
    u32 pad30 : 11;
    u32 f30 : 2;
};
struct cpuPadPick8_S2C {
    u8 pad0[0xA5];
    u8 unkA5;
};
struct cpuPadPick8_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct cpuPadPick8_Struct {
    u8 pad0[0x2C];
    struct cpuPadPick8_S2C *unk2C;
    struct cpuPadPick8_S34 *unk30;
    struct cpuPadPick8_S34 *unk34;
    struct cpuPadPick8_S38 *unk38;
    u8 pad3C[2];
    u16 unk3E;
    u8 pad40;
    u8 unk41;
    u8 unk42;
};
extern void cpuPadPressA();

void cpuPadPick8(struct cpuPadPick8_Struct *arg0, s32 arg1)
{
  struct cpuPadPick8_S34 *a2 = arg0->unk34;
  struct cpuPadPick8_S2C *s2c = arg0->unk2C;
  u8 t0 = s2c->unkA5;
  struct cpuPadPick8_S38 *s38 = arg0->unk38;
  u16 v1 = arg0->unk3E;
  u8 *p42;
  struct cpuPadPick8_S38 *new_var;
  u8 *p41;
  s32 d;
extern s32 gobjSetMidProc();
  p42 = &arg0->unk42;
  p41 = &arg0->unk41;
  arg0->unk42++;
  if (arg0->unk42 >= 0x15)
  {
    new_var = s38;
    *p42 = 0xC;
    (*p41)++;
    if ((*p41) >= 7)
    {
      gobjSetMidProc((s32) arg0, cpuPadPressA, a2, p42);
      return;
    }
    if (new_var->f30 != 0)
    {
      v1 = v1 & 1;
    }
    else
    {
      v1 = 7 & v1;
    }
    if (t0 == v1)
    {
      *p42 = 0;
      gobjSetMidProc((s32) arg0, cpuPadPressA, a2, p42);
      return;
    }
    d = ((v1 - t0) + 8) % 8;
    if (d >= 5)
    {
      a2->unkC = 0x100;
      return;
    }
    a2->unkC = 0x200;
  }
}
#undef gobjSetMidProc
#undef cpuPadPick8_S2C
#undef cpuPadPick8_S34
#undef cpuPadPick8_S38
#undef cpuPadPick8_Struct
#undef cpuPadPressA
#define cpuPadPressA cpuPadPressA__cpuPadPick8
#undef cpuPadPressA

#define cpuPadItemPage cpuPadItemPage__cpuPadWaitTopMenu

extern u8 battleCmdTopMenu[];
void cpuPadItemPage();

struct cpuPadWaitTopMenu_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};

struct cpuPadWaitTopMenu_S34 {
    u8 pad0[0xC];
    s16 unkC;
};

struct cpuPadWaitTopMenu_Struct {
    u8 pad0[0x2C];
    struct cpuPadWaitTopMenu_S2C *unk2C;
    u8 pad30[4];
    struct cpuPadWaitTopMenu_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

extern void gobjSetMidProc(void *, s32);
void cpuPadWaitTopMenu(struct cpuPadWaitTopMenu_Struct *arg0, s32 arg1) {
    struct cpuPadWaitTopMenu_S2C *a = arg0->unk2C;
    u8 *p = &arg0->unk42;
    struct cpuPadWaitTopMenu_S34 *v1 = arg0->unk34;

    if (a->unk1C == (void *)battleCmdTopMenu) {
        if (++*p >= 0x15) {
            *p = 0;
            v1->unkC = 0x200;
            gobjSetMidProc((s32)arg0, (void *)cpuPadItemPage);
        }
    }
}
#undef cpuPadItemPage

#define cpuPadItemPage2 cpuPadItemPage2__cpuPadItemPage
extern u8 cpuPadGridMove[];
extern void cpuPadItemPage2();
struct cpuPadItemPage_Struct { u8 pad0[0x34]; u8 *unk34; u8 pad38[6]; u16 unk3E; u8 pad40[2]; u8 unk42; };
extern void gobjSetMidProc(void *, s32);
void cpuPadItemPage(struct cpuPadItemPage_Struct *arg0, s32 arg1) {
    u8 *v0 = arg0->unk34;
    u16 v1 = arg0->unk3E;
    arg0->unk42 = arg0->unk42 + 1;
    if (arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        if (v1 < 0x14) {
            *(u16 *)(v0 + 4) = 0x8000;
            gobjSetMidProc((s32)arg0, cpuPadGridMove);
        } else {
            *(u16 *)(v0 + 0xC) = 0x400;
            gobjSetMidProc((s32)arg0, cpuPadItemPage2);
        }
    }
}
#undef cpuPadItemPage2


struct cpuPadItemPage2_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};


#undef cpuPadGridMove
#define gobjSetMidProc gobjSetMidProc__cpuPadItemPage2
#define cpuPadItemPage2_Struct cpuPadItemPage2_Struct__cpuPadItemPage2
#define cpuPadGridMove cpuPadGridMove__cpuPadItemPage2
extern void gobjSetMidProc(void *, s32);
extern u8 cpuPadGridMove[];


struct cpuPadItemPage2_StructInner {
    u8 pad0[4];
    u16 unk4;
};

struct cpuPadItemPage2_Struct {
    u8 pad0[0x34];
    struct cpuPadItemPage2_StructInner *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

void cpuPadItemPage2(struct cpuPadItemPage2_Struct *arg0, s32 arg1) {
    struct cpuPadItemPage2_StructInner *inner = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        inner->unk4 = 0x8000;
        gobjSetMidProc((s32)arg0, (void *)cpuPadGridMove);
    }
}
#undef gobjSetMidProc
#undef cpuPadItemPage2_Struct
#undef cpuPadGridMove
#define cpuPadGridMove cpuPadGridMove__merge_frozen


void cpuPadGridCell(u16 arg0, s8 *arg1, s8 *arg2) {
    s32 t;

    if ((arg0 == 0) || (arg0 >= 0x26)) {
        *arg1 = 0;
        *arg2 = 0;
        return;
    }
    if (arg0 < 0x10) {
        t = --arg0;
        *arg1 = t % 4;
        *arg2 = t / 4;
        return;
    }
    if (arg0 < 0x14) {
        *arg1 = arg0 - 0x10;
        *arg2 = 4;
        return;
    }
    if (arg0 < 0x1E) {
        arg0 = arg0 - 0x14;
        t = arg0;
        *arg1 = t % 4;
        *arg2 = t / 4;
        return;
    }
    if (arg0 < 0x21) {
        *arg1 = arg0 - 0x1E;
        *arg2 = 3;
        return;
    }
    if (arg0 < 0x23) {
        *arg1 = arg0 - 0x1F;
        *arg2 = 2;
        return;
    }
    *arg1 = arg0 - 0x23;
    *arg2 = 4;
}

#undef cpuPadGridMove
#define D_80243588 D_80243588__cpuPadGridMove
#define gobjSetMidProc gobjSetMidProc__cpuPadGridMove
#define cpuPadPressA cpuPadPressA__cpuPadGridMove
extern void gobjSetMidProc(void *, s32);
extern void cpuPadPressA();


typedef struct cpuPadGridMove_Struct {
    u8 pad0[0xC];
    s16 unkC;
} cpuPadGridMove_Struct_B;

typedef struct cpuPadGridMove_Struct_A {
    u8 pad0[0x34];
    cpuPadGridMove_Struct_B *unk34;
    u8 pad38[6];
    u16 unk3E;
    u8 unk40;
    u8 unk41;
    u8 unk42;
} cpuPadGridMove_Struct_A;

extern void D_80243588(u16, s8 *, s8 *);

#undef D_80243588
#undef gobjSetMidProc
#undef cpuPadPressA
#define D_80243588 D_80243588__cpuPadGridMove_91252cb7
#define gobjSetMidProc gobjSetMidProc__cpuPadGridMove_91252cb7
#define cpuPadGridMove_Struct cpuPadGridMove_Struct__cpuPadGridMove_91252cb7
#define cpuPadGridMove_Struct_A cpuPadGridMove_Struct_A__cpuPadGridMove_91252cb7
#define cpuPadGridMove_Struct_B cpuPadGridMove_Struct_B__cpuPadGridMove_91252cb7
#define cpuPadPressA cpuPadPressA__cpuPadGridMove_91252cb7
extern void gobjSetMidProc(void *, s32);
extern void cpuPadPressA();


typedef struct cpuPadGridMove_Struct {
    u8 pad0[0xC];
    s16 unkC;
} cpuPadGridMove_Struct_B;

typedef struct cpuPadGridMove_Struct_A {
    u8 pad0[0x34];
    cpuPadGridMove_Struct_B *unk34;
    u8 pad38[6];
    u16 unk3E;
    u8 unk40;
    u8 unk41;
    u8 unk42;
} cpuPadGridMove_Struct_A;

extern void D_80243588(u16, u8 *, u8 *, cpuPadGridMove_Struct_A *);

void cpuPadGridMove(cpuPadGridMove_Struct_A *arg0, s32 arg1) {
    cpuPadGridMove_Struct_B *b;
    u8 *p;
    u8 *q1;
    u8 *q2;
    s32 d;
  {
    u16 sp2A;
    u8 sp29;
    u8 sp28;

    b = arg0->unk34;
    sp2A = arg0->unk3E;
    q1 = &arg0->unk40;
    q2 = &arg0->unk41;
    p = &arg0->unk42;
    (*p)++;
    if (*p >= 0x1F) {
        *p = 0x14;
        D_80243588(sp2A, &sp29, &sp28, arg0);
        d = sp29;
        if (d != *q1) {
            if ((d - *q1 + 4) % 4 < 3) {
                b->unkC = 0x100;
                *q1 = (*q1 + 1) % 4;
            } else {
                b->unkC = 0x200;
                *q1 = (*q1 + 3) % 4;
            }
            return;
        }
        if (sp28 != *q2) {
            if ((sp28 - *q2 + 5) % 5 < 3) {
                b->unkC = 0x400;
                *q2 = (*q2 + 1) % 5;
            } else {
                b->unkC = 0x800;
                *q2 = (*q2 + 4) % 5;
            }
            return;
        }
        *p = 0;
        gobjSetMidProc((s32)arg0, (void *)cpuPadPressA);
    }
  }
}
#undef D_80243588
#undef gobjSetMidProc
#undef cpuPadGridMove_Struct
#undef cpuPadGridMove_Struct_A
#undef cpuPadGridMove_Struct_B
#undef cpuPadPressA
#define D_80243588 D_80243588__cpuPadGridMove
#define gobjSetMidProc gobjSetMidProc__cpuPadGridMove
#define cpuPadPressA cpuPadPressA__cpuPadGridMove
#undef D_80243588
#undef gobjSetMidProc
#undef cpuPadPressA
#define cpuPadGridMove cpuPadGridMove__merge_frozen


struct cpuPadOpenList_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct cpuPadOpenList_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct cpuPadOpenList_Struct {
    u8 pad0[0x2C];
    struct cpuPadOpenList_S2C *unk2C;
    u8 pad30[4];
    struct cpuPadOpenList_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void battleCmdOpenHook();
#define cpuPadPickMenu cpuPadPickMenu__decl544
extern u8 cpuPadPickMenu[];

extern void gobjSetMidProc(void *, s32);
void cpuPadOpenList(struct cpuPadOpenList_Struct *arg0, s32 arg1) {
    struct cpuPadOpenList_S2C *s = arg0->unk2C;
    struct cpuPadOpenList_S34 *p = arg0->unk34;
    u8 *c = &arg0->unk42;

    if (s->unk1C !=(void *)battleCmdTopMenu) {
        battleCmdOpenHook();
        return;
    }
    *c += 1;
    if (*c >= 0x15) {
        *c = 0;
        p->unkC = 0x100;
        gobjSetMidProc((s32)arg0, cpuPadPickMenu);
    }
}
#undef cpuPadPickMenu

#define D_8038CD70 D_8038CD70__cpuPadPickMenu
#define D_8038CE18 D_8038CE18__cpuPadPickMenu
#define gBattleTechList gBattleTechList__cpuPadPickMenu
#define gobjSetMidProc gobjSetMidProc__cpuPadPickMenu
#define cpuPadListMove cpuPadListMove__cpuPadPickMenu
#define cpuPadListMove_Struct cpuPadListMove_Struct__cpuPadPickMenu
#define cpuPadListMove_Struct_B cpuPadListMove_Struct_B__cpuPadPickMenu
#define cpuPadListMove_Struct_C cpuPadListMove_Struct_C__cpuPadPickMenu
#define cpuPadRow2 cpuPadRow2__cpuPadPickMenu
extern void gobjSetMidProc(void *, s32);
struct cpuPadListMove_Struct_B { u8 pad[0xA1]; u8 unkA1; u8 pad2[3]; u8 unkA5; };
struct cpuPadListMove_Struct_C { u8 pad[0xC]; s16 unkC; };
struct cpuPadListMove_Struct {
    u8 pad0[0x2C];
    struct cpuPadListMove_Struct_B *unk2C;
    u8 pad30[4];
    struct cpuPadListMove_Struct_C *unk34;
    u8 pad38[0x3E - 0x38];
    u16 unk3E;
    u8 pad40[2];
    u8 unk42;
    u8 pad43;
    s32 unk44;
};
void cpuPadListMove(struct cpuPadListMove_Struct *arg0, s32 arg1);

#undef cpuPadPickMenu
#undef cpuPadRow2
extern void cpuPadRow2();

struct cpuPadPickMenu_StructB {
    u8 pad[0xA5];
    u8 unkA5;
};

struct cpuPadPickMenu_StructC {
    u8 pad[0xC];
    s16 unkC;
};

struct cpuPadPickMenu_Struct {
    u8 pad0[0x2C];
    struct cpuPadPickMenu_StructB *unk2C;
    u8 pad30[4];
    struct cpuPadPickMenu_StructC *unk34;
    u8 pad38[4];
    u16 unk3C;
    u8 pad3E[4];
    u8 unk42;
    u8 pad43;
    u8 *unk44;
};

extern u8 D_8038CD70[];
extern u8 D_8038CE18[];
extern u8 gBattleTechList[];

void cpuPadPickMenu(arg0, arg1)
struct cpuPadPickMenu_Struct *arg0;
u8 arg1;
{
    struct cpuPadPickMenu_StructB *temp_v0;
    struct cpuPadPickMenu_StructC *temp_a2;
    u16 temp_v1;
    u8 temp_a3;

    temp_v0 = arg0->unk2C;
    temp_a2 = arg0->unk34;
    temp_a3 = temp_v0->unkA5;
    temp_v1 = arg0->unk3C;
    arg0->unk42 = arg0->unk42 + 1;
    if (arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        switch (temp_v1) {
        case 2:
        case 8:
            arg0->unk44 = gBattleTechList;
            arg1 = 0;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            arg0->unk44 = gBattleTechList;
            arg1 = 1;
            break;
        case 9:
        case 10:
            arg0->unk44 = D_8038CD70;
            arg1 = 2;
            break;
        case 1:
            arg0->unk44 = D_8038CE18;
            arg1 = 1;
            break;
        default:
        case 0:
        case 3:
            arg0->unk44 = D_8038CD70;
            arg1 = 0;
            break;
        }
        if (temp_a3 == arg1) {
            temp_a2->unkC = 0x100;
            if (arg1 == 2) {
                gobjSetMidProc((s32)arg0, (void *)cpuPadRow2);
                return;
            }
            gobjSetMidProc((s32)arg0, (void *)cpuPadListMove);
            return;
        }
        if (temp_a3 < arg1) {
            temp_a2->unkC = 0x400;
            return;
        }
        temp_a2->unkC = 0x800;
    }
}
#undef D_8038CD70
#undef D_8038CE18
#undef gBattleTechList
#undef gobjSetMidProc
#undef cpuPadListMove
#undef cpuPadListMove_Struct
#undef cpuPadListMove_Struct_B
#undef cpuPadListMove_Struct_C
#undef cpuPadRow2

#define gTechTable gTechTable__cpuPadListCell


typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} cpuPadListCell_Entry;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    cpuPadListCell_Entry e[1];
} cpuPadListCell_Struct;

extern u8 gTechTable[];

void cpuPadListCell(cpuPadListCell_Struct *arg0, u16 arg1, s8 *arg2, s8 *arg3) {
    u8 i;
    u8 n;
    s32 five;
    void *p;

    p = gTechTable + arg1 * 28;
    n = arg0->unk0;
    i = 0;
    while (i < n && arg0->e[i].unk4 != p) i++;
    five = 5;
    if (i >= n) i = 0;
    if (arg0->e[i].unk0 == 0) {
        i = 0;
        while (i < n && arg0->e[0].unk0 == 0) i++;
    }
    *arg2 = i / five + 1;
    *arg3 = i % five;
}
#undef gTechTable

#define gobjSetMidProc gobjSetMidProc__cpuPadListMove
#define cpuPadListCell cpuPadListCell__cpuPadListMove
#define cpuPadListCell_Entry cpuPadListCell_Entry__cpuPadListMove
#define cpuPadListCell_Struct cpuPadListCell_Struct__cpuPadListMove
#define cpuPadPressA cpuPadPressA__cpuPadListMove
extern void gobjSetMidProc(void *, s32);
typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} cpuPadListCell_Entry;
typedef struct {
    u8 unk0;
    u8 pad1[3];
    cpuPadListCell_Entry e[1];
} cpuPadListCell_Struct;
void cpuPadListCell(cpuPadListCell_Struct *arg0, u16 arg1, s8 *arg2, s8 *arg3);
extern void cpuPadPressA();


struct cpuPadListMove_Struct_B { u8 pad[0xA1]; u8 unkA1; u8 pad2[3]; u8 unkA5; };
struct cpuPadListMove_Struct_C { u8 pad[0xC]; s16 unkC; };
struct cpuPadListMove_Struct {
    u8 pad0[0x2C];
    struct cpuPadListMove_Struct_B *unk2C;
    u8 pad30[4];
    struct cpuPadListMove_Struct_C *unk34;
    u8 pad38[0x3E - 0x38];
    u16 unk3E;
    u8 pad40[2];
    u8 unk42;
    u8 pad43;
    s32 unk44;
};

void cpuPadListMove(struct cpuPadListMove_Struct *arg0, s32 arg1) {
    struct cpuPadListMove_Struct_B *b = arg0->unk2C;
    struct cpuPadListMove_Struct_C *c = arg0->unk34;
    u8 *p = &arg0->unk42;
    s32 s = arg0->unk44;
    u16 h = arg0->unk3E;
    u8 sp2D;
    u8 sp2C;
    u8 sp2B;
    u8 sp2A;

    sp2D = b->unkA5;
    sp2C = b->unkA1;
    arg0->unk42 = arg0->unk42 + 1;
    if (arg0->unk42 >= 0x15) {
        *p = 0;
        cpuPadListCell((cpuPadListCell_Struct *)s, h, (s8 *)&sp2B, (s8 *)&sp2A);
        if (sp2C != sp2B) {
            c->unkC = 0x100;
            return;
        }
        if (sp2D != sp2A) {
            *p = 0xA;
            if (sp2D < sp2A) {
                c->unkC = 0x400;
                return;
            }
            c->unkC = 0x800;
            return;
        }
        gobjSetMidProc((s32)arg0, (void *)cpuPadPressA);
    }
}
#undef gobjSetMidProc
#undef cpuPadListCell
#undef cpuPadListCell_Entry
#undef cpuPadListCell_Struct
#undef cpuPadPressA

#define cpuPadRow2Enter cpuPadRow2Enter__cpuPadRow2

struct cpuPadRow2Enter_Struct;
void cpuPadRow2Enter(struct cpuPadRow2Enter_Struct *arg0, s32 arg1);
struct cpuPadRow2_B { u8 pad[0xA5]; u8 unkA5; };
struct cpuPadRow2_C { u8 pad[0xC]; s16 unkC; };
struct cpuPadRow2_Struct {
    u8 pad0[0x2C];
    struct cpuPadRow2_B *unk2C;
    u8 pad30[4];
    struct cpuPadRow2_C *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};

extern void gobjSetMidProc(void *, s32);
void cpuPadRow2(arg0, arg1)
struct cpuPadRow2_Struct *arg0;
u8 arg1;
{
    struct cpuPadRow2_B *b = arg0->unk2C;
    struct cpuPadRow2_C *c = arg0->unk34;

    arg1 = b->unkA5;
    arg0->unk42 = arg0->unk42 + 1;
    if (arg0->unk42 >= 0x10) {
        arg0->unk42 = 0;
        if (arg1 == 1) {
            gobjSetMidProc((s32)arg0, (void *)cpuPadRow2Enter);
        } else {
            c->unkC = 0x400;
        }
    }
}
#undef cpuPadRow2Enter


struct cpuPadRow2Enter_Struct {
    u8 pad0[0x34];
    s16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

extern void cpuPadRow2Pick();

#define gobjSetMidProc gobjSetMidProc__cpuPadRow2Enter
#define cpuPadRow2Enter_Struct cpuPadRow2Enter_Struct__cpuPadRow2Enter
#define cpuPadRow2Pick cpuPadRow2Pick__cpuPadRow2Enter
extern void gobjSetMidProc(void *, s32);


struct cpuPadRow2Enter_Inner {
    u8 pad0[0xC];
    s16 unkC;
};

struct cpuPadRow2Enter_Struct {
    u8 pad0[0x34];
    struct cpuPadRow2Enter_Inner *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void cpuPadRow2Pick();

void cpuPadRow2Enter(struct cpuPadRow2Enter_Struct *arg0, s32 arg1) {
    struct cpuPadRow2Enter_Inner *inner;

    inner = arg0->unk34;
    if (++arg0->unk42 >= 0xB) {
        arg0->unk42 = 0;
        inner->unkC = 0x100;
        gobjSetMidProc((s32)arg0, cpuPadRow2Pick);
    }
}
#undef gobjSetMidProc
#undef cpuPadRow2Enter_Struct
#undef cpuPadRow2Pick

#define cpuPadPressA cpuPadPressA__cpuPadRow2Pick
#define cpuPadPressA_Struct cpuPadPressA_Struct__cpuPadRow2Pick
struct cpuPadPressA_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};
extern void cpuPadPressA(struct cpuPadPressA_Struct *arg0, s32 arg1);

struct cpuPadRow2Pick_B { u8 pad[0xA5]; u8 unkA5; };
struct cpuPadRow2Pick_C { u8 pad[0xC]; s16 unkC; };
struct cpuPadRow2Pick_Struct {
    u8 pad0[0x2C];
    struct cpuPadRow2Pick_B *unk2C;
    u8 pad30[4];
    struct cpuPadRow2Pick_C *unk34;
    u8 pad38[0x3E - 0x38];
    u16 unk3E;
    u8 pad40[2];
    u8 unk42;
};

extern void gobjSetMidProc(void *, s32);
void cpuPadRow2Pick(struct cpuPadRow2Pick_Struct *arg0, s32 arg1)
{
    struct cpuPadRow2Pick_B *b = arg0->unk2C;
    struct cpuPadRow2Pick_C *c = arg0->unk34;
    u16 w = arg0->unk3E;
    u8 v = b->unkA5;
    u8 *p = &arg0->unk42;
    *p = *p + 1;
    if (*p > 0x14) {
        *p = 0;
        if (w == v) {
            gobjSetMidProc((s32)arg0, (void *)cpuPadPressA);
        } else if (w > v) {
            *p = 10;
            c->unkC = 0x400;
        } else {
            *p = 10;
            c->unkC = 0x800;
        }
    }
}
#undef cpuPadPressA
#undef cpuPadPressA_Struct

#define cpuPadEnd cpuPadEnd__cpuPadPressB

extern void cpuPadEnd(s32 arg0, s32 arg1);
struct cpuPadPressB_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

#undef cpuPadEnd
#define gobjSetMidProc gobjSetMidProc__cpuPadPressB_dfa9ab00
#define cpuPadPressB_Struct cpuPadPressB_Struct__cpuPadPressB_dfa9ab00
#define cpuPadEnd cpuPadEnd__cpuPadPressB_dfa9ab00
extern void gobjSetMidProc(void *, s32);
struct cpuPadPressB_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void cpuPadEnd(s32 arg0, s32 arg1);


void cpuPadPressB(struct cpuPadPressB_Struct *arg0, s32 arg1) {
    u16 *regs = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        *(regs + 2) = 0x4000;
        gobjSetMidProc((s32)arg0, cpuPadEnd);
    }
}
#undef gobjSetMidProc
#undef cpuPadPressB_Struct
#undef cpuPadEnd
#define cpuPadEnd cpuPadEnd__cpuPadPressB
#undef cpuPadEnd

#define cpuPadEnd cpuPadEnd__cpuPadPressA

extern void cpuPadEnd(s32 arg0, s32 arg1);

struct cpuPadPressA_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};

#undef cpuPadEnd
#define gobjSetMidProc gobjSetMidProc__cpuPadPressA_74c09e8f
#define cpuPadPressA_Struct cpuPadPressA_Struct__cpuPadPressA_74c09e8f
#define cpuPadEnd cpuPadEnd__cpuPadPressA_74c09e8f
extern void gobjSetMidProc(void *, s32);
extern void cpuPadEnd(s32 arg0, s32 arg1);

struct cpuPadPressA_Inner {
    u16 pad0[2];
    u16 unk4;
};

struct cpuPadPressA_Struct {
    u8 pad0[0x34];
    struct cpuPadPressA_Inner *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};

void cpuPadPressA(struct cpuPadPressA_Struct *arg0, s32 arg1) {
    struct cpuPadPressA_Inner *inner;

    inner = arg0->unk34;
    if (++arg0->unk42 >= 11) {
        arg0->unk42 = 0;
        inner->unk4 = 0x8000;
        gobjSetMidProc((s32)arg0, cpuPadEnd);
    }
}
#undef gobjSetMidProc
#undef cpuPadPressA_Struct
#undef cpuPadEnd
#define cpuPadEnd cpuPadEnd__cpuPadPressA
#undef cpuPadEnd


extern void gobjDestroy();

void cpuPadEnd(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}


#undef cpuPadGridMove
