#include "common.h"

extern f32 D_801DB3F4;
extern f32 D_801DB3F8;
extern f32 D_801DB3FC;
extern f32 D_801DB400;
extern s32 gobjCollectDobjs(void *);
struct demo02Actor2F148BobStart_B { u8 pad[8]; f32 f; };
struct demo02Actor2F148BobStart_A { u8 pad[0x2C]; struct demo02Actor2F148BobStart_B *p; };
struct demo02Actor2F148BobStart_S { u8 pad[0x24]; struct demo02Actor2F148BobStart_A *p; };
void demo02Actor2F148BobStart(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB3F4 = ((struct demo02Actor2F148BobStart_S *)arg0)->p->p->f;
    D_801DB3F8 = 0.0f;
    D_801DB3FC = 0.150000006f;
    D_801DB400 = 0.0149999997f;
}
