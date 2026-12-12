#include "context.h"

struct obj077SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj077SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};

struct obj077SetFlag132_Arg1 {
    u8 pad[0x1C];
    struct obj077SetFlag132_Sub *unk1C;
};

extern void func_801C4058(void *arg0, f32 arg1, f32 arg2, s32 arg3);
extern void evtFlagSet(s32 arg0);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionModelGetPartCount(s32 arg0);
extern s32 motionModelSetPartDisplayList(void *, u8, s32);
extern u8 gHumanoidFadeDl[];
extern void obj077Effects3();

void obj077SetFlag132(struct obj077SetFlag132_Struct *arg0, struct obj077SetFlag132_Arg1 *arg1) {
    s32 var_s0;

    obj077LightFlicker((obj077LightFlicker_Struct *)arg0, (s32)arg1);
    func_801C4058(arg0, -0.02f, -0.15f, 0);
    if (arg0->unk3C++ >= 0x5A) {
        evtFlagSet(0x132);
        arg0->unk3C = 0;
        arg1->unk1C->unk22 = 1;
        for (var_s0 = 0; var_s0 < motionModelGetPartCount(D_8025DE10); var_s0++) {
            motionModelSetPartDisplayList(D_8025DE10, var_s0, gHumanoidFadeDl);
        }
        gobjSetMidProc(arg0, obj077Effects3);
    }
}
