#include "context.h"

extern f32 D_801FD3CC;
extern f32 D_801FD3D0;

struct demo00Cut3Task4Thread0Act22_Hdr {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo00Cut3Task4Thread0Act22(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread0Act22_Hdr *hdr;

    hdr = (struct demo00Cut3Task4Thread0Act22_Hdr *)demoGetTask(0);
    if (hdr->unkC >= 0x14) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-14.3000002f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 19.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 17.7999992f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x02A80012, 0, 0x1000, 6.0f);
        return 0x17;
    }
    return 0x16;
}
