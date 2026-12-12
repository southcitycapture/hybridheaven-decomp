#include "context.h"


extern void gobjSetMidProc(void *, void *);
extern s32 msgIsDone(void);
extern s32 msgKeyPressed(void);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelBlendThenPlay(void *, void *, u16);
extern s32 motionModelIsBusy(s32);
extern u8 D_80244430[];
extern u8 D_8024443C[];
extern u8 D_80244448[];
extern s32 gObj103MotionModel;
extern void obj103Timeline();

void obj103Message(obj103Message_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (motionModelIsBusy(gObj103MotionModel) == 0) {
        temp_v0 = arg0->unk3C;
        arg0->unk3C = temp_v0 + 1;
        if (temp_v0 == 0) {
            motionModelPlay(gObj103MotionModel, D_8024443C);
        }
    }
    if (msgKeyPressed() != 0) {
        motionModelPlay(gObj103MotionModel, D_80244430);
        arg0->unk3C = 0;
    }
    if (msgIsDone() != 0) {
        motionModelBlendThenPlay(gObj103MotionModel, D_80244448, 5);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj103Timeline);
    }
}
