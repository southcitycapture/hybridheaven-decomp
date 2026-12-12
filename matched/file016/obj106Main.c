#include "common.h"
typedef struct obj106Main_Pos {
    u8 pad0[0x4];
    f32 unk4;
} obj106Main_Pos;
typedef struct obj106Main_Actor {
    u8 pad0[0x2C];
    obj106Main_Pos *unk2C;
} obj106Main_Actor;
typedef struct obj106Main_Global {
    u8 pad0[0xE0];
    obj106Main_Actor *unkE0;
    u8 padE4[0x2A4 - 0xE4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xF36 - 0x2AC];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj106Main_Global;
extern obj106Main_Global gGameWork;
typedef struct obj106Main_Step {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} obj106Main_Step;
extern obj106Main_Step gObj106EmitterBSeq[20];
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 randInt(s32);
extern s32 doorIsPassing(void);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 func_801C42DC(u8, u8, u8, u8, u8, u8, s8, s8, s8, u8, u8, u8, s8, s8, s8, u8, u8, u8, u8, f32, f32, u8, f32);
void *a04S05DemoEmitterACreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
void *a04S05DemoEmitterBCreate(f32 arg0, f32 arg1, f32 arg2, u8 arg3);


typedef struct obj106Main_StructSelf {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x52];
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 pad2[0x8];
    u8 unk9D;
} obj106Main_StructSelf;

typedef struct obj106Main_StructSub {
    u8 pad0[0x4D];
    u8 unk4D;
} obj106Main_StructSub;

typedef struct obj106Main_StructObj {
    u8 pad0[0x30];
    obj106Main_StructSub *unk30;
} obj106Main_StructObj;


extern Vec3f D_802497A8[];
extern u8 D_8024EB60[];

void obj106Main(obj106Main_StructSelf *arg0, obj106Main_StructObj **arg1) {
    s32 sp8C;
    s32 idx;
    f32 x;
    s32 sp80;

    sp8C = arg0->unk3C++;
    switch (arg0->unk94) {
    case 0:
        if (sp8C >= 0xF) {
            arg0->unk94 = 1;
            x = gGameWork.unkE0->unk2C->unk4;
            if (x > 180.0f) {
                x = 180.0f;
            }
            camera_changeEX(D_8024EB60, 0x196, arg0, 0, 1, 0.0f, 180.1f, 370.0f, -295.0f, 0.0f,
                          x, 280.0f, -295.0f, 0.0f, 35.0f, -1, -1);
        }
        break;
    case 1:
        func_801C42DC(0x62, 0x32, 0, 0x32, 0xA, 0xA, 0x1E, 0x40, -0x1E, 0xFA, 0x64, 0x5A, -0x1E, -0x40, 0x1E, 0x51, 0x2A, 0xA, 0x60, 5.0f, 1800.0f, 6, 7.0f);
        if (doorIsPassing() == 0) {
            arg0->unk94 = 2;
        }
        break;
    case 2:
        x = gGameWork.unkE0->unk2C->unk4;
        if (x < 180.0f) {
            func_801C3DC8(arg0, 180.1f, 370.0f, -295.0f, x, 280.0f, -295.0f, 0.2f, 35.0f);
        }
        if (doorIsPassing() != 0) {
            arg0->unk94 = 3;
        }
        break;
    case 3:
        func_801C42DC(gGameWork.unkF36, gGameWork.unkF37, gGameWork.unkF38, gGameWork.unkF39, gGameWork.unkF3A, gGameWork.unkF3B, gGameWork.unkF3C, gGameWork.unkF3D, gGameWork.unkF3E, gGameWork.unkF3F, gGameWork.unkF40, gGameWork.unkF41, gGameWork.unkF42, gGameWork.unkF43, gGameWork.unkF44, gGameWork.unkF45, gGameWork.unkF46, gGameWork.unkF47, gGameWork.unkF48, gGameWork.unk2A4, gGameWork.unk2A8, 4, 6.0f);
        break;
    }
    (*arg1)->unk30->unk4D = sp8C * 0.5;
    if (arg0->unk90-- == 0) {
        arg0->unk90 = randInt(0x19) + 5;
        sp80 = randInt(2) % 2;
        a04S05DemoEmitterACreate(randInt(0xFA) - 0x55, 230.0f, sp80 * 0x5A - 0x154, 0.0f, randInt(0x28) / 10.0 + 3.0, (randInt(0xA) - 5) / 100.0);
    }
    if (arg0->unk92-- == 0) {
        idx = arg0->unk9D++;
        if (gObj106EmitterBSeq[idx].unk2 == 0) {
            idx = arg0->unk9D = 0;
        }
        a04S05DemoEmitterBCreate(D_802497A8[gObj106EmitterBSeq[idx].unk0].x, D_802497A8[gObj106EmitterBSeq[idx].unk0].y, D_802497A8[gObj106EmitterBSeq[idx].unk0].z, D_802497A8[gObj106EmitterBSeq[idx].unk0].z != D_802497A8[0].z);
        arg0->unk92 = gObj106EmitterBSeq[idx].unk2;
    }
}
