#include "context.h"

struct hitSweepToNextNode_StructVec {
    s32 x;
    s32 y;
    s32 z;
};

struct hitSweepToNextNode_StructData {
    u8 pad[0x98];
    struct hitSweepToNextNode_StructVec vec;
};

struct hitSweepToNextNode_StructObject {
    u8 pad[0x2C];
    struct hitSweepToNextNode_StructData *data;
};

extern void hitSweepPoints();

void hitSweepToNextNode(s32 arg0, struct hitSweepToNextNode_StructObject **arg1) {
    hitSweepPoints(arg0, (*arg1)->data->vec);
}
