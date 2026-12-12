#include "common.h"
struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};
extern struct obj067Message1_Top gGameWork;
extern u8 D_80254214[];
extern u8 D_8025422C[];
extern u8 D_80254250[];
extern s32 D_8025A2E4;
extern void gobjSetMidProc(void *, void *);
s32 msgIsDone();
extern void msgStart(void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelBlend(void *, void *, u16);
extern s32 motionModelIsBusy(s32);
typedef struct obj067ChildAModelPlay2_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj067ChildAModelPlay2_Struct;
void obj067ChildAModelPlay2(obj067ChildAModelPlay2_Struct *arg0, s32 arg1);


struct obj067ChildAMessage2_StructArg {
    u8 pad[0x90];
    u16 state;
};
struct obj067ChildAMessage2_StructCamera {
    u8 pad[0x1E8];
    f32 x, y, z, a, b, c;
};
extern void msgStartIfIdle(void *);
extern u8 D_802546C4[];
extern u8 D_80254760[];
extern u8 D_802547D4[];
extern u8 D_80254864[];
extern u8 D_80254940[];
extern u8 D_802549F0[];
extern u8 D_80254244[];
extern u8 D_80254238[];
extern const u8 D_802599E8[];
extern const u8 D_80259A28[];
extern f32 D_80259AE8;
extern f32 D_80259AEC;
extern f32 D_80259AF0;
extern f32 D_80259AF4;
extern f32 D_80259AF8;
extern f32 D_80259AFC;
extern f32 D_80259B00;
extern f32 D_80259B04;
extern f32 D_80259B08;
extern f32 D_80259B0C;

void obj067ChildAMessage2(struct obj067ChildAMessage2_StructArg *arg0, s32 arg1)
{
    if (motionModelIsBusy(D_8025A2E4) != 0) return;
    if (msgIsDone() == 0) return;
    switch (arg0->state++) {
    case 0:
        motionModelPlay(D_8025A2E4, D_8025422C);
        msgStartIfIdle(D_802546C4);
        return;
    case 1:
        motionModelPlay(D_8025A2E4, D_8025422C);
        msgStartIfIdle(D_80254760);
        return;
    case 2:
        motionModelPlay(D_8025A2E4, D_8025422C);
        msgStartIfIdle(D_802547D4);
        return;
    case 3:
        motionModelPlay(D_8025A2E4, D_80254244);
        msgStartIfIdle(D_80254864);
        return;
    case 4:
        motionModelPlay(D_8025A2E4, D_80254214);
        msgStartIfIdle(D_80254940);
        return;
    case 5:
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->x = 591.0f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->y = (-117.699997f);
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->z = 91.6999969f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->a = 590.799988f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->b = (-115.400002f);
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->c = 110.0f;
        camera_changeEX(D_802599E8, 0x2BB, arg0, 0, 1, 0.0f,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->x,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->y,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->z, 0.0f,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->a,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->b,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->c, 0.0f, 35.0f, -1, -1);
        motionModelPlay(D_8025A2E4, D_80254238);
        msgStart(D_802549F0);
        return;
    case 6:
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->x = 577.5f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->y = -117.0f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->z = (-118.199997f);
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->a = 592.400024f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->b = (-123.599998f);
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->c = (-41.5999985f);
        camera_changeEX(D_80259A28, 0x2CD, arg0, 0, 1, 0.0f,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->x,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->y,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->z, 0.0f,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->a,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->b,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->c, 0.0f, 35.0f, -1, -1);
        motionModelBlend(D_8025A2E4, D_80254250, 10);
        gobjSetMidProc(arg0, obj067ChildAModelPlay2);
        break;
    }
}
