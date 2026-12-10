#include "context.h"
typedef struct motionLoadHeader_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} motionLoadHeader_Struct;
extern struct motionReadJointKey_StructC gMotionHeader;
void motionLoadHeader(s32 arg0) {
    *(motionLoadHeader_Struct *)&gMotionHeader = *((motionLoadHeader_Struct **)gKindTable[(u16)((arg0 & 0xFFFF0000) >> 16)][1])[(u16)(arg0 & 0xFFFF)];
}
