#define func_802436A4 func_802436A4__merge_frozen
#include "common.h"


struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern void sndPlay(s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern s32 roomIsTransitionActive(void);
extern u16 D_80089358;
extern struct func_80242D80_Struct D_80089474;
extern struct func_80242D80_Struct D_801BBBF0;
extern u8 D_8024917C[];
extern u8 D_80249188[];

void func_80242D80(void) {
    if (D_80089358 & 0x10) {
        func_8001B204(0x13, 0x18, 0xD0, D_8024917C);
    } else {
        func_8001B204(0x13, 0, 0, D_80249188);
    }
    if ((roomIsTransitionActive() == 0) && (D_80089474.unk4 & 0xF000)) {
        D_801BBBF0.unk4 = 0x73;
        func_8012FE50(2, D_801BBBF0.unk4, 1, 1, 2);
        sndPlay(0xA);
    }
}


struct func_80242E30_Struct {
    u8 pad0[0x34];
    s16 *unk34;
};

void func_80242E30(struct func_80242E30_Struct *arg0, s32 arg1)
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

#define gTechTable gTechTable__func_80242ED4
#define D_801BBBF0 D_801BBBF0__func_80242ED4
#define D_80248480 D_80248480__func_80242ED4
#define D_80248F20 D_80248F20__func_80242ED4
#define gobjSetMidProc gobjSetMidProc__func_80242ED4
#define battleCallCpuOverlay battleCallCpuOverlay__func_80242ED4
#define func_80242D80_Struct func_80242D80_Struct__func_80242ED4
#define func_80242E30 func_80242E30__func_80242ED4
#define func_80242E30_Struct func_80242E30_Struct__func_80242ED4
#define func_80242E58 func_80242E58__func_80242ED4
#define func_8024308C func_8024308C__func_80242ED4
#define func_8024308C_Struct func_8024308C_Struct__func_80242ED4
#define func_8024308C_StructTable func_8024308C_StructTable__func_80242ED4
#define func_80243E2C func_80243E2C__func_80242ED4
extern f32 D_80248480;
/* lastopen study 2026-12-06 (Fable 5.2). (source: queue/blastFableFinal best.c minus its #define alias, which was a hard decl-alias hit) rule_check: no hits. Standalone needs the alias (context declares D_80248F20 as u8[]): with it 109/110, only the jump-table address. infile today: FAIL "unplaced writable storage: .data=0x20"; dry run with data span 0x80248F20+0x20, function func_80242ED4 -> ACC named-isolate (same case as file014 func_80242A90 / D_80248480). */
extern u8 gTechTable[];
struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};
extern struct func_80242D80_Struct D_801BBBF0;
extern void gobjSetMidProc(void *, s32);
struct func_80242E30_Struct {
    u8 pad0[0x34];
    s16 *unk34;
};
void func_80242E30(struct func_80242E30_Struct *arg0, s32 arg1);
void *func_80242E58(void *arg0);
struct func_8024308C_StructTable {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
struct func_8024308C_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x28];
    struct func_8024308C_StructTable *unk38;
    u16 unk3C;
    s16 unk3E;
    u8 pad40[2];
    u8 unk42;
};
void func_8024308C(struct func_8024308C_Struct *arg0, s32 arg1);
extern void func_80243E2C(s32 arg0, s32 arg1);


struct func_80242ED4_StructBits {
    u8 pad0[0x30];
    u32 pad30 : 11;
    u32 f19 : 2;
    u32 pad34;
    u32 unk38;
};

struct func_80242ED4_StructTable {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x2A2];
    u8 *unk2D4;
    s8 unk2D8;
    u8 unk2D9;
};

struct func_80242ED4_StructActor {
    u8 pad0[0xA5];
    u8 unkA5;
};

struct func_80242ED4_StructFlags {
    u8 pad0[0x30];
    union {
        u16 unk30;
        struct func_80242ED4_StructFlagBytes {
            u8 high;
            unsigned char low7 : 1;
        } bytes;
    } flags;
};

struct func_80242ED4_Struct {
    u8 pad0[0x2C];
    struct func_80242ED4_StructActor *unk2C;
    u8 pad30[8];
    struct func_80242ED4_StructTable *unk38;
    u8 pad3C[4];
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 unk43;
};
extern void battleCallCpuOverlay(struct func_80242ED4_StructActor *, struct func_80242ED4_StructTable *, struct func_80242ED4_Struct *);

