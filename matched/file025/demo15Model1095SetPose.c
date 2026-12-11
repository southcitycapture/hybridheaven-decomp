#include "context.h"

typedef struct demo15Model1095SetPose_Struct {
    s32 raw[0x1B];
} demo15Model1095SetPose_Struct;

extern demo15Model1095SetPose_Struct gDemo15Model1095Pose;

void demo15Model1095SetPose(demo15Model1095SetPose_Struct *arg0) {
    gDemo15Model1095Pose = *arg0;
}
