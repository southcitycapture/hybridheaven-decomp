#include "common.h"

typedef struct obj078ChildAPlayerAct4C_Inner { u8 pad[0x4B]; u8 unk4B; } obj078ChildAPlayerAct4C_Inner;
typedef struct obj078ChildAPlayerAct4C_Node { u8 pad[0x30]; obj078ChildAPlayerAct4C_Inner *unk30; } obj078ChildAPlayerAct4C_Node;
typedef struct obj078ChildAPlayerAct4C_Args { u8 pad[8]; obj078ChildAPlayerAct4C_Node *unk8; } obj078ChildAPlayerAct4C_Args;
typedef struct obj078ChildAPlayerAct4C_Ctx { u8 pad[0x92]; u16 unk92; } obj078ChildAPlayerAct4C_Ctx;
extern void obj078ChildACheckFlag13A();

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 obj078ChildACamLine4F8[];

typedef struct obj078ChildAPlayerAct4C_Struct {
    s16 a;
    s16 pad;
    s32 b;
    f32 c;
    s32 d[5];
} obj078ChildAPlayerAct4C_Struct;

void obj078ChildAPlayerAct4C(obj078ChildAPlayerAct4C_Ctx *arg0, obj078ChildAPlayerAct4C_Args *arg1) {
    obj078ChildAPlayerAct4C_Struct sp;

    obj078ChildACheckFlag13A();
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x4D8, arg0, 0, 2, (0.8f), -91.0f, 21.0f, -8.0f, 4294967296.0f, 1.0f, 11.0f, 4.0f, 0.0f, 55.0f, -1, -1);
    if (func_801C3044() == 0) {
        sp.a = 0x1100;
        sp.b = 0x04100026;
        sp.c = 3.0f;
        func_801C2F0C(4, &sp);
    }
    arg1->unk8->unk30->unk4B += 2;
    if (arg1->unk8->unk30->unk4B >= 0xFE) {
        evtFlagSet(0x13A);
        arg1->unk8->unk30->unk4B = 0xFF;
        arg0->unk92 = 0;
        gobjSetMidProc(arg0, obj078ChildACamLine4F8);
    }
}
