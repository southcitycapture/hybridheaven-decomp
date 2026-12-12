#include "context.h"
void obj182Motion5(struct obj182Start_Struct1 *arg0, s32 arg1);

struct obj182Hop_Struct3 {
    u8 pad[8];
    f32 unk8;
};
struct obj182Hop_Struct2 {
    u8 pad[0x2C];
    struct obj182Hop_Struct3 *unk2C;
};
struct obj182Hop_Struct1 {
    u8 pad[0x24];
    struct obj182Hop_Struct2 *unk24;
    u8 pad2[0x5C - 0x28];
    void *unk5C;
};

extern s32 motionPlay();
extern void humanoidSetBodyMotion(s32, struct obj182Start_Struct3);
extern struct obj182Start_Struct3 D_801CE6C4;
extern f32 D_801CFE04;

void obj182Hop(struct obj182Hop_Struct1 *arg0, s32 arg1) {
    struct obj182Hop_Struct3 *temp_v0;
    void *temp_a1;

    temp_a1 = arg0->unk5C;
    motionPlay(arg1, temp_a1);
    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 + D_801CFE04;
    D_801CFE04 = (f32) ((f64) D_801CFE04 - (0.2));
    if (*(u8 *)&D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if ((f64) D_801CFE04 <= 0.0) {
        humanoidSetBodyMotion(arg1, D_801CE6C4);
        gobjSetMidProc((s32) arg0, obj182Motion5);
    }
}
