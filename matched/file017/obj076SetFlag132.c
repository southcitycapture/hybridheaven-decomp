#include "context.h"

struct obj076SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj076SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};

struct obj076SetFlag132_Arg1 {
    u8 pad[0x1C];
    struct obj076SetFlag132_Sub *unk1C;
};

extern void obj076LightFlicker();
extern void func_801C4058(void *, f32, f32, s32);
extern void func_80133980(s32 arg0);
extern s32 func_801516CC(s32 arg0);
extern s32 func_80151700(void *, s32, s32);
extern u8 D_8017BAD8[];
extern s32 D_8025DE00;
extern u8 obj076Effects3[];

void obj076SetFlag132(struct obj076SetFlag132_Struct *arg0, struct obj076SetFlag132_Arg1 *arg1) {
    s32 var_s0;

    obj076LightFlicker();
    func_801C4058(arg0, -0.3f, 0.0f, -0x22);
    if (arg0->unk3C++ >= 0x5A) {
        func_80133980(0x132);
        arg0->unk3C = 0;
        arg1->unk1C->unk22 = 1;
        for (var_s0 = 0; var_s0 < func_801516CC(D_8025DE00); var_s0++) {
            func_80151700(D_8025DE00, var_s0 & 0xFF, D_8017BAD8);
        }
        gobjSetMidProc(arg0, obj076Effects3);
    }
}
