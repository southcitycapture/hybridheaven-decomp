#include "context.h"

struct obj082CamLine2D4_StructC { u8 pad[8]; f32 unk8; };
struct obj082CamLine2D4_StructB { u8 pad[0x30]; struct obj082CamLine2D4_StructC *unk30; };
struct obj082CamLine2D4_StructA { struct obj082CamLine2D4_StructB *unk0; u8 pad[0x10]; u8 *unk14; };
struct obj082CamLine2D4_StructD { u8 pad[0x3C]; u16 unk3C; };
struct obj082CamLine2D4_StructE { u8 pad[0x2C]; struct obj082CamLine2D4_StructC *unk2C; };
extern const u8 D_8025C43C[];
extern f64 D_8025C708;
extern f32 D_8025C710;
extern f32 D_8025C714;
extern f32 D_8025C718;
extern u8 obj082CamLine2F7[];

void obj082CamLine2D4(struct obj082CamLine2D4_StructD *arg0, struct obj082CamLine2D4_StructA *arg1) {
    struct obj082CamLine2D4_StructC *t;

    arg0->unk3C = arg0->unk3C + 1;
    t = arg1->unk0->unk30;
    t->unk8 = (f32)((f64)t->unk8 + 11.766666666666667);
    if (arg1->unk0->unk30->unk8 >= 600.0f) {
        camera_changeEX(D_8025C43C, 0x2D4, arg0, 0, 1, 0.0f, 35.0f, (-2375.0f), 43.0f, 0.0f, 46.0f, (-2372.0f), 20.0f, 0.0f, 55.0f, -1, -1);
        arg1->unk14[0x22] = 1;
        arg1->unk0->unk30->unk8 = (-2382.0f);
        ((struct obj082CamLine2D4_StructE *)D_801BBCD0)->unk2C->unk8 = arg1->unk0->unk30->unk8;
        arg0->unk3C = 0;
        sndPlay(0x6C6);
        gobjSetMidProc(arg0, obj082CamLine2F7);
    } else {
        func_801C419C(arg0, 0, 0, 0xB, 55.0f);
    }
    obj082PartsUpdate(arg0, (s32)arg1);
}
