#include "context.h"

typedef struct demoTaskGetEvent_StructValue {
    s32 a;
    s32 b;
    s32 c;
} demoTaskGetEvent_StructValue;

typedef struct demoTaskGetEvent_StructObject {
    u8 pad[0x1E8];
    demoTaskGetEvent_StructValue value;
} demoTaskGetEvent_StructObject;

s32 demoTaskGetEvent(s32 arg0, void *arg1) {
    *(demoTaskGetEvent_StructValue *) arg1 =
        ((demoTaskGetEvent_StructObject *) gDemoTasks[arg0])->value;
    return 1;
}
