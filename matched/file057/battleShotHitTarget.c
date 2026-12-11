#include "common.h"

extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
void battleShotHitReact(s32 arg0, s32 arg1);


typedef struct battleShotHitTarget_Copy {
    s32 w0;
    s32 w4;
    s32 w8;
} battleShotHitTarget_Copy;
typedef struct battleShotHitTarget_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleShotHitTarget_Leaf;
typedef struct battleShotHitTarget_Mid {
    u8 pad0[0x2C];
    battleShotHitTarget_Leaf *unk2C;
} battleShotHitTarget_Mid;
typedef struct battleShotHitTarget_Obj {
    u8 pad0[0x24];
    battleShotHitTarget_Mid *unk24;
} battleShotHitTarget_Obj;
typedef struct battleShotHitTarget_Globals {
    u8 pad0[0xDC];
    battleShotHitTarget_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleShotHitTarget_Obj *unkEC;
    u8 padF0[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleShotHitTarget_Globals;
typedef struct battleShotHitTarget_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x80 - 0x78];
    f32 unk80;
    f32 unk84;
    f32 unk88;
} battleShotHitTarget_Arg;
typedef struct battleShotHitTarget_A1 {
    u8 pad0[0x320];
    u8 unk320;
    u8 pad321[0x365 - 0x321];
    u8 unk365;
    u8 pad366[0x368 - 0x366];
    f32 unk368;
    u8 pad36C[0x370 - 0x36C];
    f32 unk370;
} battleShotHitTarget_A1;
typedef struct battleShotHitTarget_V1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x392 - 0x2DA];
    u8 unk392;
} battleShotHitTarget_V1;
#define G8 ((battleShotHitTarget_Globals *)D_801BBBF0)
extern s32 func_8001EF38(f32, f32, void *);
extern void battleSetKnockback(void *, void *, battleShotHitTarget_Copy, s32);
extern u8 D_801BCC25[];
void battleShotHitTarget(battleShotHitTarget_Arg *arg0);

void battleShotHitTarget(battleShotHitTarget_Arg *arg0) {
    battleShotHitTarget_Obj *s0;
    battleShotHitTarget_V1 *v1;
    battleShotHitTarget_A1 *a1;
    s16 ang[10];
    battleShotHitTarget_Obj *dc;

    a1 = (battleShotHitTarget_A1 *)arg0->unkC;
    dc = G8->unkDC;
    if ((s32)dc != (s32)a1) {
        s0 = dc;
    } else {
        s0 = G8->unkEC;
    }
    v1 = ((s32)dc == (s32)a1) ? (battleShotHitTarget_V1 *)D_801BC03C : (battleShotHitTarget_V1 *)D_801BC3D8;
    a1 = ((s32)dc != (s32)a1) ? (battleShotHitTarget_A1 *)D_801BC03C : (battleShotHitTarget_A1 *)D_801BC3D8;
    v1->unk392 = 0;
    ang[1] = s0->unk24->unk2C->unk12;
    G8->unk1038 = arg0->unk80 - arg0->unk6C;
    G8->unk103C = arg0->unk84 - arg0->unk70;
    G8->unk1040 = arg0->unk88 - arg0->unk74;
    a1->unk320 = ((s16)((ang[1] -func_8001EF38(G8->unk1038, G8->unk1040, D_801BBBF0)) + 0x400) & 0x1FFF) / 2048;
    if (v1->unk2D8 == 0xC || (v1->unk2D8 == 0x13 && v1->unk2D9 < 5)) {
        battleSetKnockback(s0, a1, *(battleShotHitTarget_Copy *)(D_801BCC25 + 3), 10);
        a1->unk368 = a1->unk368 * 3.0f;
        a1->unk370 = a1->unk370 * 3.0f;
    } else {
        a1->unk365 = 0;
        a1->unk370 = 0.0f;
        a1->unk368 = 0.0f;
    }
    gobjSetMidProc(s0, battleShotHitReact);
}
