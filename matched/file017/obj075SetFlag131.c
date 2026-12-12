#include "context.h"

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void sndPlay(s32 arg0);
extern void evtFlagSet(s32 arg0);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelGetPartCount(s32 arg0);
extern void func_801C4058(void *arg0, f32 arg1, f32 arg2, s32 arg3);
extern void obj074CreateChild(s32 arg0, s32 arg1);
extern void obj075LightFlicker();
extern void obj075SetFlag132();
extern s32 D_8025DDF0;
extern s32 D_80259054;


void obj075SetFlag131(struct obj075SetFlag131_Struct *arg0) {
    s32 var_s0;
    u16 temp_s0;

    temp_s0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_s0 + 1);
    obj075LightFlicker();
    func_801C4058(arg0, -0.2f, -0.4f, 0);
    if ((s32) temp_s0 >= 0x2D) {
        evtFlagSet(0x131);
        arg0->unk3C = 0U;
        for (var_s0 = 1; var_s0 < motionModelGetPartCount(D_8025DDF0); var_s0++) {
            obj074CreateChild(D_8025DDF0, var_s0 & 0xFF);
        }
        motionModelPlay(D_8025DDF0, &D_80259054);
        sndPlay(0x185);
        gobjSetMidProc(arg0, &obj075SetFlag132);
    }
}
