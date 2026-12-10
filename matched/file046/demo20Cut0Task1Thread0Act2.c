#include "context.h"

typedef struct demo20Cut0Task1Thread0Act2_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task1Thread0Act2_Struct;

s32 demo20Cut0Task1Thread0Act2(s32 arg0, s32 arg1) {
    demo20Cut0Task1Thread0Act2_Struct *temp;

    temp = (demo20Cut0Task1Thread0Act2_Struct *)demoGetTask(0);
    if (temp->unkC > 0) {
        return 3;
    }
    return 2;
}
