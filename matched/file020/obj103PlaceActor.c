#include "context.h"
struct obj103WaitPlayer_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void obj103WaitPlayer(struct obj103WaitPlayer_Struct *arg0, s32 arg1);

extern s32 D_80246C70;
extern u8 D_80244430[];
extern s32 motionModelPlay(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern s32 motionModelIsValid(s32);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelSetRotY(void *, u16);

void obj103PlaceActor(void *arg0, s32 arg1) {
    if (motionModelIsValid(D_80246C70) != 0) {
        motionModelSetPos(D_80246C70, -323.1f, 0.0, 484.2f);
        motionModelSetRotY(D_80246C70, 0xD55);
        motionModelPlay(D_80246C70, D_80244430);
        gobjSetMidProc(arg0, &obj103WaitPlayer);
    }
}
