#include "context.h"

typedef struct demo01Cut0Task4Thread3Act1_Struct {
    u8 pad0[8];
    struct demo01Cut0Task4Thread3Act1_Struct *unk8;
    u8 pad1[0x18];
    demo01Cut0Task4Thread0Act4Wait_StructC *unk24;
} demo01Cut0Task4Thread3Act1_Struct;

s32 demo01Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    demo01Cut0Task4Thread0Act4Wait_StructC *temp_v1;

    temp_v1 = ((demo01Cut0Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v1 != NULL) {
        temp_v1->unk2C->unk4 = 5120.0f;
        ((demo01Cut0Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        return 2;
    }
    return 1;
}
