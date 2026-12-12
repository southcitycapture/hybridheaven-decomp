#include "common.h"

extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
extern void cpuVsP1AttackThink(void *, s32);


struct func_80242874_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[3];
    void *unkAC;
    void *unkB0;
};
struct func_80242874_StructInfo {
    s16 unk0;
    s16 unk2;
};
struct func_80242874_StructInfo2 {
    u8 pad0[0x30];
    u32 unk30;
};
struct func_80242874_StructInfo3 {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x38 - 8];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
};
extern u8 D_801BCC21;
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_80242874[];
extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged(void *, void *);
extern s32 randInt(s32);

void func_80242874(arg0, arg1)
struct func_80242874_Struct *arg0;
u8 arg1;
{
    struct func_80242874_StructInfo3 *a1;
    struct func_80242874_StructInfo2 *a3;
    u32 bits;
    s32 v;
    s32 cur;
    s32 busy;

    cur = arg0->unkC;
    v = *(s32 *)((u8 *)&gGameWork + 0xDC);
    a1 = (v == cur) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    if (v == cur) {
        a3 = (void *)D_801BC3D8;
    } else {
        a3 = (void *)D_801BC03C;
    }
    if (gGameWork[0x1031] != 6) {
        busy = arg0->unkA8;
        if (busy != 0) {
            arg0->unkA8 = 0;
        }
    }
    if (gGameWork[0x1031] == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork[0x1031] == 7) {
        arg0->unkAC = D_80242874;
        arg0->unkB0 = (void *)cpuVsP1AttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if ((f64)((struct func_80242874_StructInfo *)a1)->unk2 <= (f64)((struct func_80242874_StructInfo *)a1)->unk0 * (0.3) && !(arg0->unk9A & 0x20) && arg0->unkA0 != 0) {
        gobjSetMidProc((s32)arg0, (void *)cpuVsP1AttackThink);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1) != 0) {
        arg0->unk91 = 0;
        gobjSetMidProc((s32)arg0, (void *)cpuVsP1AttackThink);
        return;
    }
    v = a1->unk38;
    bits = (u32)v >> 31;
    if (bits != 0 && !(arg0->unk9A & 2)) {
        gobjSetMidProc((s32)arg0, (void *)cpuVsP1AttackThink);
        return;
    }
    if (bits != 0 && (((u32)v << 3) >> 31) &&!(arg0->unk9A & 4)) {
        gobjSetMidProc((s32)arg0, (void *)cpuVsP1AttackThink);
        return;
    }
    {
        u32 f = (a3->unk30 << 11) >> 30;
        if (f != 0) {
            gobjSetMidProc((s32)arg0, (void *)cpuVsP1AttackThink);
            return;
        }
        if (bits == 0 && f == 0 && arg0->unk9A != 0) {
            arg0->unk9A = 0;
            arg0->unk92 = arg0->unk93;
            gobjSetMidProc((s32)arg0, (void *)cpuVsP1AttackThink);
            return;
        }
    }
    if (arg0->unk9A == 0) {
        if (a1->unk6 == a1->unk4) {
            if (a1->unk2D8 != 0xA) {
                gobjSetMidProc((s32)arg0, (void *)cpuVsP1AttackThink);
                return;
            }
        }
        if (a1->unk6 == 0xC8 && randInt(4) <= 0) {
            gobjSetMidProc((s32)arg0, (void *)cpuVsP1AttackThink);
        }
    }
}
