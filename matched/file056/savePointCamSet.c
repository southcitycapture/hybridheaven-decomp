#include "common.h"
extern u16 D_801BBBF8;
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;
extern void gobjSetMidProc(void *, void *);
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
extern s32 itemObjGetPos(u16, void *);
struct savePointStart_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
};

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 itemObjBoxClose();
extern const u8 D_8038910C[];
extern void savePointHeal();

struct savePointCamSet_Struct {
    u8 pad0[0x5C];
    struct savePointStart_Obj *unk5C;
};

struct savePointCamSet_Pos {
    f32 v[4];
    f32 y;
    f32 x;
};

void savePointCamSet(struct savePointCamSet_Struct *arg0, s32 arg1) {
    struct savePointStart_Obj *obj;
    struct { f32 f[3]; s16 h; u8 pad[0xA]; } sp6C;
    struct savePointCamSet_Pos pos;

    obj = arg0->unk5C;
    motionBlendToAll(arg1, obj, gPlayerIdleMotionReq, 5);
    if (obj->unk1C == 0x01680041) {
        itemObjBoxClose(D_801BBBF8, obj);
        itemObjGetPos(D_801BBBF8, (f32 *)&sp6C);
        pos.x = sp6C.f[0] + mathSinTbl13(sp6C.h + 0xC00) * 9.5;
        pos.y = sp6C.f[1] + 17.0;
        camera_changeEX(D_8038910C, 0x17A, (s32)arg0, 0, 1, 10.0f, pos.x, pos.y,
                      sp6C.f[2] + mathCosTbl13(sp6C.h + 0xC00) * 9.5, 10.0f, sp6C.f[0],
                      sp6C.f[1] + (15.6), sp6C.f[2], 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, savePointHeal);
    }
}
