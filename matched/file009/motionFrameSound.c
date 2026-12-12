#include "context.h"

typedef struct motionFrameSound_StructA { s32 id; u16 k; u8 pad6[2]; f32 scale; } motionFrameSound_StructA;
typedef struct motionFrameSound_StructB { s32 id; u16 a; u16 b; u16 c; u8 pad[2]; } motionFrameSound_StructB;
extern u16 motionScaleFrames();

u16 motionFrameSound(motionFrameSound_StructA *arg0, motionFrameSound_StructB *arg1) {
    s32 id = arg0->id;
    u16 k = arg0->k;
    f32 s = arg0->scale;

    while (arg1->id != 0) {
        if (id == arg1->id) {
            if (k == motionScaleFrames((u16)(u32)(arg1->a * s), arg1) ||
                k == motionScaleFrames((u16)(u32)(arg1->b * s), arg1)) {
                return arg1->c;
            }
            return 0;
        }
        arg1++;
    }
    return 0;
}
