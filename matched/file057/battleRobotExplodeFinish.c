#include "context.h"

extern void gobjDestroy();
extern u8 D_801BC3D8[];

struct battleRobotExplodeFinish_Struct {
    u8 pad[8];
    s32 unk8;
};

void battleRobotExplodeFinish(struct battleRobotExplodeFinish_Struct *arg0, s32 arg1) {
    if (arg0->unk8 == 0) {
        gobjDestroy();
        *(s16 *)&D_801BC3D8[0x3B2] = 2;
    }
}
