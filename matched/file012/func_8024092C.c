#include "common.h"
extern u8 gCpuKindMotionTable[];
extern u16 D_80249500;
extern void gobjSetMidProc(void *a0, void *a1);
typedef struct func_802408F0_Struct {
    u8 pad[0x5C];
    void *unk5C;
} func_802408F0_Struct;
void func_80240BD4(func_802408F0_Struct *arg0, s32 arg1);
typedef struct func_80240DA4_SB { u8 pad[0x4]; f32 f4; f32 f8; f32 fC; u8 pad2[2]; s16 s12; } func_80240DA4_SB;
typedef struct func_80240DA4_SH { u8 pad[0x2C]; func_80240DA4_SB *p2C; } func_80240DA4_SH;
typedef struct func_80240DA4_SC { u8 pad[0x24]; func_80240DA4_SH *p24; } func_80240DA4_SC;
void func_80240DA4(func_80240DA4_SC *arg0, s32 arg1, f32 arg2, s32 arg3);


typedef struct func_8024092C_StructA {
    u8 pad[0x36];
    u16 id;
} func_8024092C_StructA;
typedef struct func_8024092C_StructB {
    s32 value;
    s16 x, y;
    f32 f;
} func_8024092C_StructB;
typedef struct func_8024092C_StructC {
    s32 value;
    f32 f;
    s32 pad8;
    s32 param;
} func_8024092C_StructC;
extern s32 randInt(s32);
extern void humanoidSetBodyMotion(s32, func_8024092C_StructB);
extern u32 motionGetLength(func_8024092C_StructB *);

void func_8024092C(func_8024092C_StructA *arg0, s32 arg1)
{
    u32 time;
    func_8024092C_StructB local;
    func_8024092C_StructC *entry;
    u16 n;
    s32 id;

    n = randInt(2);
    id = arg0->id;
    switch (id) {
    case 0x29:
    case 0x2B:
        D_80249500 = n;
        break;
    case 0x11B:
    case 0x11C:
        D_80249500 = n + 2;
        break;
    case 0x31:
        D_80249500 = n + 4;
        break;
    case 0x32:
        D_80249500 = n + 6;
        break;
    case 0x2E:
        D_80249500 = n + 8;
        break;
    case 0x148:
        D_80249500 = 10;
        break;
    case 0xF4:
        D_80249500 = 11;
        break;
    case 0xF5:
        D_80249500 = 12;
        break;
    case 0xF6:
        D_80249500 = 13;
        break;
    case 0x59:
        D_80249500 = 14;
        break;
    case 0xF0:
    case 0xF9:
    case 0xFA:
        D_80249500 = n + 15;
        break;
    case 0x55:
    case 0x5D:
    case 0xF1:
    case 0x11A:
    case 0x11E:
    case 0x149:
        D_80249500 = n + 17;
        break;
    case 0x57:
    case 0x58:
    case 0x4057:
        D_80249500 = n + 18;
        break;
    default:
        D_80249500 = n + 19;
        break;
    }

    entry = &((func_8024092C_StructC *) gCpuKindMotionTable)[D_80249500];
    local.value = entry->value;
    local.f = entry->f;
    local.y = 0;
    local.x = 0;
    humanoidSetBodyMotion(arg1, local);
    time = motionGetLength(&local);
    func_80240DA4((func_80240DA4_SC *) arg0, entry->param, time / 10.0, 10);
    gobjSetMidProc(arg0, func_80240BD4);
}
