#include "context.h"
void objApplyVelocity(void *arg);
void plApplyGravity(plApplyGravity_Struct *arg0);
void objApplySharedDelta(void *arg0);
void plApplyStateDelta(plApplyStateDelta_A *arg0);
extern void func_801C4A5C(void *, s32);
s32 battleIsActive(void);
void humanoidBattleUpdate(struct humanoidBattleUpdate_StructA *arg0, s32 arg1);
extern void humanoidFadeUpdate(void *, s32);
typedef struct plAft_StructC { s32 pad; f32 unk4; f32 unk8; f32 unkC; } plAft_StructC;
typedef struct plAft_StructB { u8 pad[0x2C]; plAft_StructC *unk2C; } plAft_StructB;
typedef struct plAft_StructG {
    u8 pad0[0xE0];
    plAft_StructB *unkE0;
    u8 pad1[0x374 - 0xE4];
    f32 unk374; f32 unk378; f32 unk37C;
    u8 pad2[0xEF0 - 0x380];
    u16 unkEF0;
    u8 pad3[0x1031 - 0xEF2];
    u8 unk1031;
} plAft_StructG;
typedef struct plAft_StructA { u8 pad[0x24]; s32 unk24; } plAft_StructA;
extern s32 colPointTestMoving(f32, f32, s32);
extern void plApplyLaunch(void *);
extern void func_801C787C(void *);

#define G ((plAft_StructG *)gGameWork)

void plAft(plAft_StructA *arg0, s32 arg1) {
    plAft_StructC *c;
    if (arg0->unk24 != 0) {
        objTexAnimStep(arg0);
        if (!(G->unkEF0 & 0x10)) {
            humanoidBattleUpdate((void *)arg0, arg1);
            plApplyLaunch(arg0);
            plApplyGravity((void *)arg0);
            objApplyVelocity(arg0);
            objApplySharedDelta(arg0);
            plApplyStateDelta((void *)arg0);
            c = G->unkE0->unk2C;
            if (colPointTestMoving(c->unk4, c->unk8, *(s32 *)&c->unkC) != 0) {
                G->unkE0->unk2C->unk4 = G->unk374;
                G->unkE0->unk2C->unk8 = G->unk378;
                G->unkE0->unk2C->unkC = G->unk37C;
            }
            func_801C4A5C(arg0, 1);
            func_801C787C(arg0);
            if (battleIsActive() == 1) {
                if (G->unk1031 != 5 && G->unk1031 != 7 && G->unk1031 != 0xA && G->unk1031 != 0xB) {
                    return;
                }
            }
            humanoidFadeUpdate(arg0, arg1);
        }
    }
}
