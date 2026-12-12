#include "common.h"
extern u8 D_80254214[];
extern u8 D_8025422C[];
extern u8 D_802545D4[];
extern s32 D_8025A2E4;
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
struct obj067PlayerAct1_Struct_T { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj067PlayerAct1_Struct_P { u8 pad[0x2C]; struct obj067PlayerAct1_Struct_T *unk2C; };
struct obj067PlayerAct1_Struct_G {
    u8 pad[0xE0];
    struct obj067PlayerAct1_Struct_P *unkE0;
    u8 pad2[0x104];
    f32 unk1E8, unk1EC, unk1F0, unk1F4, unk1F8, unk1FC;
};
#define G (*(struct obj067PlayerAct1_Struct_G *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
s32 msgIsDone();
extern void msgStart(void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelIsBusy(s32);
extern void obj067ChildAMessage2();


typedef struct obj067ChildAMessage1_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj067ChildAMessage1_Struct;
extern void msgStartIfIdle(void *);
extern u8 D_80254220[];
extern u8 D_80254238[];
extern u8 D_802542F0[];
extern u8 D_8025438C[];
extern u8 gObj067ChildAMsgBrilliant[];
extern u8 D_802544D4[];
extern const u8 D_80259928[];

void obj067ChildAMessage1(obj067ChildAMessage1_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_8025A2E4) == 0 && msgIsDone() != 0) {
        switch (arg0->unk90++) {
        case 0:
            motionModelPlay(D_8025A2E4, D_80254214);
            msgStart(D_802542F0);
            return;
        case 1:
            motionModelPlay(D_8025A2E4, D_8025422C);
            msgStartIfIdle(D_8025438C);
            return;
        case 2:
            motionModelPlay(D_8025A2E4, D_80254220);
            msgStartIfIdle(gObj067ChildAMsgBrilliant);
            return;
        case 3:
            motionModelPlay(D_8025A2E4, D_80254238);
            msgStartIfIdle(D_802544D4);
            return;
        case 4:
            G.unk1E8 = 593.6f;
            G.unk1EC = -120.0f;
            G.unk1F0 = 71.0f;
            G.unk1F4 = 584.1f;
            G.unk1F8 = -120.4f;
            G.unk1FC = 106.8f;
            camera_changeEX(D_80259928, 0x205, arg0, 0, 1, 0.0f,
                         G.unk1E8, G.unk1EC, G.unk1F0, 0.0f,
                         G.unk1F4, G.unk1F8, G.unk1FC, 0.0f,
                         35.0f, -1, -1);
            msgStart(D_802545D4);
            motionModelPlay(D_8025A2E4, D_8025422C);
            arg0->unk90 = 0;
            gobjSetMidProc(arg0, obj067ChildAMessage2);
            break;
        }
    }
}
