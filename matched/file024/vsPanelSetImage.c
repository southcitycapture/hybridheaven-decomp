#include "common.h"
extern u8 D_801CFDA4[];
extern void (*D_801CCB04)(void *, s32, u8);
extern void dobjSetSegFromKind(s32, s32, s32, u8, s32);
typedef struct obj170Init_Ret {
    u8 pad[0x90];
    u8 unk90;
} obj170Init_Ret;


void vsPanelSetImage(arg0, arg1)
void *arg0;
u8 arg1;
{
    dobjSetSegFromKind((s32) arg0, 0x229, arg1 + 6, D_801CFDA4[((obj170Init_Ret *) arg0)->unk90], 0);
}