void func_80242ED4(struct func_80242ED4_Struct *arg0, u8 arg1);

/* The object definition that registers this function (ROM 0x80248F20, 0x20 bytes; func_80242E58 passes it to
   gobjCreateChild). as1 schedules func_80242ED4 differently once its address has been emitted as data earlier in the
   same file: without this definition `move a0,a3` lands after the `lb` instead of in the `bne` delay slot and the
   default case's `li 0xD` is hoisted above the switch. Same case as file014 func_80242A90 / D_80248480. */
struct func_80242ED4_StructDef {
    s32 unk0;
    u32 unk4;
    void (*unk8)();
    void (*unkC)(struct func_80242ED4_Struct *, u8);
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern struct func_80242ED4_StructDef D_80248F20;
struct func_80242ED4_StructDef D_80248F20 = {
    0, 0x80000000, func_80242E30, func_80242ED4, 0, 0, 0, 0
};

void func_80242ED4(struct func_80242ED4_Struct *arg0, u8 arg1)
{
    struct func_80242ED4_StructActor *b;
    struct func_80242ED4_StructTable *a1;
    void *p;

    a1 = arg0->unk38;
    arg0->unk40 = arg0->unk41 = arg0->unk42 = arg0->unk43 = 0;
    b = arg0->unk2C;

    if (!((u16) (a1->unk30 & 4))) {
        goto finish;
    }
        if ((u32) &D_801BBBF0 + 0x44C == (u32) a1) {
            p = D_801BC3D8;
        } else {
            p = D_801BC03C;
        }

        if (!((struct func_80242ED4_StructFlags *) p)->flags.bytes.low7) {
            if (!(((struct func_80242ED4_StructFlags *) p)->flags.unk30 & 7)) {
                gobjSetMidProc((s32) arg0, (void *) func_80243E2C);
            }
            return;
        }
        battleCallCpuOverlay(b, a1, arg0);
            switch (b->unkA5) {
            case 0:
                if (((struct func_80242ED4_StructBits *) a1)->unk38 >> 31) {
                    a1->unk2D8 = 0x12;
                } else if (((struct func_80242ED4_StructBits *) a1)->f19 != 0) {
                    a1->unk2D8 = 0xE;
                } else {
                    a1->unk2D8 = 0xD;
                }
                break;
            case 1:
                if (((struct func_80242ED4_StructBits *) a1)->unk38 >> 31) {
                    a1->unk2D8 = 0x10;
                } else {
                    a1->unk2D8 = 0xF;
                }
                break;
            case 2:
                if (((struct func_80242ED4_StructBits *) a1)->unk38 >> 31) {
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
    gobjSetMidProc((s32) arg0, (void *) func_8024308C);
}
#undef gTechTable
#undef D_801BBBF0
#undef D_80248480
#undef D_80248F20
#undef gobjSetMidProc
#undef battleCallCpuOverlay
#undef func_80242D80_Struct
#undef func_80242E30
#undef func_80242E30_Struct
#undef func_80242E58
#undef func_8024308C
#undef func_8024308C_Struct
#undef func_8024308C_StructTable
#undef func_80243E2C

#define gobjSetMidProc gobjSetMidProc__func_8024308C
#define func_802242D0 func_802242D0__func_8024308C
#define func_80243454 func_80243454__func_8024308C
#define func_80243454_S2C func_80243454_S2C__func_8024308C
#define func_80243454_S34 func_80243454_S34__func_8024308C
#define func_80243454_Struct func_80243454_Struct__func_8024308C
#define func_802438A4 func_802438A4__func_8024308C
#define func_802438A4_S2C func_802438A4_S2C__func_8024308C
#define func_802438A4_S34 func_802438A4_S34__func_8024308C
#define func_802438A4_Struct func_802438A4_Struct__func_8024308C
#define func_80243D8C func_80243D8C__func_8024308C
#define func_80243D8C_Struct func_80243D8C_Struct__func_8024308C
extern void gobjSetMidProc(void *, s32);
struct func_80243454_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct func_80243454_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct func_80243454_Struct {
    u8 pad0[0x2C];
    struct func_80243454_S2C *unk2C;
    u8 pad30[4];
    struct func_80243454_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void func_80243454(struct func_80243454_Struct *arg0, s32 arg1);
struct func_802438A4_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct func_802438A4_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct func_802438A4_Struct {
    u8 pad0[0x2C];
    struct func_802438A4_S2C *unk2C;
    u8 pad30[4];
    struct func_802438A4_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void func_802438A4(struct func_802438A4_Struct *arg0, s32 arg1);
struct func_80243D8C_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
void func_80243D8C(struct func_80243D8C_Struct *arg0, s32 arg1);


struct func_8024308C_StructTable {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct func_8024308C_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x28];
    struct func_8024308C_StructTable *unk38;
    u16 unk3C;
    s16 unk3E;
    u8 pad40[2];
    u8 unk42;
};
extern s32 func_802242D0(s32);
extern void func_80243174(arg0, arg1);

void func_8024308C(struct func_8024308C_Struct *arg0, s32 arg1) {
    struct func_8024308C_StructTable *table = arg0->unk38;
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
            gobjSetMidProc((s32)arg0, (void *)func_80243174);
            return;
        case 11:
        case 12:
            gobjSetMidProc((s32)arg0, (void *)func_80243454);
            return;
        default:
            if (func_802242D0(arg0->unkC) != 0) {
                gobjSetMidProc((s32)arg0, (void *)func_802438A4);
                return;
            }
            gobjSetMidProc((s32)arg0, (void *)func_80243D8C);
            break;
        }
    }
}
#undef gobjSetMidProc
#undef func_802242D0
#undef func_80243454
#undef func_80243454_S2C
#undef func_80243454_S34
#undef func_80243454_Struct
#undef func_802438A4
#undef func_802438A4_S2C
#undef func_802438A4_S34
#undef func_802438A4_Struct
#undef func_80243D8C
#undef func_80243D8C_Struct

#define D_801BBBF0 D_801BBBF0__func_80243174
#define gobjSetMidProc gobjSetMidProc__func_80243174
#define func_80242D80_Struct func_80242D80_Struct__func_80243174
#define func_802432F8 func_802432F8__func_80243174
#define func_802432F8_Struct func_802432F8_Struct__func_80243174
#define func_80243DDC func_80243DDC__func_80243174
#define func_80243E2C func_80243E2C__func_80243174
struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};
extern struct func_80242D80_Struct D_801BBBF0;
extern void gobjSetMidProc(void *, s32);
struct func_802432F8_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[9];
    u8 unk41;
    u8 unk42;
};
void func_802432F8(struct func_802432F8_Struct *arg0, s32 arg1);
extern void func_80243DDC();
extern void func_80243E2C(s32 arg0, s32 arg1);


