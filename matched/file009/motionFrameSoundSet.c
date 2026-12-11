#include "context.h"

typedef struct motionFrameSoundSet_StructTable {
    u16 values[2][2];
} motionFrameSoundSet_StructTable;

extern s32 motionFrameIndex(s32, void *);
extern void sndPlayPositionalScaled(Vec3f, u16, f32);
extern u8 D_801E1FD0[];
extern motionFrameSoundSet_StructTable D_801E2008;

u16 motionFrameSoundSet(s32 arg0, Vec3f arg1, f32 *arg4, u8 arg5) {
    motionFrameSoundSet_StructTable table = D_801E2008;
    u8 result;

    result = motionFrameIndex(arg0, D_801E1FD0);
    if (result == 0) {
        return 0;
    }
    arg5 &= 1;
    if (result == 3) {
        sndPlayPositionalScaled(arg1, table.values[arg5][0], *arg4);
    }
    *arg4 = (f64)*arg4 * 1.5;
    return table.values[arg5][result - 1];
}
