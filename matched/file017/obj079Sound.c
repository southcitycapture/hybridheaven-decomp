#include "context.h"

extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern s32 kindGetAddr(s32, s32);
extern void *doorGetByIndex(s32);
extern s32 roomRequestGroupSpawn(u16);

struct obj079Sound_Mtx;

typedef struct obj079Sound_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct obj079Sound_Mtx *unk30;
} obj079Sound_Node;

typedef struct obj079Sound_Arg1 {
    u8 pad0[4];
    obj079Sound_Node *unk4;
    obj079Sound_Node *unk8;
} obj079Sound_Arg1;

typedef struct obj079Sound_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[6];
    f32 unk44;
    u8 pad2[0x2C];
    s32 unk74;
} obj079Sound_Obj;

typedef struct obj079Sound_Gfx {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad1[4];
    f32 unk48;
} obj079Sound_Gfx;

typedef struct obj079Sound_Mtx {
    u8 pad0[8];
    f32 unk8;
} obj079Sound_Mtx;

typedef struct obj079Sound_Ent {
    u8 pad0[0x24];
    obj079Sound_Node *unk24;
    u8 pad1[0x4C];
    s32 unk74;
} obj079Sound_Ent;

extern void obj079PlayerAct5();

extern void sndPlay(s32);
extern u8 gGameWork[];

typedef struct obj079Sound_gGameWork {
    u8 pad0[0xDC];
    obj079Sound_Gfx *unkDC;
} obj079Sound_gGameWork;

void obj079Sound(obj079Sound_Obj *arg0, obj079Sound_Arg1 *arg1) {
    obj079Sound_Ent *temp_v0_2;
    obj079Sound_Mtx *temp_v1;

    if ((s32) arg0->unk3C++ >= 0x258) {
        func_801C3B2C(2);
        func_801C3B10(1);
        ((obj079Sound_Gfx *) ((obj079Sound_gGameWork *)gGameWork)->unkDC)->unk40 = 0.0f;
        ((obj079Sound_Gfx *) ((obj079Sound_gGameWork *)gGameWork)->unkDC)->unk48 = 0.0f;
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 1;
        arg0->unk3C = 0;
        arg0->unk44 = 0.0f;
        arg0->unk74 = kindGetAddr(0x302, 2);
        temp_v0_2 = doorGetByIndex(0);
        temp_v0_2->unk24->unk22 = 0;
        temp_v1 = temp_v0_2->unk24->unk30;
        temp_v1->unk8 = temp_v1->unk8 - 20.0f;
        temp_v0_2->unk74 = 0;
        roomRequestGroupSpawn(0x20);
        sndPlay(0x18B);
        gobjSetMidProc(arg0, obj079PlayerAct5);
    }
}
