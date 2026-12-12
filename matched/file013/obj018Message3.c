#include "common.h"

struct obj018Message3_Struct {
    u8 pad[0x94];
    s16 unk94;
};

extern s32 msgIsDone();
extern void msgStartIfIdle(void *);
extern void sndPlay2(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj018Spin2();
extern s16 D_801BBD84;
extern u8 D_802458E0[];

void obj018Message3(struct obj018Message3_Struct *arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        msgStartIfIdle(D_802458E0);
        sndPlay2(0x3DF);
        D_801BBD84 = 1;
        arg0->unk94 = 0xF;
        gobjSetMidProc(arg0, obj018Spin2);
    }
}
