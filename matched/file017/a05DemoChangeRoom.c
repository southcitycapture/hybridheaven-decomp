#include "common.h"
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
struct obj082LightsReset_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad1[0xC7C];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    u8 unkF2C;
    u8 unkF2D;
    s8 unkF2E;
    u8 pad2[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};
extern struct obj082LightsReset_Struct gGameWork;
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void evtFlagSet(u16);
extern s32 func_801C3044();


typedef struct {
    u8 pad0[0x9E];
    u16 unk9E;
    u16 unkA0;
    u8 padA2[2];
    u16 unkA4;
} a05DemoChangeRoom_Struct;

void a05DemoIdle(s32 arg0, s32 arg1);

void a05DemoChangeRoom(a05DemoChangeRoom_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        evtFlagSet(arg0->unk9E);
        evtFlagSet(arg0->unkA0);
        dobjSetSegFromKind(arg0, 0x2F8, 9, 0, 0);
        *(u16 *)((u8 *)&gGameWork + 6) = 0;
        *((u8 *)&gGameWork + 0x3A6) = 0;
        *(u16 *)((u8 *)&gGameWork + 4) = arg0->unkA4;
        roomRequestChange(9, *(u16 *)((u8 *)&gGameWork + 4), 1, 1, 1);
        sndPlay(0x14E);
        gobjSetMidProc(arg0, a05DemoIdle);
    }
}
