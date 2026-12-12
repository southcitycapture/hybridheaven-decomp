#include "common.h"

extern u8 gDemoTask4Obj[];
struct demo11Cut0Task4Thread0Act15_StructData {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct demo11Cut0Task4Thread0Act15_StructObj {
    u8 pad[0x2C];
    struct demo11Cut0Task4Thread0Act15_StructData *data;
};
struct demo11Cut0Task4Thread0Act15_StructMid {
    u8 pad[0x24];
    struct demo11Cut0Task4Thread0Act15_StructObj *obj;
};
struct demo11Cut0Task4Thread0Act15_StructNode {
    u8 pad[8];
    struct demo11Cut0Task4Thread0Act15_StructMid *mid;
};
#define NODE (*(struct demo11Cut0Task4Thread0Act15_StructNode **)gDemoTask4Obj)
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsMotion(s32 arg0, s32 arg1);
extern void demoSoundPlayAt(f32, f32, f32, s32, f32, f32);
s32 demo11Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    f32 t;
    struct demo11Cut0Task4Thread0Act15_StructData *data;

    if (demoTimerElapsed(4, 0, 2.3000002f)) {
        demoTimerStop(4, 0);
        NODE->mid->obj->data->x = -46.0f;
        NODE->mid->obj->data->y = 8.0f;
        NODE->mid->obj->data->z = 58.0f;
        NODE->mid->obj->data->angle = 0x1BD2;
        demoMotionSet(0, 0x0348005F, 0, 1, 1.0f);
        return 0x10;
    }
    t = (f32)(func_80034C24(demoTimerGetMicros(4, 0)) / 1000000.0) / 2.30000019f;
    NODE->mid->obj->data->x = t * (-41.2999992f) + 9.0f;
    NODE->mid->obj->data->z = t * 35.2000008f + -2.0f;
    if (demoActor29IsMotion(0x01680040, 9) || demoActor29IsMotion(0x01680040, 0x12)) {
        data = NODE->mid->obj->data;
        demoSoundPlayAt(data->x, data->y, data->z, 0x677, 1.20000005f, 1.0f);
    }
    return 0xF;
}
