#include "common.h"
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern void (*gObj022KindSetupProcs[])(void *, s32);
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 motionPlay();
typedef struct obj022CheckOutsideBelow_Inner {
    u8 pad0[8];
    f32 unk8;
} obj022CheckOutsideBelow_Inner;
typedef struct obj022CheckOutsideBelow_Mid {
    u8 pad0[0x2C];
    obj022CheckOutsideBelow_Inner *unk2C;
} obj022CheckOutsideBelow_Mid;
void obj022Kind2PlayMotion(void);
typedef struct obj022IsHigh_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj022IsHigh_Struct;
s32 obj022IsHigh(obj022IsHigh_Struct *arg0);
struct obj022Kind2Fall_Obj {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u8 pad2[0x2C];
    void *unk5C;
    u8 pad3[0x34];
    f32 unk94;
};
void obj022Kind2Fall(struct obj022Kind2Fall_Obj *arg0, s32 arg1);

extern s32 humanoidGetNodePos(f32 *, s32, void *, s32);
struct obj022Kind2DropCam_Arg { u8 pad0[0x24]; obj022CheckOutsideBelow_Mid *u24; u8 pad1[0x1C]; f32 u44; u8 pad2[0x14]; s32 u5C; };
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj022Kind2DropCam(struct obj022Kind2DropCam_Arg *arg0, s32 arg1) {
    s32 a2;
    f32 v[3];
    struct obj022CheckContact_Node *t;
    a2 = arg0->u5C;
    motionPlay(arg1, a2);
    humanoidGetNodePos(v, arg1, (void *)a2, 1);
    if (camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x952, arg0, 0, 2, 3.0f, ((f32 *)(t = D_801BBCD0->unk2C))[1], t->unk8 + 20.0f, ((f32 *)t)[3], 4294967296.0f, v[0], arg0->u24->unk2C->unk8 + 5.0f, v[2], 3.0f, 35.0f, -1, -1) == 0) {
        if (obj022IsHigh((void *)arg0) == 0) {
            obj022Kind2PlayMotion();
        }
        arg0->u44 = 0.0f;
        gobjSetMidProc(arg0, (s32)obj022Kind2Fall);
    }
}
