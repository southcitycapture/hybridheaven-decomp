#include "context.h"




extern void obj074LightFlicker();
extern void evtFlagSet(s32 arg0);
extern s32 motionModelGetPartCount(s32 arg0);
extern s32 motionModelSetPartDisplayList(void *, s32, s32);
extern u8 gHumanoidFadeDl[];
extern s32 D_8025DDE0;
extern void obj074Effects3();

void obj074SetFlag132(struct obj074SetFlag132_Struct *arg0, struct obj074SetFlag132_Arg1 *arg1) {
    s32 var_s0;

    obj074LightFlicker();
    func_801C4058(arg0, -0.3f, 0.0f, -0x22);
    if (arg0->unk3C++ >= 0x5A) {
        evtFlagSet(0x132);
        arg0->unk3C = 0;
        arg1->unk18->unk22 = 1;
        for (var_s0 = 0; var_s0 < motionModelGetPartCount(D_8025DDE0); var_s0++) {
            motionModelSetPartDisplayList(D_8025DDE0, var_s0 & 0xFF, gHumanoidFadeDl);
        }
        gobjSetMidProc((s32)arg0, obj074Effects3);
    }
}
