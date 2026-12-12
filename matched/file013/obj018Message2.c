#include "context.h"
extern s32 msgIsDone();
extern void msgStartIfIdle(void *);

extern u8 D_8024577C[];
extern void obj018Spin1();

struct obj018Message2_Struct {
    u8 pad[0x94];
    s16 unk94;
};

void obj018Message2(struct obj018Message2_Struct *arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        msgStartIfIdle(D_8024577C);
        sndPlay2(0x3DF);
        gGameWork.unk194 = 1;
        gGameWork.unkF10 = 0x02A80004;
        arg0->unk94 = 0xF;
        gobjSetMidProc(arg0, obj018Spin1);
    }
}
