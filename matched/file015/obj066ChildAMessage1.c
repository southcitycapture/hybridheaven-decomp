#include "common.h"
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
extern struct obj066ChildACamReturn_Struct gGameWork;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelPlay(void *, void *);
typedef struct obj066ChildACamLine27D_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    u8 unkF27;
    u8 unkF28;
} obj066ChildACamLine27D_Struct;

extern u8 D_80253980[];
extern s32 D_8025A2D4;
#undef G
#define G ((obj066ChildACamLine27D_Struct *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
extern s32 msgIsDone(void);
extern void msgStart(void *);
extern s32 motionModelIsBusy(s32);
void obj066ChildAPlace(s32 arg0, s32 arg1);
extern void msgStartIfIdle(void *);
extern u8 D_80253998[];
extern u8 D_802539BC[];
extern u8 D_80253A64[];
extern u8 D_80253BA8[];
extern u8 D_80253C60[];
extern u8 D_80253D50[];
extern f32 D_80259758;
extern f32 D_8025975C;
extern f32 D_80259760;
extern f32 D_80259764;
extern f32 D_80259768;
extern f32 D_8025976C;
extern f32 D_80259770;

typedef struct obj066ChildAMessage1_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj066ChildAMessage1_Struct;

void obj066ChildAMessage1(obj066ChildAMessage1_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_8025A2D4) == 0) {
        if (msgIsDone() != 0) {
            switch (arg0->unk92++) {
            case 0:
                motionModelPlay(D_8025A2D4, D_80253980);
                msgStart(D_802539BC);
                break;
            case 1:
                motionModelPlay(D_8025A2D4, D_80253998);
                msgStart(D_80253A64);
                break;
            case 2:
                motionModelPlay(D_8025A2D4, D_80253998);
                msgStartIfIdle(D_80253BA8);
                break;
            case 3:
                motionModelPlay(D_8025A2D4, D_80253998);
                msgStartIfIdle(D_80253C60);
                break;
            case 4:
                G->unk1E8 = 59.2000008f;
                G->unk1EC = (-116.599998f);
                G->unk1F0 = (-552.5f);
                G->unk1F4 = 39.0999985f;
                G->unk1F8 = (-114.699997f);
                G->unk1FC = (-554.900024f);
                camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c", 0x23C,
                    arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f,
                    G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 20.2590008f, -1, -1);
                msgStart(D_80253D50);
                gobjSetMidProc(arg0, &obj066ChildAPlace);
                break;
            }
        }
    }
}
