#include "common.h"

typedef struct battleCmdCountFrames_Struct {
    u8 pad[0xAC];
    u16 unkAC;
} battleCmdCountFrames_Struct;

void battleCmdCountFrames(battleCmdCountFrames_Struct *arg0, s32 arg1) {
    arg0->unkAC = arg0->unkAC + 1;
}
