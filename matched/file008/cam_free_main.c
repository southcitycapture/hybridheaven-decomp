#include "common.h"
/* lastopen study 2026-12-06 (Fable 5.2). (source: queue/blastFableFinal best.c) try_func: score 694/725 "instructions match but an address is wrong" (function statics only). rule_check: no hits. infile today: FAIL "unplaced writable storage: .data=0x30"; dry run with data span 0x80163840+0x30, function cam_free_main -> ACC named-isolate. */
extern s16 gCamFreeYaw;
extern s16 gCamFreePitch;
extern f32 gCamFreeDist;
extern u8 D_801BBBF0[];
s32 func_8001EF38(f32, f32);
f32 func_8002FC20(f32);
void camFreeSmoothSwitch(s32 arg0, s32 arg1);
extern void camFreeAnglesFromView(void);
extern void camSetSlotInstant(s32 arg0);
extern void camChangeFinishInstant(void);
extern void camMoveSmoothOrFinish(s32 arg0, void *arg1, void *arg2);

extern s16 D_801637C8;
extern const char D_80186008[];
extern const char D_80186010[];
extern const char D_80186024[];
extern const char D_8018602C[];
extern const char D_80186030[];
extern const char D_80186034[];
extern f32 func_8001EB64(s16);
extern f32 func_8001EAD0(s16);
extern s32 func_8001ED68(f32);
extern void func_8001DFFC(s32, s32, s32, char *, ...);
extern void camUpFromRoll(s16, s16, s16, f32 *, f32 *, f32 *);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);

typedef struct cam_free_main_StructData {
    u8 pad0[4]; f32 f4, f8, fC; u8 pad10[0xC];
    f32 f1C, f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44, f48, f4C, f50;
} cam_free_main_StructData;
typedef struct cam_free_main_StructObj { u8 pad[0x2C]; cam_free_main_StructData *p2C; } cam_free_main_StructObj;
typedef struct cam_free_main_StructGlobal {
    u8 pad0[0x7E]; u16 h7E, h80; u8 pad82[4]; u16 h86;
    u8 pad88[0x58]; cam_free_main_StructObj *pE0; u8 padE4[4]; cam_free_main_StructObj *pE8;
    u8 padEC[0x146]; s16 h232; u8 pad234[0x68]; f32 f29C, f2A0;
    u8 pad2A4[9]; u8 b2AD; u8 pad2AE[7]; u8 b2B5;
    u8 pad2B6[0xBE]; f32 f374, f378, f37C;
} cam_free_main_StructGlobal;
typedef struct cam_free_main_StructChild { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; cam_free_main_StructData *p30; } cam_free_main_StructChild;
typedef struct cam_free_main_StructArg { u8 pad0[4]; cam_free_main_StructChild *p4; } cam_free_main_StructArg;
#define G ((cam_free_main_StructGlobal *)D_801BBBF0)
#define P (G->pE8->p2C)
#define DPRINT(args) ((void)(args))

