#include "common.h"
extern struct cpuMasterAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct cpuMasterAttackThink_StructG { u8 pad0[0xDC]; s32 unkDC; u8 pad1[0x1031-0xE0]; u8 unk1031; };
struct cpuMasterMove_StructG {
    u8 pad0[0xDC]; s32 unkDC; void *unkE0; u8 padE4[0xC]; void *unkF0;
    u8 padF4[0x13E]; s16 unk232; u8 pad234[0x95C]; f32 unkB90;
    u8 padB94[0x49D]; u8 unk1031;
};
struct cpuMasterMove_StructB { u8 pad0[0xC]; s32 unkC; };
struct cpuMasterMove_StructA {
    u8 pad0[0xC]; struct cpuMasterMove_StructB *unkC; u8 pad10[0x1C];
    u8 *unk2C; u8 pad30[0x60]; u8 unk90, unk91, unk92; u8 pad93[2];
    u8 unk95; u8 pad96[3]; u8 unk99; u8 pad9A[2]; s32 unk9C;
};
struct cpuMasterMove_StructBF { u8 pad0[0x33]; u8 b0:3; u8 f:2; u8 b1:3; };
struct cpuMasterMove_StructQ { s16 unk0, unk2; u16 unk4; s16 unk6, unk8; };
struct cpuMasterMove_StructPosition { u8 pad[0x2C]; f32 *coords; };
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s16 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent(void *);
extern s32 battleCpuMashRInGrab(void *, void *, void *, s32);
#define G ((struct cpuMasterMove_StructG *)&gGameWork)
#define P16(p, o) (*(s16 *)((u8 *)(p) + (o)))
void cpuMasterMove(struct cpuMasterMove_StructA *arg0, s32 arg1) {
    s16 sp4E;
    s16 sp4C;
    struct cpuMasterMove_StructQ *sp48;
    struct cpuMasterMove_StructPosition *sp44;
    u8 *sp40;
    struct { f32 x, y, z; } position;
    s16 sp32;
    f32 sp2C;
    struct { u32 v; u8 st; u8 *p; } state;
    sp4C = (s16)(0x2800 - G->unk232) & 0x1FFF;
    sp48 = (arg0->unkC->unkC == G->unkDC) ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    if (arg0->unkC->unkC == G->unkDC) { sp44 = G->unkE0; } else { sp44 = G->unkF0; }
    if (arg0->unkC->unkC == G->unkDC) { sp40 = D_801BC03C; } else { sp40 = D_801BC3D8; }
    if ((arg0->unk91 == 1) && (G->unk1031 == 7)) { arg0->unk91 = 2; }
    state.v = *(u32 *)(sp40 + 0x30);
    if ((((state.v << 11) >> 30) == 0) && (((state.v << 3) >> 28) != 1)) {
        if ((G->unk1031 >= 7) && (G->unk1031 != 0xF)) {
            P16(arg0, 0x98) = 0; arg0->unk95 = arg0->unk99; arg0->unk92 = arg0->unk99;
        }
        if ((G->unk1031 == 5) && !(*(u16 *)(sp40 + 0x30) & 7) && (battleCpuMashRInGrab(arg0, sp40, sp48, 0xA) == 0)) {
            if (((f64)G->unkB90 < 15.0) && (arg0->unk95 == 0)) {
                sp40[0x390] = 1;
                sp40[0x33] = sp40[0x33] & 0xFFE7;
                arg0->unk92 = 0;
                arg0->unk95 = 0x28;
                return;
            }
            if (arg0->unk95 > 0) { arg0->unk95 = arg0->unk95 - 1; }
            state.p = sp40; state.st = arg0->unk92;
            if (arg0->unk92 == 0) {
                state.p[0x390] = 0;
                if ((G->unkB90 < 40.0f) && (state.p[0x390] != 1)) {
                    sp2C = mathCosTbl13((s16)((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF));
                    if (colLineTest(position.x = sp44->coords[1], position.y = sp44->coords[2], position.z = sp44->coords[3], (sp2C * 40.0f) + position.x, position.y, position.z + (mathSinTbl13((s16)((s16)(battleAngleToOpponent(arg0) + 0x1000) & 0x1FFF)) * 40.0f)) != 0) {
                        sp2C = mathCosTbl13((s16)((s16)(battleAngleToOpponent(arg0) + 0x400) & 0x1FFF));
                        if (colLineTest(position.x = sp44->coords[1], position.y = sp44->coords[2], position.z = sp44->coords[3], (sp2C * 40.0f) + position.x, position.y, position.z + (mathSinTbl13((s16)((s16)(battleAngleToOpponent(arg0) + 0x400) & 0x1FFF)) * 40.0f)) == 0) {
                            sp4E = (s16)(battleAngleToOpponent(arg0) + sp4C + 0x400) & 0x1FFF;
                        }
                        sp2C = mathCosTbl13((s16)((s16)(battleAngleToOpponent(arg0) - 0x400) & 0x1FFF));
                        if (colLineTest(position.x = sp44->coords[1], position.y = sp44->coords[2], position.z = sp44->coords[3], (sp2C * 40.0f) + position.x, position.y, position.z + (mathSinTbl13((s16)((s16)(battleAngleToOpponent(arg0) - 0x400) & 0x1FFF)) * 40.0f)) == 0) {
                            sp4E = (s16)((battleAngleToOpponent(arg0) + sp4C) - 0x400) & 0x1FFF;
                        }
                    } else {
                        sp32 = battleAngleToOpponent(arg0);
                        sp4E = (s16)((mathSinTbl13((s16)(arg0->unk9C << 8)) * 1024.0f) + (f32)(sp32 + 0x1000) + (f32)sp4C) & 0x1FFF;
                    }
                    sp48->unk2 = 0x2000;
                    sp48->unk6 = (s16)(s32)(-mathCosTbl13(sp4E) * 40.0f);
                    sp48->unk8 = (s16)(s32)(mathSinTbl13(sp4E) * 40.0f);
                    if ((((*(u32 *)(sp40 + 0x30) << 27) >> 30) == 2) && (sp40[0x390] == 5) && (arg0->unk90 == 0)) { arg0->unk92 = 2; }
                } else if (state.p[0x390] != 1) {
                    if (arg0->unk90 == 0) { arg0->unk92 = 1; return; }
                    arg0->unk90 = arg0->unk90 - 1;
                }
            } else if (state.st == 1) {
                if (P16(sp40, 6) >= 0x50) {
                    arg0->unk95 = 0;
                    sp40[0x390] = 5;
                    arg0->unk90 = 0x14;
                    arg0->unk92 = 2;
                }
            } else if (state.st == 2) {
                if ((P16(sp40, 6) >= 0x64) && (arg0->unk90 == 0)) { arg0->unk90 = 0; arg0->unk92 = 3; return; }
                if ((((*(u32 *)(sp40 + 0x30) << 27) >> 30) == 0) && (sp40[0x390] == 0)) { arg0->unk92 = 0; return; }
                if (arg0->unk90 != 0) { arg0->unk90 = arg0->unk90 - 1; }
            } else if ((state.st == 3) && (battleCpuFacingOpponent(arg0) != 0) && (((*(u32 *)(sp40 + 0x30) << 27) >> 30) == 2)) {
                sp48->unk4 = 0x8000;
                arg0->unk90 = 0x78;
                arg0->unk91 = 0;
                ((struct cpuMasterMove_StructBF *)sp40)->f = 3;
            }
        }
    }
}
