#include "context.h"

typedef struct demoSyncSet_StructInput {
    s32 x;
    s32 y;
    s32 z;
} demoSyncSet_StructInput;

typedef struct demoSyncSet_StructOut {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} demoSyncSet_StructOut;

extern s32 demoThreadNotPastAct(s32, s32, s32);
s32 demoSyncSet(s32 arg0, demoSyncSet_StructInput *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].x = arg1[i].x;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].y = arg1[i].y;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].z = arg1[i].z;
        ((demoSyncSet_StructOut *)gDemoSyncList)[i].w = 0;
        demoThreadNotPastAct(arg1->x, arg1->y, arg1->z);
    }
    gDemoSyncCount = arg0;
    return 1;
}
