#include "common.h"

extern f32 D_801DB3F4;
extern f32 D_801DB3F8;
extern f32 D_801DB3FC;
extern f32 D_801DB400;
extern s32 gobjCollectDobjs(void *);
struct func_801D4008_B { u8 pad[8]; f32 f; };
struct func_801D4008_A { u8 pad[0x2C]; struct func_801D4008_B *p; };
struct func_801D4008_S { u8 pad[0x24]; struct func_801D4008_A *p; };
void func_801D4008(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB3F4 = ((struct func_801D4008_S *)arg0)->p->p->f;
    D_801DB3F8 = 0.0f;
    D_801DB3FC = 0.150000006f;
    D_801DB400 = 0.0149999997f;
}
