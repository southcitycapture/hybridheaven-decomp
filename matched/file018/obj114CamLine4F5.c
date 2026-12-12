#include "context.h"
s32 obj114CamIfPlayerLow(s32 arg0);
typedef struct obj114CamLine505_StructObj {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine505_StructObj;
typedef struct obj114CamLine505_StructArg0 {
    u8 pad0[0x5C];
    obj114CamLine505_StructObj *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine505_StructArg0;
void obj114CamLine505(obj114CamLine505_StructArg0 *arg0, s32 arg1);
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;

typedef struct obj114CamLine4F5_StructN {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj114CamLine4F5_StructN;
typedef struct obj114CamLine4F5_StructM {
    u8 pad0[0x2C];
    obj114CamLine4F5_StructN *unk2C;
} obj114CamLine4F5_StructM;
typedef struct obj114CamLine4F5_Struct {
    u8 pad0[0x24];
    obj114CamLine4F5_StructM *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
    u8 pad58[4];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine4F5_Struct;
typedef struct obj114CamLine4F5_StructG {
    u8 padx[0xE0];
    obj114CamLine4F5_StructM *unkE0;
} obj114CamLine4F5_StructG;

#define G ((obj114CamLine4F5_StructG *)&gGameWork)
extern const u8 D_8025C300[];
extern f32 D_8025C5C8;
extern void *humanoidGetNodePos(void *, void *, void *, u16);

void obj114CamLine4F5(obj114CamLine4F5_Struct *arg0, s32 arg1) {
    s32 sp6C;
    f32 sp60[3];
    s16 v;

    sp6C = arg0->unk5C;
    if (obj114CamIfPlayerLow((s32)arg0) == 0) {
        if (arg0->unk90 == 0x3F) {
            arg0->unk24->unk2C->unk4 = 0.0f;
            arg0->unk24->unk2C->unk8 = 200.0f;
            arg0->unk24->unk2C->unkC = 360.0f;
            arg0->unk24->unk2C->unk12 = 0;
            G->unkE0->unk2C->unk4 = 0.0f;
            G->unkE0->unk2C->unk8 = 200.0f;
            G->unkE0->unk2C->unkC = 300.0f;
            arg0->unk54 = 0;
            arg0->unk2C = arg0->unk2C & ~0x60;
        }
        humanoidGetNodePos(sp60, arg1, sp6C, 6);
        camera_changeEX(D_8025C300, 0x4F5, arg0, 0, 1, 4.0f, -112.0f, 217.0f, 375.0f, 4294967296.0f, sp60[0], sp60[1], sp60[2], 0.0f, 35.0f, -1, -1);
        motionPlay(arg1, sp6C);
        v = arg0->unk90;
        arg0->unk90 = v - 1;
        if (v == 0) {
            gobjSetMidProc(arg0, (void *)obj114CamLine505);
        }
    }
}
