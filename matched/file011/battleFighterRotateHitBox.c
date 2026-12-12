#include "context.h"

typedef struct battleFighterRotateHitBox_Struct {
    u8 pad0[0xB0];
    f32 unkB0;
    u8 padB4[4];
    f32 unkB8;
    f32 unkBC;
    u8 padC0[4];
    f32 unkC4;
    f32 unkC8;
    u8 padCC[4];
    f32 unkD0;
    f32 unkD4;
    u8 padD8[4];
    f32 unkDC;
} battleFighterRotateHitBox_Struct;

typedef struct battleFighterRotateHitBox_Arg {
    u8 pad0[0x5C];
    battleFighterRotateHitBox_Struct *unk5C;
} battleFighterRotateHitBox_Arg;

struct battleFighterFaceOpponentStep_Arg0;

extern void mathSinTbl13(s16, s32);
extern f32 mathCosTbl13(s16);

extern s32 battleFighterSwapHitWidths();
void battleFighterRotateHitBox(struct battleFighterFaceOpponentStep_Arg0 *arg0, s16 arg1) {
    battleFighterRotateHitBox_Struct *p;
    f32 b0, bc, c8, d4, b8, c4, d0, dc;

    p = ((battleFighterRotateHitBox_Arg *)arg0)->unk5C;
    mathSinTbl13(arg1, arg1);
    mathCosTbl13(arg1);
    b0 = p->unkB0;
    bc = p->unkBC;
    b8 = p->unkB8;
    c4 = p->unkC4;
    c8 = p->unkC8;
    d4 = p->unkD4;
    d0 = p->unkD0;
    dc = p->unkDC;
    arg1 &= 0x1FFF;
    if (arg1 != 0) {
        if (arg1 == 0x1000) {
            p->unkC8 = -d4;
            p->unkD4 = -c8;
            p->unkD0 = -dc;
            p->unkDC = -d0;
        } else if (arg1 == 0x800) {
            p->unkB0 = b8;
            p->unkBC = c4;
            p->unkB8 = b0;
            p->unkC4 = bc;
            p->unkC8 = d0;
            p->unkD4 = dc;
            p->unkD0 = c8;
            p->unkDC = d4;
            battleFighterSwapHitWidths((struct battleFighterSwapHitWidths_Struct *)arg0);
        } else if (arg1 == 0x1800) {
            p->unkB0 = -c4;
            p->unkBC = -b8;
            p->unkB8 = -bc;
            p->unkC4 = -b0;
            p->unkC8 = -dc;
            p->unkD4 = -d0;
            p->unkD0 = -d4;
            p->unkDC = -c8;
            battleFighterSwapHitWidths((struct battleFighterSwapHitWidths_Struct *)arg0);
        }
    }
}
