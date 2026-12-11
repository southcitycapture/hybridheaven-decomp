#include "common.h"
extern void gobjSetMidProc(void *, void *);
typedef struct func_802543F8_Obj {
    u8 pad[0x90];
    s16 unk90;
    s16 unk92;
} func_802543F8_Obj;
typedef struct obj078PlayerActs_StructM { s16 a; s32 b; f32 c; s16 d; s32 e; s32 f; s32 g; s32 h; } obj078PlayerActs_StructM;

extern void obj078ChildACheckFlag13A();
extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
extern void obj078ChildAMessage1();

void obj078ChildAPlayerAct4(func_802543F8_Obj *arg0) {
    obj078PlayerActs_StructM command;

    obj078ChildACheckFlag13A();
    if (func_801C3044() == 0) {
        command.a = 0x1100;
        command.b = 0x04100026;
        command.c = 3.0f;
        func_801C2F0C(4, &command);
        arg0->unk92 = 0;
        gobjSetMidProc(arg0, obj078ChildAMessage1);
    }
}
