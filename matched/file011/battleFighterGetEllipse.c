#include "context.h"
struct battleFighterGetEllipse_V { s32 a, b, c; };
extern void battleFighterCalcEllipse();
struct battleFighterGetEllipse_P { u8 pad0[0xC8]; struct battleFighterGetEllipse_V v0; struct battleFighterGetEllipse_V v1; };
struct battleFighterGetEllipse_Arg { u8 pad0[0x5C]; struct battleFighterGetEllipse_P *unk5C; };
void battleFighterGetEllipse(void *arg0, void *arg1) {
    struct battleFighterGetEllipse_P *p = ((struct battleFighterGetEllipse_Arg *)arg0)->unk5C;
    battleFighterCalcEllipse(arg0, arg1, p->v0, p->v1);
}
