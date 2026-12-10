#include "context.h"

typedef struct obj023FollowPoint_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj023FollowPoint_Sub;

typedef struct obj023FollowPoint_Mid {
    u8 pad0[0x30];
    obj023FollowPoint_Sub *unk30;
} obj023FollowPoint_Mid;

typedef struct obj023FollowPoint_Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj023FollowPoint_Inner;

typedef struct obj023FollowPoint_Obj {
    u8 pad0[0x24];
    obj023FollowPoint_Mid *unk24;
    u8 pad28[0x38 - 0x28];
    obj023FollowPoint_Inner *unk38;
} obj023FollowPoint_Obj;

extern u8 D_801BBBF0[];

void obj023FollowPoint(obj023FollowPoint_Obj *arg0, s32 arg1) {
    arg0->unk24->unk30->unk4 = (f32) *(s16 *) (D_801BBBF0 + ((((u32) arg0->unk38->unk10 >> 0x10) & 0xFF) * 2) + 0x11E);
    arg0->unk24->unk30->unk8 = (f32) *(s16 *) (D_801BBBF0 + ((((u32) arg0->unk38->unk10 >> 0x10) & 0xFF) * 2) + 0x130);
    arg0->unk24->unk30->unkC = (f32) *(s16 *) (D_801BBBF0 + ((((u32) arg0->unk38->unk10 >> 0x10) & 0xFF) * 2) + 0x142);
}
