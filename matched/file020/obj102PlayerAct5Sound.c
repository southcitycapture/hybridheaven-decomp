#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void sndPlay(s32 arg0);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
struct obj102FadeParts_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj102FadeParts_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct obj102FadeParts_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct obj102FadeParts_StructInner *unk30;
};
void obj102FadeParts(struct obj102FadeParts_Struct *arg0, struct obj102FadeParts_StructObj **arg1);


typedef struct obj102PlayerAct5Sound_Local {
    obj102PlayerAct5Sound_Struct cfg;
    s32 extra[4];
} obj102PlayerAct5Sound_Local;

typedef struct obj102PlayerAct5Sound_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj102PlayerAct5Sound_Arg0;

void obj102PlayerAct5Sound(obj102PlayerAct5Sound_Arg0 *arg0, void *arg1) {
    obj102PlayerAct5Sound_Local sp18;

    if (func_801C3044() == 0) {
        sp18.cfg.a = 0x1000;
        sp18.cfg.b = 0x01680041;
        sp18.cfg.c = 3.0f;
        sp18.cfg.d = 0x14;
        func_801C2F0C(5, &sp18.cfg);
        arg0->unk3C = 0;
        sndPlay(0x153);
        sndPlay(0x154);
        gobjSetMidProc(arg0, obj102FadeParts);
    }
}
