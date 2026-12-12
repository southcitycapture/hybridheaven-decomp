#include "context.h"
struct obj074SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj074SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};
struct obj074SetFlag132_Arg1 {
    u8 pad[0x18];
    struct obj074SetFlag132_Sub *unk18;
};
extern s32 D_8025DDE0;
void obj074CreateChild(s32 arg0, u8 arg1);
extern s32 motionModelPlay(void *, void *);
extern u8 D_80258DCC[];
extern void D_801C4058(void *, f32, f32, s32);
extern void evtFlagSet(s32 arg0);
extern s32 motionModelGetPartCount(s32 arg0);
struct obj074SetFlag132_Struct;
struct obj074SetFlag132_Arg1;
void obj074SetFlag132(struct obj074SetFlag132_Struct *arg0, struct obj074SetFlag132_Arg1 *arg1);

void obj074SetFlag131(obj074Effects2_Struct *arg0)
{
    s32 i;
    u16 t;
    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    obj074LightFlicker();
    D_801C4058(arg0, 0.0f, -0.4f, 0);
    if ((s32)t >= 0x2D) {
        evtFlagSet(0x131);
        arg0->unk3C = 0;
        for (i = 1; i < motionModelGetPartCount(D_8025DDE0); i++) {
            obj074CreateChild(D_8025DDE0, i);
        }
        motionModelPlay(D_8025DDE0, D_80258DCC);
        sndPlay(0x185);
        gobjSetMidProc((s32)arg0, (void (*)())obj074SetFlag132);
    }
}
