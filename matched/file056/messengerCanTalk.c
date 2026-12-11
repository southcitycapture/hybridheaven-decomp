#include "common.h"
extern u8 D_801BBBF0[];
typedef struct messengerCanTalk_Pos {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} messengerCanTalk_Pos;
typedef struct messengerCanTalk_Mid {
    u8 pad0[0x2C];
    messengerCanTalk_Pos *unk2C;
} messengerCanTalk_Mid;
typedef struct messengerCanTalk_Obj {
    u8 pad0[0xE];
    u16 unkE;
} messengerCanTalk_Obj;
typedef struct messengerCanTalk_Arg {
    u8 pad0[0x24];
    messengerCanTalk_Mid *unk24;
    u8 pad28[0x34];
    messengerCanTalk_Obj *unk5C;
} messengerCanTalk_Arg;

typedef struct messengerCanTalk_Glob {
    u8 pad0[0xE0];
    messengerCanTalk_Mid *unkE0;
    u8 padE4[0xE10];
    u8 unkEF4;
} messengerCanTalk_Glob;

extern messengerCanTalk_Glob D_801BBBF0__messengerCanTalk;
#define messengerCanTalk_GG D_801BBBF0__messengerCanTalk
#define messengerCanTalk_GC ((messengerCanTalk_Glob *)D_801BBBF0)
extern s32 func_8001EF38(f32, f32, void *);
extern s32 D_8012A630(void *, f32, void *, s16);

s32 messengerCanTalk(void *arg0) {
    messengerCanTalk_Obj *obj;
    s32 diff;
    s16 angle;

    obj = ((messengerCanTalk_Arg *)arg0)->unk5C;
    diff = func_8001EF38(messengerCanTalk_GC->unkE0->unk2C->unk4 - ((messengerCanTalk_Arg *)arg0)->unk24->unk2C->unk4, messengerCanTalk_GC->unkE0->unk2C->unkC - ((messengerCanTalk_Arg *)arg0)->unk24->unk2C->unkC, messengerCanTalk_GC);
    angle = (s16)(messengerCanTalk_GG.unkE0->unk2C->unk12 - diff) & 0x1FFF;
    if (obj->unkE == 0x2D) {
        if (D_8012A630(arg0, 12.0f, &messengerCanTalk_GG, angle) != 0) {
            messengerCanTalk_GG.unkEF4 |= 0x10;
            if (messengerCanTalk_GG.unkEF4 & 1) {
                if (angle > 0x800 && angle < 0x1800) {
                    messengerCanTalk_GG.unkEF4 &= ~1;
                    return 1;
                }
                messengerCanTalk_GG.unkEF4 &= ~1;
            }
        }
    } else {
        if (D_8012A630(arg0, 12.0f, &messengerCanTalk_GG, angle) != 0) {
            messengerCanTalk_GG.unkEF4 |= 0x10;
            if (messengerCanTalk_GG.unkEF4 & 1) {
                if (angle > 0x800 && angle < 0x1800) {
                    messengerCanTalk_GG.unkEF4 &= ~1;
                    return 1;
                }
                messengerCanTalk_GG.unkEF4 &= ~1;
            }
        } else {
            messengerCanTalk_GG.unkEF4 &= ~0x10;
        }
    }
    return 0;
}
