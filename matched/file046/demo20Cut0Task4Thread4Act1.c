#include "context.h"

extern f32 D_801EB3C0;
extern f32 D_801EB3C4;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo20Cut0Task4Thread4Act1_Vals {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad1[2];
    s16 h12;
};

struct demo20Cut0Task4Thread4Act1_Holder {
    u8 pad0[0x2C];
    struct demo20Cut0Task4Thread4Act1_Vals *vals;
};

struct demo20Cut0Task4Thread4Act1_Node {
    u8 pad0[8];
    struct demo20Cut0Task4Thread4Act1_Node *next;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread4Act1_Holder *holder;
};

s32 demo20Cut0Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo20Cut0Task4Thread4Act1_Holder *holder;

    holder = (*(struct demo20Cut0Task4Thread4Act1_Node **)&gDemoTask4Obj)->next->next->next->next->next->holder;
    if (holder != NULL) {
        holder->vals->f4 = (-33.20000076293945f);
        (*(struct demo20Cut0Task4Thread4Act1_Node **)&gDemoTask4Obj)->next->next->next->next->next->holder->vals->f8 = 10.0f;
        (*(struct demo20Cut0Task4Thread4Act1_Node **)&gDemoTask4Obj)->next->next->next->next->next->holder->vals->fC = (208.60000610351562f);
        (*(struct demo20Cut0Task4Thread4Act1_Node **)&gDemoTask4Obj)->next->next->next->next->next->holder->vals->h12 = 0xF77;
        demoMotionSet(4, 0x03200038, 0, 0x100, 6.0f);
        return 2;
    }
    return 1;
}