union func_80243174_StructFlags {
    u32 word;
    struct { u16 high; u8 byte2; u8 low; } part;
};
struct func_80243174_StructState {
    u8 pad0[0x30];
    union func_80243174_StructFlags flags;
    u8 pad34[4];
    u32 unk38;
};
struct func_80243174_StructOther {
    u8 pad0[0x31];
    unsigned char unk31:1;
    u8 pad32[0x2A6];
    u8 unk2D8;
};
struct func_80243174_StructOutput {
    u8 pad0[6];
    s16 unk6, unk8;
};
struct func_80243174_Struct {
    u8 pad0[0x34];
    struct func_80243174_StructOutput *unk34;
    struct func_80243174_StructState *unk38;
    u16 unk3C;
    u8 pad3E[4];
    u8 unk42;
};

void func_80243174(arg0, arg1)
struct func_80243174_Struct *arg0;
u16 arg1;
{
    struct func_80243174_StructState *state;
    struct func_80243174_StructOutput *output;
    struct func_80243174_StructOther *other;
    s32 copied;
    u8 *counter = &arg0->unk42;
    output = arg0->unk34;
    arg1 = arg0->unk3C;
    state = arg0->unk38;
    if (state == (struct func_80243174_StructState *)((u8 *)&D_801BBBF0 + 0x44C)) {
        other = (struct func_80243174_StructOther *)D_801BC3D8;
    } else {
        other = (struct func_80243174_StructOther *)D_801BC03C;
    }
    if ((u8)(state->flags.part.high & 4)) {
      if (other->unk31) {
        if ((other->unk2D8 == 11) || (1 == ((state->flags.word << 3) >> 28)) || (((state->flags.word << 3) >> 28) == 4) || (1 == ((u32)state->flags.part.low >> 7))) {
            gobjSetMidProc((s32)arg0, (void *)func_80243E2C);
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
                gobjSetMidProc((s32)arg0, (void *)func_802432F8);
                return;
            }
            gobjSetMidProc((s32)arg0, (void *)func_80243DDC);
          }
        }
      }
    }
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_80242D80_Struct
#undef func_802432F8
#undef func_802432F8_Struct
#undef func_80243DDC
#undef func_80243E2C

