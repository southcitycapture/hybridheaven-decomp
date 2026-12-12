#include "context.h"

extern s32 motionModelIsValid(s32);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelSetRotY(void *, u16);
extern s32 motionModelPlay(void *, void *);
extern void obj066ChildAWaitFlag7D();
extern s32 D_8025A2D4;
extern u8 D_80253968[];

typedef struct obj066ChildAModelPlay_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj066ChildAModelPlay_Struct;

void obj066ChildAModelPlay(obj066ChildAModelPlay_Struct *arg0, s32 arg1) {
    if (motionModelIsValid(D_8025A2D4) != 0) {
        motionModelSetPos(D_8025A2D4, 111.8f, -1.3e+02f, -213.3f);
        motionModelSetRotY(D_8025A2D4, 0x1000);
        motionModelPlay(D_8025A2D4, D_80253968);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj066ChildAWaitFlag7D);
    }
}
