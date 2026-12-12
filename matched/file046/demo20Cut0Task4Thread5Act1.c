#include "context.h"

struct demo20Cut0Task4Thread5Act1_Vals {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad1[2];
    s16 h12;
};

struct demo20Cut0Task4Thread5Act1_Holder {
    u8 pad0[0x2C];
    struct demo20Cut0Task4Thread5Act1_Vals *vals;
};

struct demo20Cut0Task4Thread5Act1_Node {
    u8 pad0[8];
    struct demo20Cut0Task4Thread5Act1_Node *next;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread5Act1_Holder *holder;
};

extern f32 D_801EB3C8;
extern f32 D_801EB3CC;

s32 demo20Cut0Task4Thread5Act1(s32 arg0, s32 arg1) {
    struct demo20Cut0Task4Thread5Act1_Holder *temp_v0;

    temp_v0 = ((struct demo20Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->next->holder;
    if (temp_v0 != NULL) {
        temp_v0->vals->f4 = (-43.29999923706055f);
        ((struct demo20Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->next->holder->vals->f8 = 10.0f;
        ((struct demo20Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->next->holder->vals->fC = (208.39999389648438f);
        ((struct demo20Cut0Task4Thread5Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->next->holder->vals->h12 = 0x1071;
        demoMotionSet(5, 0x03200038, 0, 0x110, 6.0f);
        return 2;
    }
    return 1;
}