#define func_8024334C func_8024334C__func_802432F8

struct func_802432F8_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[9];
    u8 unk41;
    u8 unk42;
};

extern void func_8024334C();

#undef func_8024334C
#define gobjSetMidProc gobjSetMidProc__func_802432F8_d0f68935
#define func_802432F8_Struct func_802432F8_Struct__func_802432F8_d0f68935
#define func_8024334C func_8024334C__func_802432F8_d0f68935
extern void gobjSetMidProc(void *, s32);


struct func_802432F8_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[9];
    u8 unk41;
    u8 unk42;
};
extern void func_8024334C();

void func_802432F8(struct func_802432F8_Struct *arg0, s32 arg1) {
    u16 *temp_v0 = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        arg0->unk41 = 0;
        temp_v0[2] = 0x8000;
        gobjSetMidProc((s32)arg0, func_8024334C);
    }
}
#undef gobjSetMidProc
#undef func_802432F8_Struct
#undef func_8024334C
#define func_8024334C func_8024334C__func_802432F8
#undef func_8024334C

#define func_80243DDC func_80243DDC__func_8024334C

struct func_8024334C_S38 {
    u8 pad0[0x30];
    u32 pad30 : 11;
    u32 f30 : 2;
};
struct func_8024334C_S2C {
    u8 pad0[0xA5];
    u8 unkA5;
};
struct func_8024334C_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct func_8024334C_Struct {
    u8 pad0[0x2C];
    struct func_8024334C_S2C *unk2C;
    struct func_8024334C_S34 *unk30;
    struct func_8024334C_S34 *unk34;
    struct func_8024334C_S38 *unk38;
    u8 pad3C[2];
    u16 unk3E;
    u8 pad40;
    u8 unk41;
    u8 unk42;
};
extern void func_80243DDC();

#undef func_80243DDC
#define gobjSetMidProc gobjSetMidProc__func_8024334C_0678cdf4
#define func_8024334C_S2C func_8024334C_S2C__func_8024334C_0678cdf4
#define func_8024334C_S34 func_8024334C_S34__func_8024334C_0678cdf4
#define func_8024334C_S38 func_8024334C_S38__func_8024334C_0678cdf4
#define func_8024334C_Struct func_8024334C_Struct__func_8024334C_0678cdf4
#define func_80243DDC func_80243DDC__func_8024334C_0678cdf4
extern s32 gobjSetMidProc(s32, void *);


struct func_8024334C_S38 {
    u8 pad0[0x30];
    u32 pad30 : 11;
    u32 f30 : 2;
};
struct func_8024334C_S2C {
    u8 pad0[0xA5];
    u8 unkA5;
};
struct func_8024334C_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct func_8024334C_Struct {
    u8 pad0[0x2C];
    struct func_8024334C_S2C *unk2C;
    struct func_8024334C_S34 *unk30;
    struct func_8024334C_S34 *unk34;
    struct func_8024334C_S38 *unk38;
    u8 pad3C[2];
    u16 unk3E;
    u8 pad40;
    u8 unk41;
    u8 unk42;
};
extern void func_80243DDC();

void func_8024334C(struct func_8024334C_Struct *arg0, s32 arg1)
{
  struct func_8024334C_S34 *a2 = arg0->unk34;
  struct func_8024334C_S2C *s2c = arg0->unk2C;
  u8 t0 = s2c->unkA5;
  struct func_8024334C_S38 *s38 = arg0->unk38;
  u16 v1 = arg0->unk3E;
  u8 *p42;
  struct func_8024334C_S38 *new_var;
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
      gobjSetMidProc((s32) arg0, func_80243DDC, a2, p42);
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
      gobjSetMidProc((s32) arg0, func_80243DDC, a2, p42);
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
#undef func_8024334C_S2C
#undef func_8024334C_S34
#undef func_8024334C_S38
#undef func_8024334C_Struct
#undef func_80243DDC
#define func_80243DDC func_80243DDC__func_8024334C
#undef func_80243DDC

#define func_802434C0 func_802434C0__func_80243454

extern u8 battleCmdTopMenu[];
void func_802434C0();

struct func_80243454_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};

struct func_80243454_S34 {
    u8 pad0[0xC];
    s16 unkC;
};