void cam_free_main(s32 arg0, cam_free_main_StructArg *arg1) {
    f32 table[7] = { 0.1f, 0.25f, 0.5f, 1.0f, 2.0f, 4.0f, 8.0f };
    static u8 idx = 5;
    static u8 hit = 0;
    static u8 mode = 1;
    f32 speed = table[idx];
    f32 oldX, oldY, oldZ;
    f32 ang;

    P->f24 = G->f29C;
    P->f28 = G->f2A0;
    if (G->b2AD != 0) {
        if (G->b2B5 == 1) {
            camSetSlotInstant(1);
            camFreeAnglesFromView();
            camChangeFinishInstant();
        } else if (G->b2B5 == 2) {
            camMoveSmoothOrFinish(arg0, camFreeSmoothSwitch, cam_free_main);
            return;
        } else {
            G->b2AD = 0;
            G->b2B5 = 0;
        }
    }
    oldX = P->f30; oldY = P->f34; oldZ = P->f38;
    if (G->h80 & 0x8000) {
        speed = (idx < 6) ? table[++idx] : table[idx];
    } else {
        DPRINT((idx));
    }
    if (G->h80 & 0x4000) {
        speed = (idx > 0) ? table[--idx] : table[idx];
    }
    if (G->h7E & 2) gCamFreeYaw = (s32)(gCamFreeYaw - 16.0f * speed);
    if (G->h7E & 1) gCamFreeYaw = (s32)(gCamFreeYaw + 16.0f * speed);
    if (gCamFreeYaw < 0 || gCamFreeYaw >= 0x2000) gCamFreeYaw &= 0x1FFF;
    if (G->h7E & 8) {
        if (gCamFreePitch < 2048.0f - 16.0f * speed) gCamFreePitch = (s32)(gCamFreePitch + 16.0f * speed);
    }
    if (G->h7E & 4) {
        if (-(2048.0f - 16.0f * speed) < gCamFreePitch) gCamFreePitch = (s32)(gCamFreePitch - 16.0f * speed);
    }
    if (G->h86 & 0x800) {
        P->f30 += func_8001EB64(gCamFreeYaw) * speed;
        P->f38 += func_8001EAD0(gCamFreeYaw) * speed;
    }
    if (G->h86 & 0x400) {
        P->f30 += func_8001EB64(gCamFreeYaw + 0x1000) * speed;
        P->f38 += func_8001EAD0(gCamFreeYaw + 0x1000) * speed;
    }
    if (G->h86 & 0x200) {
        P->f30 += func_8001EB64(gCamFreeYaw - 0x800) * speed;
        P->f38 += func_8001EAD0(gCamFreeYaw - 0x800) * speed;
    }
    if (G->h86 & 0x100) {
        P->f30 += func_8001EB64(gCamFreeYaw + 0x800) * speed;
        P->f38 += func_8001EAD0(gCamFreeYaw + 0x800) * speed;
    }
    if (G->h7E & 0x20) { P->f34 = (f64)P->f34 + (f64)speed; }
    if (G->h7E & 0x10) { P->f34 = (f64)P->f34 - (f64)speed; }
    P->f3C = gCamFreeDist * func_8001EB64(gCamFreePitch) * func_8001EB64(gCamFreeYaw) + P->f30;
    P->f40 = func_8001EAD0(gCamFreePitch) * gCamFreeDist + P->f34;
    P->f44 = gCamFreeDist * func_8001EB64(gCamFreePitch) * func_8001EAD0(gCamFreeYaw) + P->f38;
    if (G->h80 & 0x400) {
        mode = (mode < 3) ? mode++ : 1;
        if (mode == 1) { DPRINT((mode)); } else if (mode == 2) { DPRINT((mode)); } else if (mode == 3) { DPRINT((mode)); } else if (mode == 4) { DPRINT((mode)); } else { DPRINT((mode)); }
    }

    if (mode == 1) {
        if (G->h7E & 0x200) {
            if (P->f1C < (359.0f)) { P->f1C += 1.0f; }
        }
        if (G->h7E & 0x100) {
            if (P->f1C > 1.0f) { P->f1C -= 1.0f; }
        }
        func_8001DFFC(7, 20, 100, D_80186008, (s32)P->f1C);
    } else if (mode == 2) {
        if (G->h7E & 0x200) D_801637C8 = (s32)(D_801637C8 - 16.0f * speed);
        if (G->h7E & 0x100) D_801637C8 = (s32)(D_801637C8 + 16.0f * speed);
        if (D_801637C8 < 0 || D_801637C8 >= 0x2000) D_801637C8 &= 0x1FFF;
        func_8001DFFC(7, 20, 100, D_80186010, (s32)(P->f48 * 1000.0f), (s32)(P->f4C * 1000.0f), (s32)(P->f50 * 1000.0f), D_801637C8);
    } else if (mode == 3) {
        if (G->h7E & 0x200) arg1->p4->b22 = 0;
        if (G->h7E & 0x100) arg1->p4->b22 = 1;
        func_8001DFFC(7, 20, 100, D_80186024, arg1->p4->b22 != 0 ? D_8018602C : D_80186030);
    } else if (mode == 4) {
        DPRINT((mode));
    } else {
        DPRINT((mode));
    }
    camUpFromRoll(gCamFreeYaw, gCamFreePitch, D_801637C8, &P->f48, &P->f4C, &P->f50);
    arg1->p4->p30->f4 = P->f3C;
    arg1->p4->p30->f8 = P->f40;
    arg1->p4->p30->fC = P->f44;
    ang = func_8001ED68(((G->pE0->p2C->f4 - P->f30) * (P->f3C - P->f30) + (G->pE0->p2C->fC - P->f38) * (P->f44 - P->f38)) / (func_8002FC20((G->pE0->p2C->f4 - P->f30) * (G->pE0->p2C->f4 - P->f30) + (G->pE0->p2C->fC - P->f38) * (G->pE0->p2C->fC - P->f38)) * func_8002FC20((P->f3C - P->f30) * (P->f3C - P->f30) + (P->f44 - P->f38) * (P->f44 - P->f38))));
    func_8001DFFC(8, 20, 110, D_80186034, (s16)ang);
    if (G->h80 & 0x800) {
        hit = hit == 0;
        DPRINT((hit ? D_8018602C : D_80186030));
    }
    if (hit != 0) {
        if (func_8010843C(oldX, oldY, oldZ, P->f30, P->f34, P->f38) == 1) {
            P->f30 = G->f374; P->f34 = G->f378; P->f38 = G->f37C;
        }
    }
    G->h232 = func_8001EF38(P->f44 - P->f38, P->f3C - P->f30);
    if (G->h80 & 0x20) {
        DPRINT(((G->h80 & 0x10) ? D_8018602C : D_80186030));
    }
}
