#include "context.h"

typedef struct { u8 pad[4]; f32 v; } obj173Main_StructB;
typedef struct { u8 pad[0x2C]; obj173Main_StructB *p; } obj173Main_StructA;
typedef struct { u8 pad0[4]; u16 h; u8 pad1[0xDA]; obj173Main_StructA *a; } obj173Main_Struct;
extern obj173Main_Struct gGameWork;
void obj173Idle(s32 arg0, s32 arg1);
extern void sndPlay(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

void obj173Main(s32 arg0, s32 arg1) {
    if (96.0f < gGameWork.a->p->v) {
        sndPlay(0xA);
        gGameWork.h = 0x1E;
        roomRequestChange(0x10, gGameWork.h, 1, 1, 0);
        gobjSetMidProc((void *)arg0, obj173Idle);
    }
}
