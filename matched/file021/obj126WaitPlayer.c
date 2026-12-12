#include "context.h"
struct obj126StartScript_Struct;
extern struct obj126StartScript_Struct gGameWork;
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(s32);
struct obj126WaitPlayer_Pos { u8 pad0[4]; f32 x; f32 y; f32 z; };
struct obj126WaitPlayer_A { u8 pad0[0x63]; u8 f63; };
struct obj126WaitPlayer_B { u8 pad0[0x2C]; struct obj126WaitPlayer_Pos *pos; };
struct obj126WaitPlayer_G {
    u8 pad0[0xDC];
    struct obj126WaitPlayer_A *a;
    struct obj126WaitPlayer_B *b;
    u8 pad1[0x192-0xE4];
    s16 f192;
    u8 pad2[4];
    f32 f198;
    u8 pad3[4];
    f32 f1A0;
    u8 pad4[0xF00-0x1A4];
    s16 fF00;
    u8 pad5[2];
    f32 fF04;
    f32 fF08;
    s16 fF0C;
    u8 pad6[2];
    s32 fF10;
    f32 fF14;
    f32 fF18;
};
extern f32 D_80256F7C;
extern f32 D_80256F80;
extern f32 D_80256F84;
extern s32 camRequestOperation1(s32);
void obj126StartScript(s32 arg0, s32 arg1);

#define G ((struct obj126WaitPlayer_G *)&gGameWork)

void obj126WaitPlayer(void *arg0, s32 arg1) {
    struct obj126WaitPlayer_Pos *p;
    f32 dx, dy, dz;
    if (G->a->f63 != 0 && evtFlagTest(0x1A1) == 0) {
        p = G->b->pos;
        dx = 430.0f - p->x;
        dy = -500.0f - p->y;
        dz = 128.0f - p->z;
        if (!(9604.0f < dx * dx + dy * dy + dz * dz)) {
            camRequestOperation1(0);
            G->f192 = 5;
            G->f198 = 399.0f;
            G->f1A0 = 177.0f;
            G->fF14 = 382.0f;
            G->fF18 = 169.0f;
            G->fF04 = 0.300000012f;
            G->fF08 = 1.0f;
            G->fF10 = 0x0168003E;
            G->fF0C = 0;
            G->fF00 = 0x1100;
            gobjSetMidProc(arg0, (void *)obj126StartScript);
        }
    }
}
