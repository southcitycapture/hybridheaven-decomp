#include "context.h"
struct obj103WaitPlayer_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void obj103WaitPlayer(struct obj103WaitPlayer_Struct *arg0, s32 arg1);

extern s32 gObj103MotionModel;
extern u8 D_80244430[];
extern s32 motionModelPlay(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern s32 motionModelIsValid(s32);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelSetRotY(void *, u16);

void obj103PlaceActor(void *arg0, s32 arg1) {
    if (motionModelIsValid(gObj103MotionModel) != 0) {
        motionModelSetPos(gObj103MotionModel, -323.1f, 0.0, 484.2f);
        motionModelSetRotY(gObj103MotionModel, 0xD55);
        motionModelPlay(gObj103MotionModel, D_80244430);
        gobjSetMidProc(arg0, &obj103WaitPlayer);
    }
}
