#include "context.h"

extern void gobjSetMidProc(s32, void *);
void obj050WaitPlayerOff(struct obj012WaitPlayerOff_O *arg0, s32 arg1) {
    struct obj012WaitPlayerOff_S *s;
    struct obj012WaitPlayerOff_S *p;
    f64 r;
    f64 x;
    f64 c;

    G->u24 = 0;
    s = G->uE0->u2C;
    x = s->f4;
    r = ((arg0->u38->u14 >> 16) & 0xFFF) * 5.0;
    p = arg0->u24->u30;
    c = p->f4;
    if (x < r + c && c - r < x && s->fC < r + p->fC && p->fC - r < s->fC) {
        G->u28 |= (u8)((arg0->u38->u14 >> 16) >> 12);
        return;
    }
    arg0->unkA0 = 0.0f;
    arg0->unkA4 = 0.0f;
    gobjSetMidProc((s32)arg0, obj050Main);
}
