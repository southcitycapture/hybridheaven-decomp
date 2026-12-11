#include "common.h"
extern void gobjSetMidProc(void *, void *);
typedef struct obj078PlayerActs_StructM { s16 a; s32 b; f32 c; s16 d; s32 e; s32 f; s32 g; s32 h; } obj078PlayerActs_StructM;

extern s32 func_801C3044();
extern void obj078ChildACheckFlag13A();
extern s32 func_801C2F0C(u16, void *);
extern void obj078ChildAMessage2();

void obj078ChildAPlayerAct4B(void *arg0) {
    obj078PlayerActs_StructM command;

    obj078ChildACheckFlag13A();
    if (func_801C3044() == 0) {
        command.a = 0x1100;
        command.b = 0x03480028;
        command.c = 4.0f;
        func_801C2F0C(4, &command);
        ((s16 *)arg0)[0x92 / 2] = 0;
        gobjSetMidProc(arg0, obj078ChildAMessage2);
    }
}
