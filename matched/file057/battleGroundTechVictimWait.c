#include "context.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void battleDefenderHoldMotion(void *arg0, s32 arg1);
typedef struct battleDownEvadeRoll_Struct3 { s32 w[3]; } battleDownEvadeRoll_Struct3;
struct battleDownEvadeRoll_Arg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    s32 unk5C;
};
extern s32 motionBlendToAll(s32, s32, battleDownEvadeRoll_Struct3, s32);
extern battleDownEvadeRoll_Struct3 battleFighterMotionRequest(s32, s32);

void battleGroundTechVictimWait(s32 arg0, s32 arg1) {
    s32 sp44;
    u8 *v1;
    u8 *v0;
    battleDownEvadeRoll_Struct3 t;

    sp44 = ((struct battleDownEvadeRoll_Arg *)arg0)->unk5C;
    if (arg0 == D_801BBCCC) {
        v1 = D_801BC03C;
    } else {
        v1 = D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        v0 = D_801BC03C;
    } else {
        v0 = D_801BC3D8;
    }
    if ((v0[0x2D8] == 6) || (v0[0x2D8] == 7)) {
        v1[0x31] = (v1[0x31] & 0xFFE7) | 0x10;
        t = battleFighterMotionRequest(arg0, 0x01900018);
    } else {
        v1[0x31] = (v1[0x31] & 0xFFE7) | 8;
        t = battleFighterMotionRequest(arg0, 0x01900017);
    }
    if (motionBlendToAll(arg1, sp44, t, 5) != 0) {
        gobjSetMidProc(arg0, battleDefenderHoldMotion);
    }
}
