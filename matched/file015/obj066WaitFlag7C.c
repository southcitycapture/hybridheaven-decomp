#include "context.h"
extern s32 func_80133A24(s32);
extern void gobjSetMidProc(void *, void *);
extern struct obj066ChildACamReturn_Struct D_801BBBF0;
extern void obj066WaitFlag7D();

extern s32 gobjCreateChild(void *, void *);
extern void func_801339D0(s32);
extern void func_801FBB30(void);
extern s32 D_8025A2D0;
extern u8 D_80253954[];

typedef struct obj066WaitFlag7C_Arg0 {
    u8 pad0[0x3C];
    u16 unk3C;
} obj066WaitFlag7C_Arg0;

void obj066WaitFlag7C(void *arg0, void **arg1) {
    if (func_80133A24(0x7C) != 0) {
        func_801339D0(0x73);
        func_801339D0(0x77);
        D_8025A2D0 = gobjCreateChild(arg0, D_80253954);
        *((u8 *)*arg1 + 0x22) = 1;
        *(f32 *)((u8 *)*(void **)((u8 *)&D_801BBBF0 + 0xDC) + 0x40) = 0.0f;
        *(f32 *)((u8 *)*(void **)((u8 *)&D_801BBBF0 + 0xDC) + 0x48) = 0.0f;
        ((obj066WaitFlag7C_Arg0 *)arg0)->unk3C = 0;
        func_801FBB30();
        gobjSetMidProc(arg0, obj066WaitFlag7D);
    }
}
