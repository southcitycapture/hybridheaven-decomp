#include "context.h"

struct obj075SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj075SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};

struct obj075SetFlag132_Arg1 {
    u8 pad[0x1C];
    struct obj075SetFlag132_Sub *unk1C;
};

extern void obj075LightFlicker();
extern void func_801C4058(void *arg0, f32 arg1, f32 arg2, s32 arg3);
extern void evtFlagSet(s32 arg0);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionModelGetPartCount(s32 arg0);
extern s32 motionModelSetPartDisplayList(void *, s32, s32);
extern u8 gHumanoidFadeDl[];
extern s32 D_8025DDF0;
extern void obj075Effects3();

void obj075SetFlag132(struct obj075SetFlag132_Struct *arg0, struct obj075SetFlag132_Arg1 *arg1) {
    s32 var_s0;

    obj075LightFlicker();
    func_801C4058(arg0, 0.4f, 0.1f, -0x16);
    if (arg0->unk3C++ >= 0x5A) {
        evtFlagSet(0x132);
        arg0->unk3C = 0;
        arg1->unk1C->unk22 = 1;
        for (var_s0 = 0; var_s0 < motionModelGetPartCount(D_8025DDF0); var_s0++) {
            motionModelSetPartDisplayList(D_8025DDF0, var_s0 & 0xFF, gHumanoidFadeDl);
        }
        gobjSetMidProc(arg0, obj075Effects3);
    }
}
