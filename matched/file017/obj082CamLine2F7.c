#include "context.h"

struct obj082CamLine2F7_StructSelf { u8 pad[0x3C]; u16 unk3C; };
struct obj082CamLine2F7_StructSub { u8 pad[8]; f32 unk8; };
struct obj082CamLine2F7_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct obj082CamLine2F7_StructSub *unk30;
};
struct obj082CamLine2F7_StructObj {
    struct obj082CamLine2F7_StructNode *unk0;
    u8 pad[0x10];
    struct obj082CamLine2F7_StructNode *unk14;
    struct obj082CamLine2F7_StructNode *unk18;
};
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj082RiseToStop();
extern const u8 D_8025C474[];
extern const u8 D_8025C4AC[];
extern f32 D_8025C71C;
extern f32 D_8025C720;
extern f32 D_8025C724;
extern f32 D_8025C728;
extern f32 D_8025C72C;

void obj082CamLine2F7(struct obj082CamLine2F7_StructSelf *arg0, struct obj082CamLine2F7_StructObj *arg1) {
    arg0->unk3C++;
    obj082PartsUpdate(arg0, (s32)arg1);
    obj082PassingLightUpdate(arg0, arg1);
    if (D_8011AAF4(D_8025C474, 0x2F3, arg0, 0, 2, 0.25f, 59.0f, (-2378.0f), 10.0f, 4294967296.0f, 69.0f, (-2365.0f), -10.0f, 0.0f, 55.0f, -1, -1) == 0) {
        camera_changeEX(D_8025C4AC, 0x2F7, arg0, 0, 1, 0.0f, 0.0f, (-1111.0f), 900.0f, 0.0f, -7.0f, (-921.0f), -197.0f, 0.0f, 55.0f, -1, -1);
        arg1->unk18->unk22 = 1;
        arg1->unk14->unk22 = 0;
        arg1->unk0->unk30->unk8 = (-1450.0f);
        ((struct obj082CamLine2F7_StructSub *)((struct a05DemoPlayerAct4B_StructA *)D_801BBCD0)->unk2C)->unk8 = arg1->unk0->unk30->unk8;
        obj082LightsReset();
        arg0->unk3C = 0;
        sndPlay(0x6C5);
        gobjSetMidProc(arg0, obj082RiseToStop);
    }
}
