#include "common.h"
extern u8 D_80253968[];
extern u8 D_80253974[];
extern s32 D_8025A2D4;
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
#define G ((obj066ChildACamLine27D_Struct *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
extern s32 msgIsDone(void);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelBlend(void *, void *, u16);
extern s32 motionModelIsBusy(s32);
typedef struct obj066ChildAMessage2_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj066ChildAMessage2_Struct;
typedef struct obj066ChildAModelPlay2_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj066ChildAModelPlay2_Struct;
void obj066ChildAModelPlay2(obj066ChildAModelPlay2_Struct *arg0, s32 arg1);

extern void msgStartIfIdle(void *);
extern u8 D_8025398C[];
extern u8 D_80253998[];
extern u8 D_802539A4[];
extern u8 D_80253ED4[];
extern u8 D_80253F68[];
extern u8 D_8025401C[];
extern u8 D_802540D0[];
extern f32 D_80259814;
extern f32 D_80259818;
extern f32 D_8025981C;
extern f32 D_80259820;
extern f32 D_80259824;
extern f32 D_80259828;

void obj066ChildACamLine321(obj066ChildAMessage2_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if ((motionModelIsBusy(D_8025A2D4) == 0) && (msgIsDone() != 0)) {
        temp_v0 = arg0->unk92++;
        switch (temp_v0) {
        case 0:
            motionModelPlay(D_8025A2D4, D_8025398C);
            msgStartIfIdle(D_80253ED4);
            return;
        case 1:
            motionModelPlay(D_8025A2D4, D_80253998);
            msgStartIfIdle(D_80253F68);
            return;
        case 2:
            motionModelBlend(D_8025A2D4, D_80253968, 0x14);
            msgStartIfIdle(D_8025401C);
            return;
        case 3:
            motionModelPlay(D_8025A2D4, D_802539A4);
            msgStartIfIdle(D_802540D0);
            return;
        case 4:
            G->unk1E8 = 48.2000008f;
            G->unk1EC = (-121.300003f);
            G->unk1F0 = (-591.700012f);
            G->unk1F4 = 41.4000015f;
            G->unk1F8 = (-118.900002f);
            G->unk1FC = (-480.600006f);
            camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo1.c", 0x321, arg0, 0, 1,
                0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f, G->unk1F4, G->unk1F8,
                G->unk1FC, 0.0f, 35.0f, -1, -1);
            motionModelBlend(D_8025A2D4, D_80253974, 0xA);
            gobjSetMidProc(arg0, obj066ChildAModelPlay2);
            break;
        }
    }
}
