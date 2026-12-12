#include "common.h"
typedef struct playerItemCheck_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} playerItemCheck_StructB;
typedef struct playerItemCheck_StructG {
    u8 pad0[0x2C];
    playerItemCheck_StructB *unk2C;
} playerItemCheck_StructG;
extern playerItemCheck_StructG *D_801BBCD0;
extern u8 D_801BBE22[];
extern void gobjSetMidProc(s32, void *);
extern s32 itemObjGetPos(u16, void *);
extern u8 playerMoveMain[];
typedef struct playerItemStart_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} playerItemStart_Struct;
void playerItemStart(playerItemStart_Struct *arg0, s32 arg1);


typedef struct playerItemCheck_StructA {
    u8 pad0[0x5C];
    s32 unk5C;
} playerItemCheck_StructA;
extern u16 itemObjFindNear(f32, f32, f32, f32);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 playerMoveClimbStep(void *, s32, void *, u16);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

void playerItemCheck(playerItemCheck_StructA *arg0, s32 arg1) {
    f64 limit;
    f32 sp44[3];
    s32 sp40;
    s32 v;
    u16 h;
    s16 a;
    s16 d;
    s16 r;
    s16 t1;
    playerItemCheck_StructB *p;

    sp40 = arg0->unk5C;
    p = D_801BBCD0->unk2C;
    v = itemObjFindNear(p->unk4, p->unk8, p->unkC, 5.0f);
    h = v;
    if (v != 0) {
        *(u16 *)(D_801BBE22 + 0x12) = h;
        itemObjGetPos(h, sp44);
        p = D_801BBCD0->unk2C;
        r = ABS(p->unk8 - sp44[1]);
        limit = 3.0;
        if (r < limit) {
            t1 = (s16)(0x1800 - mathAtan2Tbl13(p->unkC - sp44[2], p->unk4 - sp44[0])) & 0x1FFF;
            p = D_801BBCD0->unk2C;
            p->unk12 = p->unk12 & 0x1FFF;
            p = D_801BBCD0->unk2C;
            a = p->unk12 - t1;
            d = ABS(WRAP(a));
            if (d < 0x401) {
                p->unk12 = t1;
                gobjSetMidProc((s32)arg0, playerItemStart);
                return;
            }
            playerMoveClimbStep(arg0, arg1, sp40, 0);
            gobjSetMidProc((s32)arg0, playerMoveMain);
            return;
        }
        playerMoveClimbStep(arg0, arg1, sp40, 0);
        gobjSetMidProc((s32)arg0, playerMoveMain);
        return;
    }
    playerMoveClimbStep(arg0, arg1, sp40, 0);
    gobjSetMidProc((s32)arg0, playerMoveMain);
}
