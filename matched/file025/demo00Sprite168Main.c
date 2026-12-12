#include "common.h"

extern s32 D_801DA250[];
extern void gobjDestroy();
extern void kindGetSegAddr(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
typedef struct demo00Sprite168Create_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    s32 unk98;
    u16 unk9C;
    u8 pad9E[2];
    u16 unkA0;
} demo00Sprite168Create_Struct;
struct demo00Sprite170Main_Struct {
    u8 pad0[0x30];
    u8 *unk30;
};
void demo00Sprite168Main(demo00Sprite168Create_Struct *arg0, struct demo00Sprite170Main_Struct **arg1) {
    s32 index;

    index = (s32)(((f32)(u32)arg0->unk9C / (f32)(u32)arg0->unkA0) * 7.99900007f);
    kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0xA8, D_801DA250[index]);
    arg0->unk9C++;
    if (arg0->unkA0 < arg0->unk9C) {
        gobjDestroy(arg0);
    }
}
