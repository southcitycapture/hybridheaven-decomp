#include "context.h"

extern demo16Cut0Task4Thread0Act8Wait_Struct0 *gDemoTask4Obj;

typedef struct demo16Cut0Task4Thread1Act1_Struct8 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread1Act1_Struct8;

s32 demo16Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo16Cut0Task4Thread0Act8Wait_Struct24 *temp_v0;

    temp_v0 = ((demo16Cut0Task4Thread1Act1_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -2.0f;
        ((demo16Cut0Task4Thread1Act1_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk8 = -32.0f;
        ((demo16Cut0Task4Thread1Act1_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unkC = -201.0f;
        ((demo16Cut0Task4Thread1Act1_Struct8 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x02A80036, 0, 0, 3.5f);
        return 2;
    }
    return 1;
}
