#include "context.h"

typedef struct demoSyncMark_Struct {
    s32 first;
    s32 second;
    s32 unused;
    s32 active;
} demoSyncMark_Struct;

void demoSyncMark(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop:
    if (arg0 == ((demoSyncMark_Struct *)gDemoSyncList)[i].first && arg1 == ((demoSyncMark_Struct *)gDemoSyncList)[i].second) {
        ((demoSyncMark_Struct *)gDemoSyncList)[i].active = 1;
        return;
    }
    i++;
    if (i != 32) {
        goto loop;
    }
}
