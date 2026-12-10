#include "common.h"
/* lastopen study 2026-12-06 (Fable 5.2). (source: queue/blastFableFinal best.c minus its #define alias, which was a hard decl-alias hit) rule_check: no hits. Standalone needs the alias (context declares D_80248F20 as u8[]): with it 109/110, only the jump-table address. infile today: FAIL "unplaced writable storage: .data=0x20"; dry run with data span 0x80248F20+0x20, function func_80242ED4 -> ACC named-isolate (same case as file014 func_80242A90 / D_80248480). */
extern u8 gTechTable[];
struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};
extern struct func_80242D80_Struct D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void *gobjCreateChild(void *, void *);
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

extern f32 D_80248480;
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