struct func_80243454_Struct {
    u8 pad0[0x2C];
    struct func_80243454_S2C *unk2C;
    u8 pad30[4];
    struct func_80243454_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

extern void gobjSetMidProc(void *, s32);
void func_80243454(struct func_80243454_Struct *arg0, s32 arg1) {
    struct func_80243454_S2C *a = arg0->unk2C;
    u8 *p = &arg0->unk42;
    struct func_80243454_S34 *v1 = arg0->unk34;

    if (a->unk1C == (void *)battleCmdTopMenu) {
        if (++*p >= 0x15) {
            *p = 0;
            v1->unkC = 0x200;
            gobjSetMidProc((s32)arg0, (void *)func_802434C0);
        }
    }
}
#undef func_802434C0

#define func_80243538 func_80243538__func_802434C0
extern u8 func_802436A4[];
extern void func_80243538();
struct func_802434C0_Struct { u8 pad0[0x34]; u8 *unk34; u8 pad38[6]; u16 unk3E; u8 pad40[2]; u8 unk42; };
extern void gobjSetMidProc(void *, s32);
void func_802434C0(struct func_802434C0_Struct *arg0, s32 arg1) {
    u8 *v0 = arg0->unk34;
    u16 v1 = arg0->unk3E;
    arg0->unk42 = arg0->unk42 + 1;
    if (arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        if (v1 < 0x14) {
            *(u16 *)(v0 + 4) = 0x8000;
            gobjSetMidProc((s32)arg0, func_802436A4);
        } else {
            *(u16 *)(v0 + 0xC) = 0x400;
            gobjSetMidProc((s32)arg0, func_80243538);
        }
    }
}
#undef func_80243538


struct func_80243538_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};


#undef func_802436A4
#define gobjSetMidProc gobjSetMidProc__func_80243538
#define func_80243538_Struct func_80243538_Struct__func_80243538
#define func_802436A4 func_802436A4__func_80243538
extern void gobjSetMidProc(void *, s32);
extern u8 func_802436A4[];


struct func_80243538_StructInner {
    u8 pad0[4];
    u16 unk4;
};

struct func_80243538_Struct {
    u8 pad0[0x34];
    struct func_80243538_StructInner *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

void func_80243538(struct func_80243538_Struct *arg0, s32 arg1) {
    struct func_80243538_StructInner *inner = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        inner->unk4 = 0x8000;
        gobjSetMidProc((s32)arg0, (void *)func_802436A4);
    }
}
#undef gobjSetMidProc
#undef func_80243538_Struct
#undef func_802436A4
#define func_802436A4 func_802436A4__merge_frozen


void func_80243588(u16 arg0, s8 *arg1, s8 *arg2) {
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

#undef func_802436A4
#define D_80243588 D_80243588__func_802436A4
#define gobjSetMidProc gobjSetMidProc__func_802436A4
#define func_80243DDC func_80243DDC__func_802436A4
extern void gobjSetMidProc(void *, s32);
extern void func_80243DDC();


typedef struct func_802436A4_Struct {
    u8 pad0[0xC];
    s16 unkC;
} func_802436A4_Struct_B;

typedef struct func_802436A4_Struct_A {
    u8 pad0[0x34];
    func_802436A4_Struct_B *unk34;
    u8 pad38[6];
    u16 unk3E;
    u8 unk40;
    u8 unk41;
    u8 unk42;
} func_802436A4_Struct_A;

extern void D_80243588(u16, s8 *, s8 *);

#undef D_80243588
#undef gobjSetMidProc
#undef func_80243DDC
#define D_80243588 D_80243588__func_802436A4_91252cb7
#define gobjSetMidProc gobjSetMidProc__func_802436A4_91252cb7
#define func_802436A4_Struct func_802436A4_Struct__func_802436A4_91252cb7
#define func_802436A4_Struct_A func_802436A4_Struct_A__func_802436A4_91252cb7
#define func_802436A4_Struct_B func_802436A4_Struct_B__func_802436A4_91252cb7
#define func_80243DDC func_80243DDC__func_802436A4_91252cb7
extern void gobjSetMidProc(void *, s32);
extern void func_80243DDC();


typedef struct func_802436A4_Struct {
    u8 pad0[0xC];
    s16 unkC;
} func_802436A4_Struct_B;

typedef struct func_802436A4_Struct_A {
    u8 pad0[0x34];
    func_802436A4_Struct_B *unk34;
    u8 pad38[6];
    u16 unk3E;
    u8 unk40;
    u8 unk41;
    u8 unk42;
} func_802436A4_Struct_A;

extern void D_80243588(u16, u8 *, u8 *, func_802436A4_Struct_A *);

void func_802436A4(func_802436A4_Struct_A *arg0, s32 arg1) {
    func_802436A4_Struct_B *b;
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
        gobjSetMidProc((s32)arg0, (void *)func_80243DDC);
    }
  }
}
#undef D_80243588
#undef gobjSetMidProc
#undef func_802436A4_Struct
#undef func_802436A4_Struct_A
#undef func_802436A4_Struct_B
#undef func_80243DDC
#define D_80243588 D_80243588__func_802436A4
#define gobjSetMidProc gobjSetMidProc__func_802436A4
#define func_80243DDC func_80243DDC__func_802436A4
#undef D_80243588
#undef gobjSetMidProc
#undef func_80243DDC
#define func_802436A4 func_802436A4__merge_frozen


