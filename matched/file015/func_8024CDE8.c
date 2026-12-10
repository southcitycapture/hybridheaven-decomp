#include "context.h"
typedef struct func_8024CDE8_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} func_8024CDE8_Struct;
extern void func_800179B0(void *);
extern void func_8024CF30();
extern const u8 D_80259690[];
extern u8 D_80253980[];
extern u8 D_80253E2C[];
extern f32 D_802597E8;
extern f32 D_802597EC;
extern f32 D_802597F0;
extern f32 D_802597F4;
extern f32 D_802597F8;
extern f32 D_802597FC;
#define G ((func_8024C8F0_Struct *)&D_801BBBF0)

void func_8024CDE8(func_8024CDE8_Struct *arg0, s32 arg1) {
    if (arg0->unk90++ >= 0x3C) {
        G->unk1E8 = 112.900002f;
        G->unk1EC = (-114.900002f);
        G->unk1F0 = (-235.699997f);
        G->unk1F4 = 111.800003f;
        G->unk1F8 = (-116.199997f);
        G->unk1FC = (-213.199997f);
        func_8011AAF4(D_80259690, 0x2E8, arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f, G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 35.0f, -1, -1);
        func_800179B0(D_80253E2C);
        func_8015115C(D_8025A2D4, D_80253980);
        arg0->unk92 = 0;
        gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, func_8024CF30);
    }
}
