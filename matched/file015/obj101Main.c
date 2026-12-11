#include "context.h"
typedef struct obj101CamLine618_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj101CamLine618_Struct;
void obj101CamLine618(obj101CamLine618_Struct *arg0, s32 arg1);
extern s32 func_8015115C(void *, void *);

extern s32 func_801517CC(s32);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_80151430(void *, u16);
extern s32 func_801516CC(s32);
extern s32 func_80151700(void *, s32, s32);
extern void func_8001E978(void *, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_8017AF90[];
extern u8 D_80254B48[];
extern const u8 D_80259E9C[];
extern f32 D_8025A168;
extern f32 D_8025A16C;
extern f32 D_8025A170;
extern f32 D_8025A174;
extern s32 D_8025A2FC;

typedef struct obj101Main_Struct { u8 pad[0x90]; s16 unk90; } obj101Main_Struct;

void obj101Main(obj101Main_Struct *arg0, s32 arg1) {
    s32 i;

    if (func_801517CC(D_8025A2FC) != 0) {
        func_801512CC(D_8025A2FC, -192.7f, -1.3e+02f, 450.4f);
        func_80151430(D_8025A2FC, 0x800);
        func_8015115C(D_8025A2FC, D_80254B48);
        i = 0;
        if (func_801516CC(D_8025A2FC) > 0) {
            do {
                func_80151700(D_8025A2FC, i & 0xFF, D_8017AF90);
                i += 1;
            } while (i < func_801516CC(D_8025A2FC));
        }
        D_80089354 = 0;
        func_8001E978(D_8025A2F0, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2, 0);
        func_8011AAF4(D_80259E9C, 0x607, arg0, 0, 1, 0.0f, (-133.100006f), (-114.599998f), 450.0f, 0.0f, (-188.100006f), (-119.099998f), 450.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj101CamLine618);
    }
}