struct func_802438A4_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct func_802438A4_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct func_802438A4_Struct {
    u8 pad0[0x2C];
    struct func_802438A4_S2C *unk2C;
    u8 pad30[4];
    struct func_802438A4_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void func_8022696C();
#define func_80243920 func_80243920__decl544
extern u8 func_80243920[];

extern void gobjSetMidProc(void *, s32);
void func_802438A4(struct func_802438A4_Struct *arg0, s32 arg1) {
    struct func_802438A4_S2C *s = arg0->unk2C;
    struct func_802438A4_S34 *p = arg0->unk34;
    u8 *c = &arg0->unk42;

    if (s->unk1C !=(void *)battleCmdTopMenu) {
        func_8022696C();
        return;
    }
    *c += 1;
    if (*c >= 0x15) {
        *c = 0;
        p->unkC = 0x100;
        gobjSetMidProc((s32)arg0, func_80243920);
    }
}
#undef func_80243920

#define D_8038CD70 D_8038CD70__func_80243920
#define D_8038CE18 D_8038CE18__func_80243920
#define D_8038CEC0 D_8038CEC0__func_80243920
#define gobjSetMidProc gobjSetMidProc__func_80243920
#define func_80243B4C func_80243B4C__func_80243920
#define func_80243B4C_Struct func_80243B4C_Struct__func_80243920
#define func_80243B4C_Struct_B func_80243B4C_Struct_B__func_80243920
#define func_80243B4C_Struct_C func_80243B4C_Struct_C__func_80243920
#define func_80243C3C func_80243C3C__func_80243920
extern void gobjSetMidProc(void *, s32);
struct func_80243B4C_Struct_B { u8 pad[0xA1]; u8 unkA1; u8 pad2[3]; u8 unkA5; };
struct func_80243B4C_Struct_C { u8 pad[0xC]; s16 unkC; };
struct func_80243B4C_Struct {
    u8 pad0[0x2C];
    struct func_80243B4C_Struct_B *unk2C;
    u8 pad30[4];
    struct func_80243B4C_Struct_C *unk34;
    u8 pad38[0x3E - 0x38];
    u16 unk3E;
    u8 pad40[2];
    u8 unk42;
    u8 pad43;
    s32 unk44;
};
void func_80243B4C(struct func_80243B4C_Struct *arg0, s32 arg1);

#undef func_80243920
#undef func_80243C3C
extern void func_80243C3C();

struct func_80243920_StructB {
    u8 pad[0xA5];
    u8 unkA5;
};

struct func_80243920_StructC {
    u8 pad[0xC];
    s16 unkC;
};

struct func_80243920_Struct {
    u8 pad0[0x2C];
    struct func_80243920_StructB *unk2C;
    u8 pad30[4];
    struct func_80243920_StructC *unk34;
    u8 pad38[4];
    u16 unk3C;
    u8 pad3E[4];
    u8 unk42;
    u8 pad43;
    u8 *unk44;
};

extern u8 D_8038CD70[];
extern u8 D_8038CE18[];
extern u8 D_8038CEC0[];

void func_80243920(arg0, arg1)
struct func_80243920_Struct *arg0;
u8 arg1;
{
    struct func_80243920_StructB *temp_v0;
    struct func_80243920_StructC *temp_a2;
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
            arg0->unk44 = D_8038CEC0;
            arg1 = 0;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            arg0->unk44 = D_8038CEC0;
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
                gobjSetMidProc((s32)arg0, (void *)func_80243C3C);
                return;
            }
            gobjSetMidProc((s32)arg0, (void *)func_80243B4C);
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
#undef D_8038CEC0
#undef gobjSetMidProc
#undef func_80243B4C
#undef func_80243B4C_Struct
#undef func_80243B4C_Struct_B
#undef func_80243B4C_Struct_C
#undef func_80243C3C

#define gTechTable gTechTable__func_80243A48


typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} func_80243A48_Entry;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    func_80243A48_Entry e[1];
} func_80243A48_Struct;

