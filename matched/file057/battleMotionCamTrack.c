#include "context.h"


extern struct battleMotionCamTrack_Struct *gKindTable[];

s32 battleMotionCamTrack(u16 arg0, u16 arg1) {
    return gKindTable[arg0]->unk4[arg1];
}
