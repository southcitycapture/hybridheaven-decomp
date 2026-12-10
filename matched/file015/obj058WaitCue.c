#include "common.h"
#include "common.h"
extern s32 func_80133A24(s32);
extern s32 func_800178E8();
extern void func_801339D0(s32);
extern void obj058CamLine303();
extern s32 func_801C2F0C(u16, void *);
extern void gobjSetMidProc(void *, void *);
extern f32 D_802585CC;
extern f32 D_802585D0;

typedef struct obj058WaitCue_Struct {
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s16 unk24;
    s32 unk28;
    f32 unk2C;
    s16 unk30;
    s16 unk32;
    s32 unk34;
} obj058WaitCue_Struct;

void obj058WaitCue(s32 arg0, s32 arg1) {
    obj058WaitCue_Struct sp;

    if ((func_80133A24(0x73) != 0) && (func_800178E8() != 0)) {
        func_801339D0(0x73);
        sp.unk18 = (-49.4000015f);
        sp.unk1C = 288.399994f;
        sp.unk20 = 0.0f;
        sp.unk24 = 0x1100;
        sp.unk28 = 0x01B8001B;
        sp.unk2C = 1.0f;
        sp.unk30 = 0;
        sp.unk32 = 0x96;
        func_801C2F0C(2, (s16 *)&sp);
        gobjSetMidProc((void *)arg0, (void *)obj058CamLine303);
    }
}
