#include "context.h"
extern s32 evtFlagTest(s32);
extern void gobjSetMidProc(void *, void *);
extern struct obj066ChildACamReturn_Struct gGameWork;
extern void obj066WaitFlag7D();

extern s32 gobjCreateChild(void *, void *);
extern void evtFlagClear(s32);
extern void hudHpHide(void);
extern s32 D_8025A2D0;
extern u8 D_80253954[];

typedef struct obj066WaitFlag7C_Arg0 {
    u8 pad0[0x3C];
    u16 unk3C;
} obj066WaitFlag7C_Arg0;

void obj066WaitFlag7C(void *arg0, void **arg1) {
    if (evtFlagTest(0x7C) != 0) {
        evtFlagClear(0x73);
        evtFlagClear(0x77);
        D_8025A2D0 = gobjCreateChild(arg0, D_80253954);
        *((u8 *)*arg1 + 0x22) = 1;
        *(f32 *)((u8 *)*(void **)((u8 *)&gGameWork + 0xDC) + 0x40) = 0.0f;
        *(f32 *)((u8 *)*(void **)((u8 *)&gGameWork + 0xDC) + 0x48) = 0.0f;
        ((obj066WaitFlag7C_Arg0 *)arg0)->unk3C = 0;
        hudHpHide();
        gobjSetMidProc(arg0, obj066WaitFlag7D);
    }
}
