#include "common.h"
extern void *gobjCreateChild();
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);


typedef struct battleNoticeFlash_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} battleNoticeFlash_Struct;

typedef struct battleNoticeFlash_Obj {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
} battleNoticeFlash_Obj;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern u8 D_80387BD8[];

void battleNoticeFlash(battleNoticeFlash_Struct *arg0, s32 arg1, u8 arg2) {
    void *gobjCreateChild();
    f32 sp2C[5];
    battleNoticeFlash_Obj *temp_v0;
    s32 source;
    s32 part;
    u8 *objDef;

    source = arg0->unk5C;
    part = 0x20;
    humanoidGetNodePos(sp2C, arg1, source, part);
    objDef = D_80387BD8;
    temp_v0 = gobjCreateChild(arg0, objDef);
    if (temp_v0 != NULL) {
        temp_v0->unk6C = sp2C[0];
        temp_v0->unk70 = sp2C[1];
        temp_v0->unk74 = sp2C[2];
        temp_v0->unk78 = arg2;
    }
}
