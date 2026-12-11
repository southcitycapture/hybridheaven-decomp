#include "context.h"

typedef struct demoTaskPostEvent_StructValue {
    u32 flags;
    s32 value;
    s32 extra;
} demoTaskPostEvent_StructValue;

typedef struct demoTaskPostEvent_StructObject {
    u8 pad[0x1E8];
    demoTaskPostEvent_StructValue data;
} demoTaskPostEvent_StructObject;

s32 demoTaskPostEvent(arg0, arg1)
    s32 arg0;
    demoTaskPostEvent_StructValue arg1;
{
    demoTaskPostEvent_StructObject **entry;
    demoTaskPostEvent_StructObject *object;

    if (arg1.flags & 0x80000000) {
        entry = (demoTaskPostEvent_StructObject **) &gDemoTasks[arg0];
        (*entry)->data = arg1;
        object = *entry;
        object->data.flags &= 0x7FFF0000;
        return 1;
    }
    object = (demoTaskPostEvent_StructObject *) gDemoTasks[arg0];
    if (object->data.flags < arg1.flags) {
        object->data = arg1;
        return 1;
    }
    return 0;
}
