#include "context.h"

typedef struct obj022Kind0Setup_StructInner {
    u8 pad[0x18];
    u32 unk18;
} obj022Kind0Setup_StructInner;
typedef struct obj022Kind0Setup_Struct {
    u8 pad[0x38];
    obj022Kind0Setup_StructInner *unk38;
    u8 pad3C[0x72];
    u8 unkAE;
    u8 padAF;
    void *unkB0;
} obj022Kind0Setup_Struct;

extern s32 gobjSetModelLights(void *, u8);
extern void lightSetAmbient(s32, s32, s32, s32);
extern void lightSetColor(s32, s32, s32, s32);
extern void lightSetDir(s32, s32, s32, s32);
struct obj022Kind0Idle_Struct;
struct obj022Kind0WaitContact_Struct;
extern void obj022Kind0Idle(struct obj022Kind0Idle_Struct *, s32);
extern void obj022Kind0WaitContact(struct obj022Kind0WaitContact_Struct *, s32);
extern void obj022Kind0WaitBelow(void *, s32);

void obj022Kind0Setup(obj022Kind0Setup_Struct *arg0, s32 arg1) {
    obj022VecDiff_Struct sp34;
    s32 temp_v0;

    if (arg0->unkAE == 0) {
        arg0->unkAE = 0x23;
    }
    temp_v0 = (arg0->unk38->unk18 >> 16) & 0xFF;
    if (temp_v0 == 0) goto case0;
    if (temp_v0 == 1) goto case1;
    if (temp_v0 != 2) goto end;
    goto case2;
    end:
    return;
    case0:
    {
        arg0->unkB0 = obj022Kind0Idle;
        return;
    }
    case1:
    {
        gobjSetModelLights(arg0, 0);
        lightSetAmbient(0, 0x20, 0, 0);
        lightSetColor(0, 0, 0, 0);
        lightSetDir(0, 0x43, -0x64, -0x43);
        arg0->unkB0 = obj022Kind0WaitContact;
        return;
    }
    case2:
    {
        gobjSetModelLights(arg0, 0);
        lightSetAmbient(0, 0x3C, 0x3C, 0x3C);
        lightSetColor(0, 0, 0, 0xC8);
        obj022VecDiff(&sp34, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 100.0f);
        lightSetDir(0, 0, -0x64, 0);
        arg0->unkB0 = obj022Kind0WaitBelow;
    }
}
