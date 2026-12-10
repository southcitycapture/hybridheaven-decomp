#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void obj161WaitPlayer();

typedef struct obj161Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj161Main_Struct;

extern u8 D_801BBFAC[];

void obj161Main(obj161Main_Struct *arg0, void *arg1)
{
    if (arg0->unk3C++ >= 0x3C) {
        D_801BBFAC[0x78] = 1;
        gobjSetMidProc(arg0, obj161WaitPlayer);
    }
}
