#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
struct obj082CamLine286_StructE { u8 pad[0x3C]; s16 unk3C; };
void obj082CamLine286(struct obj082CamLine286_StructE *arg0, s32 arg1);
extern void obj082PartsUpdate(void *, s32);
extern void obj082PassingLightUpdate(void *, void *);
void obj082LightsReset(void);


extern u8 D_8025C35C[];
extern f32 D_8025C6E4;
extern f32 D_8025C6E8;

struct obj082PlayerAct4_StructMsg { s16 a; s16 unk2; s32 b; f32 c; s32 unkC[5]; };

void obj082PlayerAct4(u8 *arg0, u8 *arg1) {
    struct obj082PlayerAct4_StructMsg sp60;
    s32 sp5C;

    sp5C = (*(u16 *)(arg0 + 0x3C))++;
    obj082PartsUpdate(arg0, (s32)arg1);
    obj082PassingLightUpdate(arg0, arg1);
    if (sp5C == 3) {
        sp60.a = 0x1100;
        sp60.b = 0x04100043;
        sp60.c = 5.0f;
        func_801C2F0C(4, &sp60);
    }
    if (sp5C >= 0x96) {
        camera_changeEX(D_8025C35C, 0x258, arg0, 0, 1, 0.0f, 55.0f, (-667.0f), 84.0f, 0.0f, -35.0f, (-982.0f), -39.0f, 0.0f, 55.0f, -1, -1);
        *(u8 *)(*(u8 **)(arg1 + 0x14) + 0x22) = 0;
        *(u16 *)(arg0 + 0x3C) = 0;
        sp60.a = 0x1100;
        sp60.b = 0x01B80026;
        sp60.c = 3.0f;
        func_801C2F0C(4, &sp60);
        obj082LightsReset();
        sndPlay(0x195);
        sndPlay(0x6C5);
        gobjSetMidProc(arg0, obj082CamLine286);
    }
}
