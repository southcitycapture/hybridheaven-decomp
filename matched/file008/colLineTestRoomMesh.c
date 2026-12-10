#include "context.h"
s32 colFilterAll(s32 arg0);
extern void (*gColSurfaceFilter)(void);

extern void roomGetAreaRoomCode();
extern s32 colLineNearestHit(f32, f32, f32, f32, f32, f32);
extern s32 gColRoomMesh;
extern s32 D_801BBF7C;

s32 colLineTestRoomMesh(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    s32 var_v1;

    roomGetAreaRoomCode();
    gColSurfaceFilter = colFilterAll;
    var_v1 = colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
    if (D_801BBF7C != gColRoomMesh) {
        var_v1 = 0;
    }
    return var_v1;
}
