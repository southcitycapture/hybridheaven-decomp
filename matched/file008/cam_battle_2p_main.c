/* lastopen study 2026-12-06 (Fable 5.2). try_func: score 491/493 "instructions match but an address is wrong" (2 late-rodata doubles, standalone only). srcbuild infile: IN-FILE MATCH (named-context-isolate), all C neighbours preserved. rule_check: no hard hits (4 soft void-data). Replaces the pad62 no-op with a flag set under (unk231 && unk1031 != 10) and tested by a dead consumer. */
#include "common.h"
extern f32 D_80163C20;
extern f32 D_80163C24;
extern f32 D_80163C28;
extern u8 D_80163C78[];
extern u8 D_801BBB40[];
extern f32 D_801BBB5C;
extern f32 D_801BBB60;
extern f32 D_801BBB64;
extern f32 D_801BBB68;
extern f32 D_801BBB6C;
extern f32 D_801BBB70;
typedef struct cam_battle_2p_init1_StructC {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ f32 f24;
    /* 0x28 */ f32 f28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ f32 f30;
    /* 0x34 */ f32 f34;
    /* 0x38 */ f32 f38;
    /* 0x3C */ f32 f3C;
    /* 0x40 */ f32 f40;
    /* 0x44 */ f32 f44;
} cam_battle_2p_init1_StructC;
typedef struct cam_battle_2p_init1_StructB {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ struct cam_battle_2p_init1_StructB *p24;
    /* 0x28 */ u8 pad28[4];
    /* 0x2C */ cam_battle_2p_init1_StructC *p2C;
} cam_battle_2p_init1_StructB;
typedef struct cam_battle_2p_init1_StructA {
    /* 0x000 */ u8 pad0[0x54];
    /* 0x054 */ cam_battle_2p_init1_StructB *unk54;
    /* 0x058 */ u8 pad58[0x88];
    /* 0x0E0 */ cam_battle_2p_init1_StructB *unkE0;
    /* 0x0E4 */ cam_battle_2p_init1_StructB *unkE4;
    /* 0x0E8 */ cam_battle_2p_init1_StructB *unkE8;
    /* 0x0EC */ u8 padEC[4];
    /* 0x0F0 */ s32 unkF0;
    /* 0x0F4 */ u8 padF4;
    /* 0x0F5 */ u8 unkF5;
    /* 0x0F6 */ u8 padF6[0x1A3];
    /* 0x299 */ u8 unk299;
    /* 0x29A */ u8 pad29A[2];
    /* 0x29C */ f32 unk29C;
    /* 0x2A0 */ f32 unk2A0;
    /* 0x2A4 */ u8 pad2A4[0x1A4];
    /* 0x448 */ cam_battle_2p_init1_StructB **unk448;
    /* 0x44C */ u8 pad44C[0xBE5];
    /* 0x1031 */ u8 unk1031;
} cam_battle_2p_init1_StructA;
extern cam_battle_2p_init1_StructA gGameWork;
extern void gobjSetMidProc(cam_battle_2p_init1_StructB *, void *);
extern void cam_battle_2p_init2();
extern void camChangeFinishInstant(void);

typedef struct cam_battle_2p_main_StructA {
    u8 pad0[0x40]; cam_battle_2p_init1_StructB *p40;
    u8 pad44[0x9C]; cam_battle_2p_init1_StructB *unkE0;
    u8 padE4[4]; cam_battle_2p_init1_StructB *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4, unkF5;
    u8 padF6[0x13A]; u8 unk230, unk231; s16 unk232;
    u8 pad234[0x68]; f32 unk29C, unk2A0;
    u8 pad2A4[9], unk2AD, pad2AE[7], unk2B5;
    u8 pad2B6[0x192]; cam_battle_2p_init1_StructB **unk448;
    u8 pad44C[0xBE5], unk1031;
} cam_battle_2p_main_StructA;
#define G (*(cam_battle_2p_main_StructA *)&gGameWork)
#define ANG (*(s16 *)D_801BBB40)
extern void camSetSlotInstant(s32);
extern void camBattleStepSwitchStub(void), camBattleActionSwitchStub(void);
extern f32 func_8002FC20(f32);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 mathCosTbl13(s16), mathSinTbl13(s16);
extern void dbgPrintf(s32, s32, s32, char *, ...);
extern s32 gCamDebugModes;
extern s32 D_80163C9C;
extern f32 D_80163C8C;
extern f32 D_80163C90;
extern f32 D_80163C94;
extern f32 D_801BBB44;
extern f32 D_801BBB48;
extern f32 D_801BBB4C;
extern f32 D_801BBB50;
extern f32 D_801BBB54;
extern f32 D_801BBB58;
extern f32 D_801BBB74;
extern f32 D_801BBB78;
extern f32 D_801BBB7C;
#define COPY_TARGET() do { D_801BBB68 = (*G.unk448)->p24->p2C->x; D_801BBB50 = D_801BBB68; D_801BBB6C = (*G.unk448)->p24->p2C->y; D_801BBB54 = D_801BBB6C; D_801BBB70 = (*G.unk448)->p24->p2C->z; D_801BBB58 = D_801BBB70; } while (0)

