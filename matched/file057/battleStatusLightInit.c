#include "context.h"

extern void gobjSetMidProc(void *, void *);
extern void battleStatusLightMain();

typedef struct battleStatusLightInit_Struct {
    u8 pad[0x33];
    u8 unk33;
    u8 unk34;
    u8 pad2[0x3];
    u8 unk38;
} battleStatusLightInit_Struct;

void battleStatusLightInit(battleStatusLightInit_Struct *arg0, s32 arg1) {
    arg0->unk34 = 0;
    arg0->unk33 = 0;
    arg0->unk38 = 0;
    gobjSetMidProc(arg0, battleStatusLightMain);
}
