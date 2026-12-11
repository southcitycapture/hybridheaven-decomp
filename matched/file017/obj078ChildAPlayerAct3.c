#include "context.h"

extern void obj078ChildACheckFlag13A();
extern s32 func_801C2FF8(void);
extern s32 func_801C2F0C(u16, void *);
extern void obj078ChildAPlayerAct4(func_802543F8_Obj *arg0);

typedef struct obj078ChildAPlayerAct3_Struct {
    s16 unk0;
    u8 pad2[2];
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad3[0x10];
} obj078ChildAPlayerAct3_Struct;

typedef struct obj078ChildAPlayerAct3_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj078ChildAPlayerAct3_Arg0;

void obj078ChildAPlayerAct3(obj078ChildAPlayerAct3_Arg0 *arg0) {
    obj078ChildAPlayerAct3_Struct sp18;

    obj078ChildACheckFlag13A();
    if ((func_80133A24(0x138) != 0) && (func_801C2FF8() != 0)) {
        sp18.unk0 = 0;
        sp18.unk4 = 0x04100026;
        sp18.unkC = 0xF;
        sp18.unk8 = 3.0f;
        func_801C2F0C(3, &sp18);
        arg0->unk90 = 0;
        sndPlay(0x18D);
        gobjSetMidProc(arg0, obj078ChildAPlayerAct4);
    }
}
