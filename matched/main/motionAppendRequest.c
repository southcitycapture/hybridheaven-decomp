#include "context.h"

typedef struct motionAppendRequest_Struct {
    s32 x;
    s32 y;
    s32 z;
} motionAppendRequest_Struct;

void motionAppendRequest(u16 *arg0, motionAppendRequest_Struct *arg1, motionAppendRequest_Struct *arg2) {
    arg2[*arg0] = *arg1;
    *arg0 += 1;
}
