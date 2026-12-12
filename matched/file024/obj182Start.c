#include "context.h"

struct obj182Start_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

extern void humanoidSetBodyMotion(s32, struct obj182Start_Struct3);
extern s32 motionPlay();
extern struct obj182Start_Struct3 D_801CE688;
extern void obj182Motion2();

void obj182Start(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_v0;

    temp_v0 = arg0->unk5C;
    temp_v0->unk78 = 1;
    humanoidSetBodyMotion(arg1, D_801CE688);
    motionPlay(arg1, temp_v0);
    gobjSetMidProc((s32)arg0, (void *)obj182Motion2);
}
