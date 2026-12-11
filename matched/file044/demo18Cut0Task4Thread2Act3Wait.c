#include "context.h"

typedef struct demo18Cut0Task4Thread2Act3Wait_Target {
    s32 pad0;
    f32 f4;
    f32 f8;
    f32 fC;
    s16 pad10;
    s16 s12;
} demo18Cut0Task4Thread2Act3Wait_Target;

typedef struct demo18Cut0Task4Thread2Act3Wait_Obj {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread2Act3Wait_Target *p2C;
} demo18Cut0Task4Thread2Act3Wait_Obj;

typedef struct demo18Cut0Task4Thread2Act3Wait_Node {
    u8 pad0[8];
    struct demo18Cut0Task4Thread2Act3Wait_Node *n8;
    u8 pad1[0x18];
    demo18Cut0Task4Thread2Act3Wait_Obj *o24;
} demo18Cut0Task4Thread2Act3Wait_Node;

void demo02Actor2F148FadeStart(s32 a, s32 b, f32 c, s32 d, s32 e, s32 f, s32 g);
void demo02Actor2F148SetBob(s32 a);

s32 demo18Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1)
{
    demo18Cut0Task4Thread2Act3Wait_Node **pp;
    if (demoTimeElapsed(0x5B8D80) != 0)
    {
        pp = (demo18Cut0Task4Thread2Act3Wait_Node **)func_801DAAF0;
        pp += 9;
        (*pp)->n8->n8->n8->o24->p2C->f4 = 0.0f;
        (*pp)->n8->n8->n8->o24->p2C->f8 = 2.0f;
        (*pp)->n8->n8->n8->o24->p2C->fC = 0.0f;
        (*pp)->n8->n8->n8->o24->p2C->s12 = 0xCA1;
        demo02Actor2F148FadeStart(1, 2, 3.0f, 0, 0xFF, 1, 0);
        demo02Actor2F148SetBob(1);
        return 4;
    }
    return 3;
}
