#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern void func_80133980(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
typedef struct obj058PlayerAct3Again_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad2[0x12];
} obj058PlayerAct3Again_StructLocal;

extern void obj058WaitCue(s32 arg0, s32 arg1);

void obj058CueActor(s32 arg0, s32 arg1) {
    obj058PlayerAct3Again_StructLocal sp;

    if (func_801C3044() == 0) {
        sp.unk0 = 0x1100;
        sp.unk4 = 0x04100026;
        sp.unk8 = 5.0f;
        func_801C2F0C(4, &sp.unk0);
        func_80133980(0x73);
        gobjSetMidProc((void *) arg0, (void *) obj058WaitCue);
    }
}