extern u8 gTechTable[];

void func_80243A48(func_80243A48_Struct *arg0, u16 arg1, s8 *arg2, s8 *arg3) {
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

#define gobjSetMidProc gobjSetMidProc__func_80243B4C
#define func_80243A48 func_80243A48__func_80243B4C
#define func_80243A48_Entry func_80243A48_Entry__func_80243B4C
#define func_80243A48_Struct func_80243A48_Struct__func_80243B4C
#define func_80243DDC func_80243DDC__func_80243B4C
extern void gobjSetMidProc(void *, s32);
typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} func_80243A48_Entry;
typedef struct {
    u8 unk0;
    u8 pad1[3];
    func_80243A48_Entry e[1];
} func_80243A48_Struct;
void func_80243A48(func_80243A48_Struct *arg0, u16 arg1, s8 *arg2, s8 *arg3);
extern void func_80243DDC();


struct func_80243B4C_Struct_B { u8 pad[0xA1]; u8 unkA1; u8 pad2[3]; u8 unkA5; };
struct func_80243B4C_Struct_C { u8 pad[0xC]; s16 unkC; };
struct func_80243B4C_Struct {
    u8 pad0[0x2C];
    struct func_80243B4C_Struct_B *unk2C;
    u8 pad30[4];
    struct func_80243B4C_Struct_C *unk34;
    u8 pad38[0x3E - 0x38];
    u16 unk3E;
    u8 pad40[2];
    u8 unk42;
    u8 pad43;
    s32 unk44;
};

void func_80243B4C(struct func_80243B4C_Struct *arg0, s32 arg1) {
    struct func_80243B4C_Struct_B *b = arg0->unk2C;
    struct func_80243B4C_Struct_C *c = arg0->unk34;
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
        func_80243A48((func_80243A48_Struct *)s, h, (s8 *)&sp2B, (s8 *)&sp2A);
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
        gobjSetMidProc((s32)arg0, (void *)func_80243DDC);
    }
}
#undef gobjSetMidProc
#undef func_80243A48
#undef func_80243A48_Entry
#undef func_80243A48_Struct
#undef func_80243DDC

#define func_80243CA4 func_80243CA4__func_80243C3C

struct func_80243CA4_Struct;
void func_80243CA4(struct func_80243CA4_Struct *arg0, s32 arg1);
struct func_80243C3C_B { u8 pad[0xA5]; u8 unkA5; };
struct func_80243C3C_C { u8 pad[0xC]; s16 unkC; };
struct func_80243C3C_Struct {
    u8 pad0[0x2C];
    struct func_80243C3C_B *unk2C;
    u8 pad30[4];
    struct func_80243C3C_C *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};

extern void gobjSetMidProc(void *, s32);
void func_80243C3C(arg0, arg1)
struct func_80243C3C_Struct *arg0;
u8 arg1;
{
    struct func_80243C3C_B *b = arg0->unk2C;
    struct func_80243C3C_C *c = arg0->unk34;

    arg1 = b->unkA5;
    arg0->unk42 = arg0->unk42 + 1;
    if (arg0->unk42 >= 0x10) {
        arg0->unk42 = 0;
        if (arg1 == 1) {
            gobjSetMidProc((s32)arg0, (void *)func_80243CA4);
        } else {
            c->unkC = 0x400;
        }
    }
}
#undef func_80243CA4


