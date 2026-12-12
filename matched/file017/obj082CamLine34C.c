#include "context.h"
struct obj082Sound_Struct;
extern void obj082PartsUpdate(void *, s32);
extern void gobjSetMidProc(void *, void *);
extern void obj082Sound(struct obj082Sound_Struct *, s32);
struct obj082CamLine34C_SA { u8 pad[0x30]; struct obj082CamLine34C_SB *p30; };
struct obj082CamLine34C_SB { u8 pad[8]; f32 f8; };
struct obj082CamLine34C_SC { u8 pad[0x3C]; s16 s3C; u8 pad2[0x56]; f32 f94; };
struct obj082CamLine34C_SD { u8 pad[0x2C]; struct obj082CamLine34C_SB *p2C; };
extern const u8 D_8025C4E4[];
extern f32 D_8025C744;
extern f64 D_8025C748;

void obj082CamLine34C(struct obj082CamLine34C_SC *arg0, struct obj082CamLine34C_SA **arg1) {
    f32 v;
    arg1[0]->p30->f8 = arg1[0]->p30->f8 + arg0->f94;
    camera_changeEX(D_8025C4E4, 0x34C, arg0, 0, 1, 0.0f, -153.0f, (-265.0f), -206.0f, 0.0f, 0.0f, arg1[0]->p30->f8, 0.0f, 0.0f, 55.0f, -1, -1);
    if (arg0->f94 > 0.5) {
        arg0->f94 = arg0->f94 - 0.18;
    }
    v = arg1[0]->p30->f8;
    if (v >= -360.0f) {
        arg1[0]->p30->f8 = -360.0f;
        arg0->s3C = 0;
        gobjSetMidProc(arg0, obj082Sound);
        v = arg1[0]->p30->f8;
    }
    ((struct obj082CamLine34C_SD *)D_801BBCD0)->p2C->f8 = v;
    obj082PartsUpdate(arg0, (s32)arg1);
}
