#include "common.h"
extern void *D_8025A2A4;
extern void gobjSetMidProc(void *, s32);
extern void sndPlay(s32);
extern void func_80133980(s32);


typedef struct obj053Cue2_StructObj {
    u8 pad[0x22];
    u8 flag;
    u8 pad23[9];
    Vec3f *p2C;
    Vec3f *p30;
} obj053Cue2_StructObj;
typedef struct obj053Cue2_StructGlobal {
    u8 pad[0x24];
    obj053Cue2_StructObj *p24;
} obj053Cue2_StructGlobal;
typedef struct obj053Cue2_StructState {
    u8 pad[0x3C];
    u16 count;
    u8 pad3E[6];
    f32 velocity;
    u8 pad48[0x50];
    f32 height;
    u8 pad9C[4];
    f32 scale;
} obj053Cue2_StructState;

extern void func_801C4058(void *, f32, f32, s32);
extern void obj053WaitCue();
extern const f64 D_80258B80, D_80258B88;

void obj053Cue2(obj053Cue2_StructState *arg0, obj053Cue2_StructObj **arg1) {
    s32 count;
    f32 velocity;
    f64 displacement;
    Vec3f *p;
    Vec3f *q;

    count = arg0->count++;
    func_801C4058(arg0, 0.0f, 0.0f, 11);
    if (count >= 30) {
        if (count == 30) {
            sndPlay(442);
        }
        velocity = arg0->velocity;
        displacement = D_80258B80;
        arg0->height += velocity;
        p = ((obj053Cue2_StructGlobal *)D_8025A2A4)->p24->p2C;
        p->z += velocity;
        arg0->velocity -= 0.5;
        arg1[0]->p30->z = arg0->height;
        arg1[1]->p30->z = arg0->height;
        arg1[2]->p30->z = arg0->height;
        arg1[5]->p30->z = (arg0->scale * D_80258B88) + (arg0->height + 9.5);
        arg1[6]->p30->z = arg0->height;
        arg1[7]->p30->z = arg0->height;
        q = arg1[6]->p30;
        q->y -= displacement;
        p = arg1[7]->p30;
        p->y += displacement;
        if (count >= 60) {
            arg1[0]->flag = 0;
            arg0->count = 0;
            func_80133980(115);
            gobjSetMidProc(arg0, obj053WaitCue);
        }
    }
}
