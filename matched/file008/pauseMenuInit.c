#include "context.h"

struct pauseMenuInit_Struct {
    u8 pad0[0x28];
    s16 unk28;
    u8 pad1[0x92 - 0x2A];
    u8 unk92;
    u8 unk93;
    u8 pad2[4];
    void *unk98;
    u8 pad3[6];
    s8 unkA2;
    u8 pad4[1];
    void *unkA4;
};

extern s32 func_80126A0C(s32, u16, s32);                   /* extern */
extern s32 func_80148044();
extern void func_801FBB30();
extern void func_80020744();
extern s32 camera_create(u16);
extern s32 dobjCreateFillRect(s32, s32, s16, s16, s16, s16, u16, u8, u8, u8, u8);
extern s32 gobjCollectDobjs();
extern s8 D_801BCC25;
extern u8 D_801BBC8C;
extern u8 D_801BC03C;
extern void pauseMenuBuild();

void pauseMenuInit(struct pauseMenuInit_Struct *arg0, s32 *arg1) {
    u8 sp47;

    sp47 = 0;
    if (func_80126A0C((s32)arg0, 0x113, 0) != 0) {
        D_801BCC25 = 3;
        if (func_80148044() == 0) {
            func_801FBB30();
        }
        func_80020744(3);
        camera_create(0x200);
        camera_create(0x10);
        camera_create(0x800);
        dobjCreateFillRect(arg0, &sp47, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0x66);
        ((struct pauseMenuInit_Struct *)arg1[gobjCollectDobjs(arg0) - 1])->unk28 = 0x800;
        arg0->unk92 = 1;
        arg0->unkA4 = &D_801BBC8C;
        arg0->unk93 = 3;
        arg0->unkA2 = 1;
        arg0->unk98 = &D_801BC03C;
        gobjSetMidProc(arg0, pauseMenuBuild);
    }
}
