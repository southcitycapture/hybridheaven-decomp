#include "common.h"
typedef struct battlePartResultShowAttackUps_StructGlobal {
    u8 pad0[0x21];
    u8 unk21;
    u8 unk22;
} battlePartResultShowAttackUps_StructGlobal;
extern battlePartResultShowAttackUps_StructGlobal gBattleGrowthLog;
extern void *gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, s32);
struct battlePartResultNextPart_Struct {
    u8 pad0[0x9C];
    u8 unk9C;
};
u8 battlePartResultNextPart(struct battlePartResultNextPart_Struct *arg0, u8 *arg1);
typedef struct battlePartResultShowAttackUps_Struct {
    u8 pad0[0x9C];
    u8 unk9C;
    u8 pad9D[0xA9 - 0x9D];
    u8 unkA9;
    u8 padAA[0xB0 - 0xAA];
    s16 unkB0;
} battlePartResultShowAttackUps_Struct;
extern void battlePartResultWait();

extern u8 D_80389B3C[];

void battlePartResultShowDefenseUps(battlePartResultShowAttackUps_Struct *arg0, s32 arg1) {
    battlePartResultShowAttackUps_Struct *sp1C;

    arg0->unkB0--;
    if (arg0->unkB0 < 0) {
        sp1C = gobjCreateChild(arg0, D_80389B3C);
        sp1C->unkA9 = battlePartResultNextPart((struct battlePartResultNextPart_Struct *)arg0, arg0->unk9C + 0x1A + (u8 *)&gBattleGrowthLog);
        sp1C->unkB0 = 0;
        arg0->unkA9++;
        if (arg0->unkA9 < gBattleGrowthLog.unk22) {
            arg0->unkB0 = 0x1F;
            return;
        }
        arg0->unkB0 = 0xC8;
        gobjSetMidProc(arg0, (void *)battlePartResultWait);
    }
}
