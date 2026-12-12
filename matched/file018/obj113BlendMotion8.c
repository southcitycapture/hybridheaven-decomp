#include "common.h"
extern s32 D_80242714(void *);
void gobjSetMidProc(void *, void (*)());
extern s32 motionPlay();
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 objMotionStep(s32, void *, struct obj113WaitFlag140_Cfg, s32);
extern s32 obj113HitPlayerNear();


struct obj113BlendMotion8_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion8_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x5C - 0x34];
    struct obj113BlendMotion8_Inner *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};
extern struct obj113WaitFlag140_Cfg D_80258DB0;
extern void obj113BlendMotion4();
extern s32 objPlayerWithinXZ(void *, f32);
extern u8 D_802438BC[];

void obj113BlendMotion8(struct obj113BlendMotion8_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion8_Inner *p = arg0->unk5C;
    struct obj113BlendMotion8_Inner **pp = &p;

    if (obj113HitPlayerNear() == 0 && D_80242714(arg0) == 0) {
        if ((arg0->unk30 & 8) || (arg0->unk30 & 0x80)) {
            (*pp)->unk78 = 1;
            arg0->unk94 = 0x40;
            gobjSetMidProc(arg0, (void (*)())D_802438BC);
            return;
        }
        if (objMotionStep(arg1, p, D_80258DB0, 10) == 0) {
            motionPlay(arg1, *pp);
            if (arg0->unk94-- == 0) {
                (*pp)->unk78 = 1;
                gobjSetMidProc(arg0, obj113BlendMotion4);
                return;
            }
            if (objPlayerWithinXZ(arg0, 1.8e+02f) == 0) {
                (*pp)->unk78 = 1;
                gobjSetMidProc(arg0, obj113BlendMotion4);
            }
        }
    }
}