struct func_80243CA4_Struct {
    u8 pad0[0x34];
    s16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

extern void func_80243CF4();

#define gobjSetMidProc gobjSetMidProc__func_80243CA4
#define func_80243CA4_Struct func_80243CA4_Struct__func_80243CA4
#define func_80243CF4 func_80243CF4__func_80243CA4
extern void gobjSetMidProc(void *, s32);


struct func_80243CA4_Inner {
    u8 pad0[0xC];
    s16 unkC;
};

struct func_80243CA4_Struct {
    u8 pad0[0x34];
    struct func_80243CA4_Inner *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void func_80243CF4();

void func_80243CA4(struct func_80243CA4_Struct *arg0, s32 arg1) {
    struct func_80243CA4_Inner *inner;

    inner = arg0->unk34;
    if (++arg0->unk42 >= 0xB) {
        arg0->unk42 = 0;
        inner->unkC = 0x100;
        gobjSetMidProc((s32)arg0, func_80243CF4);
    }
}
#undef gobjSetMidProc
#undef func_80243CA4_Struct
#undef func_80243CF4

#define func_80243DDC func_80243DDC__func_80243CF4
#define func_80243DDC_Struct func_80243DDC_Struct__func_80243CF4
struct func_80243DDC_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};
extern void func_80243DDC(struct func_80243DDC_Struct *arg0, s32 arg1);

struct func_80243CF4_B { u8 pad[0xA5]; u8 unkA5; };
struct func_80243CF4_C { u8 pad[0xC]; s16 unkC; };
struct func_80243CF4_Struct {
    u8 pad0[0x2C];
    struct func_80243CF4_B *unk2C;
    u8 pad30[4];
    struct func_80243CF4_C *unk34;
    u8 pad38[0x3E - 0x38];
    u16 unk3E;
    u8 pad40[2];
    u8 unk42;
};

extern void gobjSetMidProc(void *, s32);
void func_80243CF4(struct func_80243CF4_Struct *arg0, s32 arg1)
{
    struct func_80243CF4_B *b = arg0->unk2C;
    struct func_80243CF4_C *c = arg0->unk34;
    u16 w = arg0->unk3E;
    u8 v = b->unkA5;
    u8 *p = &arg0->unk42;
    *p = *p + 1;
    if (*p > 0x14) {
        *p = 0;
        if (w == v) {
            gobjSetMidProc((s32)arg0, (void *)func_80243DDC);
        } else if (w > v) {
            *p = 10;
            c->unkC = 0x400;
        } else {
            *p = 10;
            c->unkC = 0x800;
        }
    }
}
#undef func_80243DDC
#undef func_80243DDC_Struct

#define func_80243E2C func_80243E2C__func_80243D8C

extern void func_80243E2C(s32 arg0, s32 arg1);
struct func_80243D8C_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

#undef func_80243E2C
#define gobjSetMidProc gobjSetMidProc__func_80243D8C_dfa9ab00
#define func_80243D8C_Struct func_80243D8C_Struct__func_80243D8C_dfa9ab00
#define func_80243E2C func_80243E2C__func_80243D8C_dfa9ab00
extern void gobjSetMidProc(void *, s32);
struct func_80243D8C_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void func_80243E2C(s32 arg0, s32 arg1);


void func_80243D8C(struct func_80243D8C_Struct *arg0, s32 arg1) {
    u16 *regs = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        *(regs + 2) = 0x4000;
        gobjSetMidProc((s32)arg0, func_80243E2C);
    }
}
#undef gobjSetMidProc
#undef func_80243D8C_Struct
#undef func_80243E2C
#define func_80243E2C func_80243E2C__func_80243D8C
#undef func_80243E2C

#define func_80243E2C func_80243E2C__func_80243DDC

extern void func_80243E2C(s32 arg0, s32 arg1);

struct func_80243DDC_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};

#undef func_80243E2C
#define gobjSetMidProc gobjSetMidProc__func_80243DDC_74c09e8f
#define func_80243DDC_Struct func_80243DDC_Struct__func_80243DDC_74c09e8f
#define func_80243E2C func_80243E2C__func_80243DDC_74c09e8f
extern void gobjSetMidProc(void *, s32);
extern void func_80243E2C(s32 arg0, s32 arg1);

struct func_80243DDC_Inner {
    u16 pad0[2];
    u16 unk4;
};

struct func_80243DDC_Struct {
    u8 pad0[0x34];
    struct func_80243DDC_Inner *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};

void func_80243DDC(struct func_80243DDC_Struct *arg0, s32 arg1) {
    struct func_80243DDC_Inner *inner;

    inner = arg0->unk34;
    if (++arg0->unk42 >= 11) {
        arg0->unk42 = 0;
        inner->unk4 = 0x8000;
        gobjSetMidProc((s32)arg0, func_80243E2C);
    }
}
#undef gobjSetMidProc
#undef func_80243DDC_Struct
#undef func_80243E2C
#define func_80243E2C func_80243E2C__func_80243DDC
#undef func_80243E2C


extern void gobjDestroy();

void func_80243E2C(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}


#undef func_802436A4
