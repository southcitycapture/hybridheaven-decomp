#include "context.h"

typedef struct battleCpuPickEvadeDir_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} battleCpuPickEvadeDir_StructPos;
typedef struct battleCpuPickEvadeDir_StructObj {
    u8 pad0[0x2C];
    battleCpuPickEvadeDir_StructPos *unk2C;
} battleCpuPickEvadeDir_StructObj;
typedef struct battleCpuPickEvadeDir_StructMid {
    u8 pad0[0x24];
    battleCpuPickEvadeDir_StructObj *unk24;
} battleCpuPickEvadeDir_StructMid;
typedef struct battleCpuPickEvadeDir_StructG {
    u8 pad0[0x448];
    battleCpuPickEvadeDir_StructMid **unk448;
} battleCpuPickEvadeDir_StructG;
typedef struct battleCpuPickEvadeDir_StructA0 {
    u8 pad0[0xA5];
    u8 unkA5;
} battleCpuPickEvadeDir_StructA0;
typedef struct battleCpuPickEvadeDir_StructA1 {
    u8 pad0[0x2D9];
    u8 unk2D9;
} battleCpuPickEvadeDir_StructA1;
extern s32 D_8022B640(s32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);

#define G ((battleCpuPickEvadeDir_StructG *)&gGameWork)
#define P (*G->unk448)->unk24->unk2C

void battleCpuPickEvadeDir(battleCpuPickEvadeDir_StructA0 *arg0, battleCpuPickEvadeDir_StructA1 *arg1) {
    f32 s, c;
    battleCpuPickEvadeDir_StructPos *p;

    arg0->unkA5 = 2;
    s = mathCosTbl13((s16)((s16)(P->unk12 + 0x1000) & 0x1FFF));
    c = mathSinTbl13((s16)((s16)(P->unk12 + 0x1000) & 0x1FFF));
    p = P;
    if (colLineTest(p->unk4, p->unk8, p->unkC, s * 20.0f + p->unk4, p->unk8, c * 20.0f + p->unkC)) {
        s = mathCosTbl13((s16)((s16)(P->unk12 + 0x800) & 0x1FFF));
        c = mathSinTbl13((s16)((s16)(P->unk12 + 0x800) & 0x1FFF));
        p = P;
        if (!colLineTest(p->unk4, p->unk8, p->unkC, s * 20.0f + p->unk4, p->unk8, c * 20.0f + p->unkC)) {
            arg1->unk2D9 = 2;
        } else {
            s = mathCosTbl13((s16)((s16)(P->unk12 + 0x1800) & 0x1FFF));
            c = mathSinTbl13((s16)((s16)(P->unk12 + 0x1800) & 0x1FFF));
            p = P;
            if (!colLineTest(p->unk4, p->unk8, p->unkC, s * 20.0f + p->unk4, p->unk8, c * 20.0f + p->unkC)) {
                arg1->unk2D9 = 6;
            }
        }
    } else {
        arg1->unk2D9 = D_8022B640(8);
    }
}
