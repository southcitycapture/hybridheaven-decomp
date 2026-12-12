#include "context.h"

extern void a04S05DemoEmitterBRun();

typedef struct a04S05DemoEmitterBInit_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} a04S05DemoEmitterBInit_Arg0;

void a04S05DemoEmitterBInit(a04S05DemoEmitterBInit_Arg0 *arg0, s16 arg1)
{
  gobjSetPausable(arg0);
  arg0->unk3C = 0;
  
  gobjSetMidProc(arg0, (void *) a04S05DemoEmitterBRun);
}
