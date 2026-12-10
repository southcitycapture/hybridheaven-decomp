#include "context.h"

typedef struct humanoidFillTreeList_Struct {
    u16 id;
    u8 pad[2];
    void *data;
} humanoidFillTreeList_Struct;

extern u16 gHumanoidParents[];

void humanoidFillTreeList(humanoidFillTreeList_Struct *arg0, u8 *arg1, u16 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        arg0[i].id = gHumanoidParents[i];
        arg0[i].data = arg1 + i * 16;
    }
    arg0->id = arg2;
}
