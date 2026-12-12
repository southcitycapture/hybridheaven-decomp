#include "context.h"

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj035CamLine569_Sub;

typedef struct {
    u8 pad0[0x2C];
    obj035CamLine569_Sub *unk2C;
} obj035CamLine569_Mid;

typedef struct {
    u8 pad0[0x78];
    s16 unk78;
} obj035CamLine569_Child;

typedef struct {
    u8 pad0[0x24];
    obj035CamLine569_Mid *unk24;
    u8 pad1[0x34];
    obj035CamLine569_Child *unk5C;
    u8 pad2[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
} obj035CamLine569_Obj;

extern const u8 D_8024A94C[];
extern void obj035CamLine579();
extern s32 D_8013A334(f32 *, s32, void *, s32);

void obj035CamLine569(obj035CamLine569_Obj *arg0, s32 arg1) {
    obj035CamLine569_Child *child;
    f32 vec[3];

    child = arg0->unk5C;
    D_8013A334(vec, arg1, child, 6);
    if (camera_changeEX(D_8024A94C, 0x569, arg0, 0, 2, 4294967296.0f,
                       (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0,
                       4.0f, arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8,
                       arg0->unk24->unk2C->unkC, 0.0f, 35.0f, -1, -1) == 0) {
        child->unk78 = 1;
        gobjSetMidProc(arg0, obj035CamLine579);
    }
}
