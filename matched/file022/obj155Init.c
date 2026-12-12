#include "context.h"
extern a10ScriptFadeInClear_Struct gGameWork;
extern void gobjSetMidProc(s32 arg0, void *arg1);

typedef struct obj155Init_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0xDC - 0x44];
    void *unkDC;
    void *unkE0;
    u8 pad2[0x10A0 - 0xE4];
    s32 unk10A0;
    u8 pad3[0x1100 - 0x10A4];
    s32 unk1100;
} obj155Init_Struct;

extern s32 camRequestOperation1(s32);
extern s32 kugutuScriptInit(void *, s32);
extern void obj155Main();
extern u8 gObj155Script[];

typedef struct obj155Init_Temp_v0 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj155Init_Temp_v0;

void obj155Init(s32 arg0, s32 arg1) {
    obj155Init_Temp_v0 *temp_v0;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    if (*(u8 *)((u8 *) ((obj155Init_Struct *) &gGameWork)->unkDC + 0x63) != 0) {
        temp_v0 = *(void **)((u8 *) ((obj155Init_Struct *) &gGameWork)->unkE0 + 0x2C);
        temp_fv0 = -52.0f - temp_v0->unk4;
        temp_fv1 = (-329.0f) - temp_v0->unk8;
        temp_fa0 = (281.0f) - temp_v0->unkC;
        if (!(((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0)) > 900.0f)) {
            camRequestOperation1(0);
            kugutuScriptInit(arg0, gObj155Script);
            ((obj155Init_Struct *) &gGameWork)->unk1100 = arg0;
            ((obj155Init_Struct *) &gGameWork)->unk10A0 = ((obj155Init_Struct *) &gGameWork)->unk40;
            gobjSetMidProc((void *) arg0, (void *) obj155Main);
        }
    }
}
