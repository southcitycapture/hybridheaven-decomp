#include "context.h"

typedef struct battleCmdBuildTopRow_StructPair {
    u8 unk0;
    u8 unk1;
} battleCmdBuildTopRow_StructPair;

typedef struct battleCmdBuildTopRow_Struct {
    u8 pad[0xA3];
    s8 unkA3;
} battleCmdBuildTopRow_Struct;

extern battleCmdBuildTopRow_StructPair D_8023E4E8;
extern void battleCmdBuildWindow(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);

void battleCmdBuildTopRow(battleCmdBuildTopRow_Struct *arg0, s32 arg1) {
    battleCmdBuildTopRow_StructPair sp24 = D_8023E4E8;

    arg0->unkA3 = 2;
    battleCmdBuildWindow(arg0, arg1, &sp24, 0, 1);
}