void cam_battle_2p_main(cam_battle_2p_init1_StructB *arg0, s32 arg1) {
    s16 delta, sp64, flag, sp60;
    f32 dx, dz, sp54;
    s32 diff;
    f32 sp4C, sp48, sp44;
    f64 dist;
    cam_battle_2p_init1_StructC *p;
    if (G.unk1031 != 15) {
        G.unkE8->p2C->f24 = G.unk29C;
        G.unkE8->p2C->f28 = G.unk2A0;
        if (G.unk2AD) {
            if (G.unk2B5 == 1) { camSetSlotInstant(1); camChangeFinishInstant(); }
            else if (G.unk2B5 == 2) { gobjSetMidProc(arg0, cam_battle_2p_init2); return; }
            else { G.unk2AD = 0; G.unk2B5 = 0; }
        }
        if (G.unkE0 && G.unkF0 && G.unkF5) {
            if (G.unkF0 && G.unk231) COPY_TARGET();
            if (!G.p40->p24) { *(s32 *)(D_80163C78 + 0x24) = D_80163C9C + 1; return; }
            if (!G.unkF5) { *(s32 *)(D_80163C78 + 0x24) = D_80163C9C + 1; return; }
            D_80163C9C = 0;
            if (!G.unk230) {
                D_801BBB44 = D_801BBB5C; D_801BBB48 = D_801BBB60; D_801BBB4C = D_801BBB64;
            } else {
                D_801BBB5C = G.unkE0->p2C->x; D_801BBB44 = D_801BBB5C;
                D_801BBB60 = G.unkE0->p2C->y; D_801BBB48 = D_801BBB60;
                D_801BBB64 = G.unkE0->p2C->z; D_801BBB4C = D_801BBB64;
            }
            arg1 = G.unk231;
            flag = 0;
            if (arg1) {
                diff = G.unk1031;
                if (diff != 10) flag = 1;
            }
            if (flag) diff = 0;    /* consumer compiled out in the retail build (debug); the flag's s16 slot is sp+0x62 */
            if (!arg1 || G.unk1031 == 10 || G.unk1031 == 11 || G.unk1031 == 12 || G.unk1031 == 14) {
                D_801BBB50 = D_801BBB68; D_801BBB54 = D_801BBB6C; D_801BBB58 = D_801BBB70;
            } else COPY_TARGET();
            sp54 = D_801BBB50 - D_801BBB44;
            sp4C = D_801BBB58 - D_801BBB4C;
            sp48 = func_8002FC20(sp54 * sp54 + sp4C * sp4C);
            sp60 = mathAtan2Tbl13(sp4C, sp54);
            p = G.unkE0->p2C;
            dx = p->x - D_80163C8C; dz = p->z - D_80163C94;
            func_8002FC20(dx * dx + dz * dz);
            if (gCamDebugModes) camBattleStepSwitchStub();
            if (gCamDebugModes) camBattleActionSwitchStub();
            dist = sp48;
            G.unkE8->p2C->f3C = D_80163C20 + (((D_801BBB44 + D_801BBB50) * 0.5 - D_80163C20) * 0.25);
            G.unkE8->p2C->f40 = (D_801BBB48 + D_801BBB54) * 0.5 + 8.0;
            G.unkE8->p2C->f44 = D_80163C28 + (((D_801BBB4C + D_801BBB58) * 0.5 - D_80163C28) * 0.25);
            dbgPrintf(8, 20, 110, "PEdr %d.%d", (s32)sp48, (s32)(dist * 10.0) % 10);
            (void)"b_c_Hnrad,    c_Hnrad = %x, %x : %s%x\n";
            (void)"-";
            (void)"";
            (void)"";
            if (dist > 20.0) sp44 = (((dist - 20.0) / 20.0) * 0.5 + 1.0) * 55.0;
            else sp44 = 55.0f;
            if (gCamDebugModes) {
                diff = (s16)(sp64 - ANG);
                if (diff & 0x1000) arg1 = (diff & 0x1fff) - 0x2000; else arg1 = diff & 0x1fff;
                if (arg1 > 256) sp64 = 256;
                if (diff & 0x1000) arg1 = (diff & 0x1fff) - 0x2000; else arg1 = diff & 0x1fff;
                if (arg1 < -256) sp64 = -256;
            }
            diff = (s16)((s16)((((s16)((sp60 - 0x800))) & 0x1fff)) - ANG);
            arg1 = (diff & 0x1000) ? (diff & 0x1FFF) - 0x2000 : (diff & 0x1FFF);
            sp64 = ((arg1 / 16) << 16) >> 16; sp64 += ANG;
            sp54 = mathCosTbl13((sp64 = sp64 & 0x1fff)) * sp44;
            arg1 = (s32)G.unkE8->p2C;
            ((cam_battle_2p_init1_StructC *)arg1)->f30 = ((cam_battle_2p_init1_StructC *)arg1)->f3C - sp54;
            G.unkE8->p2C->f34 = (D_801BBB48 + D_801BBB54) * 0.5 + 35.0;
            sp54 = mathSinTbl13((s32)sp64) * sp44;
            arg1 = (s32)G.unkE8->p2C;
            ((cam_battle_2p_init1_StructC *)arg1)->f38 = ((cam_battle_2p_init1_StructC *)arg1)->f44 - sp54;
            G.unk232 = sp64; ANG = sp64;
            D_80163C20 = G.unkE8->p2C->f3C; D_80163C24 = G.unkE8->p2C->f40; D_80163C28 = G.unkE8->p2C->f44;
            arg1 = (s32)G.unkE8->p2C;
            D_801BBB74 = ((cam_battle_2p_init1_StructC *)arg1)->f30; D_801BBB78 = ((cam_battle_2p_init1_StructC *)arg1)->f34; D_801BBB7C = ((cam_battle_2p_init1_StructC *)arg1)->f38;
            p = G.unkE0->p2C;
            D_80163C8C = p->x; D_80163C90 = p->y; D_80163C94 = p->z;
        }
    }
}
