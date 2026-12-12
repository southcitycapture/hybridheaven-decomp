#include "common.h"
extern u16 D_80010550(u32 **, void *);
extern void gobjSetMidProc();
extern void sndPlay2();
extern s32 camera_changeEX(void *, s32, void *, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj035CamLine457_Info {
    u8 pad0[0x10];
    u32 unk10;
};
struct obj035CamLine457_Struct {
    u8 pad0[0x38];
    struct obj035CamLine457_Info *unk38;
    u8 pad1[0x20];
    struct obj035Motion3_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
    u8 pad3[0x6];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
extern const u8 D_8024A71C[];
extern struct obj035Think_Table D_802484E8;
extern void obj035CamLine477();

void obj035CamLine457(struct obj035CamLine457_Struct *arg0, s32 arg1) {
    struct obj035Motion3_Child *s1;
    f32 sp60[3];
extern void sndPlay2();

    s1 = arg0->unk5C;
    humanoidGetNodePos(sp60, arg1, s1, 6);
    camera_changeEX(D_8024A71C, 0x457, arg0, 0, 1, 4294967296.0f, (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0, 3.0f, sp60[0], sp60[1], sp60[2], 0.0f, 35.0f, -1, -1);
    if (objMotionStep(arg1, s1, D_802484E8, 0xA) == 0) {
        D_80010550(arg1, s1);
        if (arg0->unk94-- == 0) {
            s1->unk78 = 1;
            if ((arg0->unk38->unk10 >> 0x18) & 1) {
                sndPlay2(0x668);
            } else {
                sndPlay2(0x66B);
            }
            gobjSetMidProc(arg0, obj035CamLine477);
        }
    }
}
