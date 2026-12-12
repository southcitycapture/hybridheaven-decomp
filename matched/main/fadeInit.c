#include "common.h"
extern void gobjSetMidProc(s32, void (*)(void));
extern void dobjCreate(s32, void *);
typedef struct fadeInit_StructState {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 unk15A;
    u8 unk15B;
    u8 unk15C;
    u8 unk15D;
    u8 unk15E;
    u8 pad15F;
    s32 unk160;
    u8 unk164;
} fadeInit_StructState;
struct fadeInStep_Sub {
    u8 pad[0xB];
    s8 unkB;
    u8 pad2[4];
    s16 unk10;
};
struct fadeInStep_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct fadeInStep_Sub *unk30;
};
extern void fadeHold(void *arg0, struct fadeInStep_Struct **arg1);
struct fadeEndHold_Struct {
    u8 pad[0x156];
    s16 unk156;
    u8 pad2[0x15D - 0x158];
    u8 unk15D;
};
extern s32 gfxIsHiResVariant1();


typedef struct fadeInit_StructDraw {
    u8 pad[8];
    u16 flags;
    u8 padA[2];
    void *data;
} fadeInit_StructDraw;
extern fadeInit_StructDraw D_800448F4;
extern s32 camera_create();

struct fadeInStep_Struct;
extern struct fadeEndHold_Struct gGameWork;
void fadeOutStep(s32 arg0, struct fadeInStep_Struct **arg1);
void fadeInStep(s32 arg0, struct fadeInStep_Struct **arg1);
#define S4C0 (*(fadeInit_StructState *)&gGameWork)
typedef struct fadeInit_StructRect {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 pad[4];
    s16 flags, end;
    u8 tail[0x28];
} fadeInit_StructRect;
#define sp2C rect.x
#define sp2E rect.y
#define sp30 rect.w
#define sp32 rect.h
#define sp34 rect.r
#define sp35 rect.g
#define sp36 rect.b
#define sp37 rect.a
#define sp3C rect.flags
#define sp3E rect.end
typedef struct fadeInit_Bits {
    u8 flag : 1;
    u8 mid : 3;
    u8 lo : 4;
} fadeInit_Bits;
void fadeInit(s32 arg0, s32 arg1) {
    fadeInit_StructRect rect;
    s32 var_v0;
    s32 state;
    s32 mode;

    sp2C = 0;
    sp2E = 0;
    sp32 = (sp30 = 320) - 80;
    sp34 = S4C0.unk15A;
    sp35 = S4C0.unk15B;
    sp36 = S4C0.unk15C;
    if (gfxIsHiResVariant1() && (sp34 || sp35 || sp36)) {
        sp2E = 45;
        sp32 = 150;
    }
    state = S4C0.unk15D;
    if (state == 2 || state == 0) {
        sp37 = 255;
        sp3C = 0;
    } else {
        sp37 = 0;
        sp3C = 0x1002;
    }
    sp3E = 0;
    D_800448F4.data = &sp2C;
    mode = S4C0.unk15E;
    if (mode) D_800448F4.flags = 128;
    else D_800448F4.flags = 4;
    if (mode) var_v0 = 128;
    else var_v0 = 4;
    camera_create(var_v0 & 0xFFFF, &D_800448F4, &gGameWork);
    dobjCreate(arg0, &D_800448F4);
    state = S4C0.unk15D;
    if (S4C0.unk15D == 2) S4C0.unk158 = S4C0.unk154;
    else S4C0.unk158 = 0;
    state |= state << 4;
    S4C0.unk15D = state;
    ((fadeInit_Bits *)&S4C0.unk15D)->flag = 1;
    S4C0.unk164 = 1;
    if ((S4C0.unk15D & 0xF) == 0) {
        gobjSetMidProc(arg0, (void (*)(void))fadeHold);
        return;
    }
    if ((S4C0.unk15D & 0xF) == 2) {
        gobjSetMidProc(arg0, (void (*)(void))fadeInStep);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))fadeOutStep);
}
