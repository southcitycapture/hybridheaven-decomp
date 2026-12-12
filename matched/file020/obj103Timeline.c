#include "context.h"

extern s32 motionModelAddRotY(void *, s16);
extern s32 encounterBannerShow(void);
extern u8 D_80244454[];
extern u8 D_80244460[];
void obj103StartBattle(s32 arg0, s32 arg1);

struct obj103Timeline_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj103Timeline(struct obj103Timeline_Struct *arg0, s32 arg1) {
    s32 temp;

    temp = arg0->unk3C++;
    if (temp == 0x3C) goto c3C;
    if (temp == 0x3D) goto end;
    if (temp == 0x87) goto c87;
    if (temp == 0xF0) goto cF0;
    if (temp != 0x10E) goto end;
    if (1) goto c10E;
c3C:
    motionModelPlay(gObj103MotionModel, D_80244454);
    motionModelAddRotY(gObj103MotionModel, -0x9C7);
    if (1) goto end;
c87:
    motionModelBlendThenPlay(gObj103MotionModel, D_80244460, 0x14);
    if (1) goto end;
cF0:
    encounterBannerShow();
    if (1) goto end;
c10E:
    gobjSetMidProc(arg0, (void *)obj103StartBattle);
end:
    ;
}
