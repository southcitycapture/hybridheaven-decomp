#include "context.h"
extern s32 playerGetAct();

s32 playerActRunning(s32 arg0, struct playerGetAct_Struct *arg1) {
    return playerGetAct(arg0, arg1);
}
