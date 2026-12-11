#include "context.h"

typedef struct demoCopyTask_Struct {
    s32 data[126];
} demoCopyTask_Struct;

s32 demoCopyTask(s32 arg0, demoCopyTask_Struct *arg1) {
    if (arg0 >= 9) {
        return 0;
    }
    *arg1 = *(demoCopyTask_Struct *)gDemoTasks[arg0];
    return 1;
}
