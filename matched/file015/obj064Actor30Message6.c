#include "common.h"
extern s32 D_80010550(void *, s32);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};
struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};
extern struct obj064PlayerAct5B_Glob gGameWork;
#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
extern void gobjSetMidProc(void *, void *);
extern void msgStart(void *);
extern void humanoidSetNodesMotion();
typedef struct obj064Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
} obj064Actor30Place_Vec;
typedef struct obj064Actor30Message7_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30Message7_Struct;
void obj064Actor30Message7(obj064Actor30Message7_Struct *arg0, s32 arg1, s32 arg2);

extern u8 D_80255078[];
extern obj064Actor30Place_Vec D_80254B18;
extern f32 D_8025A0EC__load_obj064Actor30Message6;
extern f32 D_8025A0F0__load_obj064Actor30Message6;

typedef struct obj064Actor30Message6_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
} obj064Actor30Message6_Struct;

void obj064Actor30Message6(obj064Actor30Message6_Struct *arg0, s32 arg1) {
    s32 a2;
    s32 v1;
    s32 sp5C;

    a2 = arg0->unk5C;
    v1 = arg0->unk90++;
    if (v1 == 0x1E) {
        msgStart(D_80255078);
    }
    if (v1 >= 0x1E) {
        sp5C = D_80010550((void *)arg1, a2);
    }
    if ((D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c", 0x4E5, arg0, 0, 2, 0.12f, GG(0), (-115.4f), GG(2), 0.12f, GG(3), -114.5f, GG(5), 0.0f, 35.0f, -1, -1) == 0) && (v1 >= 0x1F) && (sp5C != 0)) {
        humanoidSetNodesMotion(arg1, D_80254B18, 0xFFFFFF);
        gobjSetMidProc(arg0, obj064Actor30Message7);
    }
}
