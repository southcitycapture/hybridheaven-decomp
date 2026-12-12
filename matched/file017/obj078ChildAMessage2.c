#include "common.h"
extern s32 gobjCreateChild();
extern void gobjSetMidProc(void *, void *);
extern s32 msgIsDone(void);
extern void msgStart(void *);
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void evtFlagSet(s32);
extern s32 func_801C2F0C(u16, void *);
typedef struct obj078Init_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x14];
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj078Init_Inner;
typedef struct obj078Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078Init_Inner *unk30;
} obj078Init_Node;
typedef struct obj078Init_Args {
    obj078Init_Node *unk0;
    obj078Init_Node *unk4;
    obj078Init_Node *unk8;
    obj078Init_Node *unkC;
    obj078Init_Node *unk10;
    obj078Init_Node *unk14;
    obj078Init_Node *unk18;
    obj078Init_Node *unk1C;
    obj078Init_Node *unk20;
    obj078Init_Node *unk24;
} obj078Init_Args;
typedef struct obj078Init_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
} obj078Init_Ctx;
typedef struct obj078ChildAPlayerAct4C_Inner { u8 pad[0x4B]; u8 unk4B; } obj078ChildAPlayerAct4C_Inner;
typedef struct obj078ChildAPlayerAct4C_Node { u8 pad[0x30]; obj078ChildAPlayerAct4C_Inner *unk30; } obj078ChildAPlayerAct4C_Node;
typedef struct obj078ChildAPlayerAct4C_Args { u8 pad[8]; obj078ChildAPlayerAct4C_Node *unk8; } obj078ChildAPlayerAct4C_Args;
typedef struct obj078ChildAPlayerAct4C_Ctx { u8 pad[0x92]; u16 unk92; } obj078ChildAPlayerAct4C_Ctx;
void obj078ChildAPlayerAct4C(obj078ChildAPlayerAct4C_Ctx *arg0, obj078ChildAPlayerAct4C_Args *arg1);
extern void obj078ChildACheckFlag13A();
typedef struct obj078ChildACheckFlag13A_A0 { u8 pad0[0x90]; u16 unk90; u8 pad92[6]; f32 unk98; f32 unk9C; f32 unkA0; } obj078ChildACheckFlag13A_A0;
typedef struct obj078ChildACheckFlag13A_In { u8 pad0[8]; f32 unk8; } obj078ChildACheckFlag13A_In;
typedef struct obj078ChildACheckFlag13A_Nd { u8 pad0[0x30]; obj078ChildACheckFlag13A_In *unk30; } obj078ChildACheckFlag13A_Nd;
typedef struct obj078ChildACheckFlag13A_A1 { u8 pad0[4]; obj078ChildACheckFlag13A_Nd *unk4; obj078ChildACheckFlag13A_Nd *unk8; } obj078ChildACheckFlag13A_A1;


extern const u8 D_8025D950[];
extern const u8 D_8025D98C[];
extern const u8 D_8025D9C8[];
extern const u8 D_8025DA04[];
extern const u8 D_8025DA40[];
extern u8 D_80259AAC[];
extern u8 D_80259BE4[];
extern u8 D_80259D38[];
extern u8 D_80259EA4[];
extern u8 D_80259FF0[];
extern u8 D_802596F8[];
typedef struct obj078ChildAMessage2_StructCmd {
    s16 a;
    u8 pad[2];
    s32 b;
    f32 c;
    s16 d;
    u8 padE[0x10];
} obj078ChildAMessage2_StructCmd;

void obj078ChildAMessage2(obj078Init_Ctx *arg0, obj078Init_Args *arg1)
{
    obj078ChildAMessage2_StructCmd cmd;
    u32 state;

    obj078ChildACheckFlag13A((obj078ChildACheckFlag13A_A0 *)arg0, (obj078ChildACheckFlag13A_A1 *)arg1);
    if (msgIsDone()) {
        state = arg0->unk92++;
        switch (state) {
        case 0:
            camera_changeEX(D_8025D950, 0x489, arg0, 0, 1, 0.0f, -44.0f, 41.0f, 0.0f, 0.0f, 3.0f, 28.0f, -1.0f, 0.0f, 55.0f, -1, -1);
            msgStart(D_80259AAC);
            return;
        case 1:
            camera_changeEX(D_8025D98C, 0x493, arg0, 0, 1, 0.0f, -7.0f, 53.0f, 6.0f, 0.0f, 2.0f, 37.0f, -3.0f, 0.0f, 55.0f, -1, -1);
            msgStart(D_80259BE4);
            return;
        case 2:
            camera_changeEX(D_8025D9C8, 0x49D, arg0, 0, 1, 0.0f, 29.0f, 73.0f, 28.0f, 0.0f, 1.0f, 36.0f, 11.0f, 0.0f, 55.0f, -1, -1);
            msgStart(D_80259D38);
            return;
        case 3:
            camera_changeEX(D_8025DA04, 0x4A7, arg0, 0, 1, 0.0f, -100.0f, 6.0f, 10.0f, 0.0f, 3.0f, 22.0f, 10.0f, 0.0f, 55.0f, -1, -1);
            msgStart(D_80259EA4);
            return;
        case 4:
            camera_changeEX(D_8025DA40, 0x4B1, arg0, 0, 1, 0.0f, -15.0f, 44.0f, 0.0f, 0.0f, 2.0f, 42.0f, 0.0f, 0.0f, 55.0f, -1, -1);
            msgStart(D_80259FF0);
            return;
        case 5:
            arg0->unk92 = 0;
            arg1->unk8->unk22 = 1;
            gobjCreateChild(arg0, D_802596F8);
            evtFlagSet(0x139);
            cmd.a = 0x1002;
            cmd.b = 0x3480027;
            cmd.c = 10.0f;
            cmd.d = 20;
            func_801C2F0C(5, &cmd);
            sndPlay(0x18E);
            gobjSetMidProc(arg0, obj078ChildAPlayerAct4C);
            break;
        }
    }
}
