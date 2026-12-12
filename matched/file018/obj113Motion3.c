#include "common.h"
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
#define ZPX(a, b) a##b
#define ZP(a, b) ZPX(a, b)
#define zD_216 gObj113Motion05_unused
#define zD_631 D_80258D8C
struct obj113BlendMotion5_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
};
struct obj113BlendMotion5_Glob {
    u8 pad0[0x2C];
    struct obj113BlendMotion5_Leaf *unk2C;
};
extern struct obj113BlendMotion5_Glob *D_801BBCD0;
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj113WaitFlag140_Cfg D_80258D8C;
void gobjSetMidProc(void *, void (*)());
extern s32 motionPlay();
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 objTurnToPlayer(void *, s32);
extern s32 obj113HitPlayerNear();
struct obj113CheckInterrupt_Inner {
    u8 pad0[0x78];
    s16 unk78;
};

extern void obj113BlendMotion4();

struct obj113Motion3_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct obj113Motion3_StructMid {
    u8 pad0[0x2C];
    struct obj113Motion3_StructSub *unk2C;
};
struct obj113Motion3_StructObj {
    u8 pad0[0x24];
    struct obj113Motion3_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct obj113CheckInterrupt_Inner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};

void obj113Motion3(struct obj113Motion3_StructObj *arg0, s32 arg1) {
    s32 angle;
    struct obj113CheckInterrupt_Inner *sp20;
    struct obj113Motion3_StructSub *pos0;
    struct obj113Motion3_StructSub *pos1;

    sp20 = arg0->unk5C;
    if (arg0->unk30 & 0x88) {
        arg0->unk94 = 0;
    }
    if (obj113HitPlayerNear(arg0) == 0) {
        motionPlay(arg1, sp20);
        angle = arg0->unk94;
        if (angle != 0) {
            arg0->unk94 = angle - 1;
            return;
        }
        pos0 = (struct obj113Motion3_StructSub *)D_801BBCD0->unk2C;
        pos1 = arg0->unk24->unk2C;
        angle = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(pos0->unk4 - pos1->unk4, pos0->unkC - pos1->unkC)) & 0x1FFF & 0xFFFF;
        if (angle < 0x200 || (angle >= 0x1E01 && angle < 0x1FFF)) {
            sp20->unk78 = 1;
            gobjSetMidProc(arg0, obj113BlendMotion4);
        }
        objTurnToPlayer(arg0, 0x40);
    }
}
