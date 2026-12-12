#include "common.h"

typedef struct obj078ChildBFadeIn_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x3F];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildBFadeIn_StructB;
typedef struct obj078ChildBFadeIn_StructA {
    u8 pad0[0x30];
    obj078ChildBFadeIn_StructB *unk30;
} obj078ChildBFadeIn_StructA;
typedef struct func_802543F8_Struct_Inner {
    u8 pad[0x22];
    u8 unk22;
} func_802543F8_Struct_Inner;
typedef struct func_802543F8_Struct {
    u8 pad[0x14];
    func_802543F8_Struct_Inner *unk14;
} func_802543F8_Struct;
typedef struct func_802543F8_Obj {
    u8 pad[0x90];
    s16 unk90;
    s16 unk92;
} func_802543F8_Obj;
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_80257B10_V;
typedef struct func_80253C20_Inner {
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
} func_80253C20_Inner;
typedef struct func_80253C20_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_80253C20_Inner *unk30;
} func_80253C20_Node;
typedef struct func_80253C20_Args {
    func_80253C20_Node *unk0;
    func_80253C20_Node *unk4;
    func_80253C20_Node *unk8;
    func_80253C20_Node *unkC;
    func_80253C20_Node *unk10;
    func_80253C20_Node *unk14;
    func_80253C20_Node *unk18;
    func_80253C20_Node *unk1C;
    func_80253C20_Node *unk20;
    func_80253C20_Node *unk24;
} func_80253C20_Args;
typedef struct func_80253C20_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
} func_80253C20_Ctx;
typedef struct func_80251820_Ctx func_80251820_Ctx;
typedef struct func_80251820_Args func_80251820_Args;
typedef struct func_80251820_Node func_80251820_Node;
typedef struct obj078ChildEInit_StructA {
    u8 pad0[0x90];
    u16 unk90;
} obj078ChildEInit_StructA;
typedef struct obj078ChildEInit_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildEInit_StructI;
typedef struct obj078ChildEInit_StructM {
    u8 pad0[0x30];
    obj078ChildEInit_StructI *unk30;
} obj078ChildEInit_StructM;
typedef struct obj078ChildAInit_Struct {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[4];
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
} obj078ChildAInit_Struct;
typedef struct obj078ChildAInit_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0xC];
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
} obj078ChildAInit_Inner;
typedef struct obj078ChildAInit_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078ChildAInit_Inner *unk30;
} obj078ChildAInit_Node;
typedef struct obj078ChildAInit_Args {
    obj078ChildAInit_Node *unk0;
    obj078ChildAInit_Node *unk4;
    obj078ChildAInit_Node *unk8;
} obj078ChildAInit_Args;
typedef struct obj078ChildEInit_StructP {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj078ChildEInit_StructP;
typedef struct obj078ChildEInit_StructB {
    u8 pad0[0x2C];
    obj078ChildEInit_StructP *unk2C;
} obj078ChildEInit_StructB;
typedef struct obj078ChildEInit_StructG {
    u8 pad0[0xE0];
    obj078ChildEInit_StructB *unkE0;
} obj078ChildEInit_StructG;
struct obj078ChildDWaitFlag139_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
};
struct obj078ChildDWaitFlag139_StructInner {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad1[0x2B];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj078ChildDWaitFlag139_StructOuter {
    u8 pad0[0x30];
    struct obj078ChildDWaitFlag139_StructInner *unk30;
};
typedef struct obj078ChildDInit_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildDInit_In;
typedef struct obj078ChildDInit_Out {
    u8 pad0[0x30];
    obj078ChildDInit_In *unk30;
} obj078ChildDInit_Out;
typedef struct obj078ChildDInit_A0 {
    u8 pad0[0x90];
    s16 unk90;
} obj078ChildDInit_A0;
#define LP2(a, b) a##b
#define LP(a, b) LP2(a, b)
typedef struct func_80251E6C_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80251E6C_Inner;
typedef struct obj078ChildFInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildFInit_StructB;
typedef struct obj078ChildFInit_StructA {
    u8 pad0[0x30];
    obj078ChildFInit_StructB *unk30;
} obj078ChildFInit_StructA;
typedef struct obj078ChildFInit_Obj {
    u8 pad0[0x2C];
    func_80251E6C_Inner *unk2C;
} obj078ChildFInit_Obj;
typedef struct obj078ChildFInit_G {
    u8 pad0[0xE0];
    obj078ChildFInit_Obj *unkE0;
} obj078ChildFInit_G;
#undef LP2
#undef LP
#define HH_PASTE2(a, b) a##b
#define HH_PASTE(a, b) HH_PASTE2(a, b)
typedef struct obj078ChildBInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildBInit_StructB;
typedef struct obj078ChildBInit_StructA {
    u8 pad0[0x30];
    obj078ChildBInit_StructB *unk30;
} obj078ChildBInit_StructA;
typedef struct obj078ChildBInit_Obj {
    u8 pad0[0x90];
    u16 unk90;
} obj078ChildBInit_Obj;
#undef HH_PASTE2
#undef HH_PASTE
#define obj078Sound_Node obj078ChildGInit_NodeQ
#define obj078Sound_Args obj078ChildGInit_ArgsQ
typedef struct { u8 pad[0x28]; } obj078Sound_Args;
typedef struct { u8 pad[0x28]; } obj078Sound_Node;
typedef struct obj078ChildGInit_StructI {
    u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[8];
    f32 f18; f32 f1C; f32 f20; u32 w24; u8 pad28[8];
    u32 w30; u8 pad34[0x14]; u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} obj078ChildGInit_StructI;
typedef struct obj078ChildGInit_StructM {
    u8 pad[0x30]; obj078ChildGInit_StructI *p30;
} obj078ChildGInit_StructM;
#undef obj078Sound_Node
#undef obj078Sound_Args
typedef struct obj078ChildCInit_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildCInit_StructI;
typedef struct obj078ChildCInit_StructN {
    u8 pad0[0x30];
    obj078ChildCInit_StructI *unk30;
} obj078ChildCInit_StructN;
typedef struct obj078ChildCInit_StructA { obj078ChildCInit_StructN *unk0; } obj078ChildCInit_StructA;
typedef struct obj078ChildCInit_StructV { s32 w[4]; } obj078ChildCInit_StructV;
typedef struct obj078ChildCInit_StructC { u8 pad0[0x90]; u16 unk90; } obj078ChildCInit_StructC;
typedef struct obj078ChildAEffects_In { u8 pad0[0x4B]; u8 unk4B; } obj078ChildAEffects_In;
typedef struct obj078ChildAEffects_Node { u8 pad0[0x30]; obj078ChildAEffects_In *unk30; } obj078ChildAEffects_Node;
typedef struct obj078ChildAEffects_A1 { u8 pad0[4]; obj078ChildAEffects_Node *unk4; obj078ChildAEffects_Node *unk8; } obj078ChildAEffects_A1;
typedef struct obj078ChildAEffects_Pos { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } obj078ChildAEffects_Pos;
typedef struct obj078ChildAEffects_G1 { u8 pad0[0x2C]; obj078ChildAEffects_Pos *unk2C; } obj078ChildAEffects_G1;
typedef struct obj078ChildAEffects_G { u8 pad0[0xE0]; obj078ChildAEffects_G1 *unkE0; } obj078ChildAEffects_G;
typedef struct obj078ChildAEffects_A0 {
    u8 pad0[0x40]; f32 unk40; f32 unk44; f32 unk48;
    u8 pad4C[0x92 - 0x4C]; u16 unk92; u8 pad94[4];
    f32 unk98; f32 unk9C; f32 unkA0;
} obj078ChildAEffects_A0;
typedef struct obj078PlayerActs_StructM { s16 a; s32 b; f32 c; s16 d; s32 e; s32 f; s32 g; s32 h; } obj078PlayerActs_StructM;
typedef struct obj078ChildAPlayerAct4C_Inner { u8 pad[0x4B]; u8 unk4B; } obj078ChildAPlayerAct4C_Inner;
typedef struct obj078ChildAPlayerAct4C_Node { u8 pad[0x30]; obj078ChildAPlayerAct4C_Inner *unk30; } obj078ChildAPlayerAct4C_Node;
typedef struct obj078ChildAPlayerAct4C_Args { u8 pad[8]; obj078ChildAPlayerAct4C_Node *unk8; } obj078ChildAPlayerAct4C_Args;
typedef struct obj078ChildAPlayerAct4C_Ctx { u8 pad[0x92]; u16 unk92; } obj078ChildAPlayerAct4C_Ctx;
typedef struct obj078ChildAPlayerAct4C_Struct {
    s16 a;
    s16 pad;
    s32 b;
    f32 c;
    s32 d[5];
} obj078ChildAPlayerAct4C_Struct;
typedef struct obj078ChildBWaitFlag13A_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x3F];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildBWaitFlag13A_StructB;
typedef struct obj078ChildBWaitFlag13A_StructA {
    u8 pad0[0x30];
    obj078ChildBWaitFlag13A_StructB *unk30;
} obj078ChildBWaitFlag13A_StructA;
typedef struct obj078ChildCEnd_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} obj078ChildCEnd_Inner;
typedef struct obj078ChildCEnd_Node {
    u8 pad0[0x30];
    obj078ChildCEnd_Inner *unk30;
} obj078ChildCEnd_Node;
typedef struct obj078ChildCEnd_Args {
    obj078ChildCEnd_Node *unk0;
} obj078ChildCEnd_Args;
struct obj078ChildEWaitFlag13C_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct obj078ChildEWaitFlag13C_Outer {
    u8 pad[0x30];
    struct obj078ChildEWaitFlag13C_Inner *unk30;
};
typedef struct { u8 pad[0x90]; u16 unk90; } obj078Sound_Ctx;
#define func_80251820_Ctx obj078Sound_Ctx
#define func_80251820_Args obj078Sound_Args
#define func_80251820_Node obj078Sound_Node
typedef struct obj078Sound_S { u8 pad[0x24]; struct obj078Sound_T *unk24; } obj078Sound_S;
typedef struct obj078Sound_T { u8 pad[0x30]; u8 *unk30; } obj078Sound_T;
#undef func_80251820_Ctx
#undef func_80251820_Args
#undef func_80251820_Node
typedef struct {
    u8 pad[0x4C];
    u8 unk4C;
} obj077PartsAnimate_Inner;
typedef struct {
    u8 pad[0x30];
    obj077PartsAnimate_Inner *unk30;
} obj077PartsAnimate_Mid;
typedef struct {
    u8 pad[0x10];
    obj077PartsAnimate_Mid *unk10;
    obj077PartsAnimate_Mid *unk14;
} obj077PartsAnimate_Arg1;
typedef struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj077PartsAnimate_Arg0;
#define ZQ(a, b) a##b
#define ZP(a, b) ZQ(a, b)
typedef struct obj078CheckFlag137_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x8];
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} obj078CheckFlag137_Inner;
typedef struct obj078CheckFlag137_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078CheckFlag137_Inner *unk30;
} obj078CheckFlag137_Node;
typedef struct obj078CheckFlag137_Arg1 {
    u8 pad0[0x10];
    obj078CheckFlag137_Node *unk10;
    obj078CheckFlag137_Node *unk14;
    obj078CheckFlag137_Node *unk18;
    obj078CheckFlag137_Node *unk1C;
    obj078CheckFlag137_Node *unk20;
    obj078CheckFlag137_Node *unk24;
} obj078CheckFlag137_Arg1;
typedef struct obj078CheckFlag137_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
    u8 pad92[2];
    s16 unk94;
} obj078CheckFlag137_Arg0;
#undef ZQ
#undef ZP
typedef struct obj078ChildACamLine4F8_Struct {
    u8 pad0[0x92];
    u16 unk92;
    u8 pad94[4];
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
} obj078ChildACamLine4F8_Struct;
typedef struct obj078ChildACheckFlag13A_A0 { u8 pad0[0x90]; u16 unk90; u8 pad92[6]; f32 unk98; f32 unk9C; f32 unkA0; } obj078ChildACheckFlag13A_A0;
typedef struct obj078ChildACheckFlag13A_In { u8 pad0[8]; f32 unk8; } obj078ChildACheckFlag13A_In;
typedef struct obj078ChildACheckFlag13A_Nd { u8 pad0[0x30]; obj078ChildACheckFlag13A_In *unk30; } obj078ChildACheckFlag13A_Nd;
typedef struct obj078ChildACheckFlag13A_A1 { u8 pad0[4]; obj078ChildACheckFlag13A_Nd *unk4; obj078ChildACheckFlag13A_Nd *unk8; } obj078ChildACheckFlag13A_A1;
#ifndef DPRINT
#define DPRINT(args)
#endif
typedef struct obj078ChildAMessage1_Ctx { u8 pad0[0x92]; u16 unk92; } obj078ChildAMessage1_Ctx;
typedef struct obj078ChildAMessage1_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj078ChildAMessage1_Struct;
#undef DPRINT
typedef struct obj078ChildAMessage2_StructCmd {
    s16 a;
    u8 pad[2];
    s32 b;
    f32 c;
    s16 d;
    u8 padE[0x10];
} obj078ChildAMessage2_StructCmd;
typedef struct obj077PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj077PlayerAct1_StructInner;
typedef struct obj077PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj077PlayerAct1_StructInner *inner;
} obj077PlayerAct1_StructOuter;
typedef struct obj078ChildAPlayerAct0_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj078ChildAPlayerAct0_In;
typedef struct obj078ChildAPlayerAct0_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078ChildAPlayerAct0_In *unk30;
} obj078ChildAPlayerAct0_Node;
typedef struct obj078ChildAPlayerAct0_Cmd { s16 a; s32 b; f32 c; s16 d; s32 e; s32 f; s32 g; } obj078ChildAPlayerAct0_Cmd;
typedef struct obj078ChildAPlayerAct3_Struct {
    s16 unk0;
    u8 pad2[2];
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad3[0x10];
} obj078ChildAPlayerAct3_Struct;
typedef struct obj078ChildAPlayerAct3_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj078ChildAPlayerAct3_Arg0;
typedef struct obj078ChildAPlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj078ChildAPlayerAct5_Struct;
typedef struct obj078ChildAPlayerAct5B_Ctx { u8 pad0[0x92]; u16 unk92; } obj078ChildAPlayerAct5B_Ctx;
typedef struct obj078ChildAPlayerAct5B_Node { u8 pad0[0x22]; u8 unk22; } obj078ChildAPlayerAct5B_Node;
typedef struct obj078ChildAPlayerAct5B_Pos { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } obj078ChildAPlayerAct5B_Pos;
typedef struct obj078ChildAPlayerAct5B_Mid { u8 pad0[0x2C]; obj078ChildAPlayerAct5B_Pos *unk2C; } obj078ChildAPlayerAct5B_Mid;
typedef struct obj078ChildAPlayerAct5B_G { u8 pad0[0xE0]; obj078ChildAPlayerAct5B_Mid *unkE0; } obj078ChildAPlayerAct5B_G;
typedef struct obj078ChildAPlayerAct5B_Cmd { s16 a; s32 b; f32 c; s16 d; } obj078ChildAPlayerAct5B_Cmd;
typedef struct obj078ChildCWaitFlag138_StructB {
    u8 pad[0x4A];
    u8 unk4A;
    u8 pad2[2];
    u8 unk4D;
} obj078ChildCWaitFlag138_StructB;
typedef struct obj078ChildCWaitFlag138_StructA {
    u8 pad[0x30];
    obj078ChildCWaitFlag138_StructB *unk30;
} obj078ChildCWaitFlag138_StructA;
typedef struct obj078ChildCWaitFlag138_Arg0 {
    u8 pad[0x90];
    u16 unk90;
} obj078ChildCWaitFlag138_Arg0;
struct obj078ChildFEnd_Struct30 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x4B - 0x24];
    u8 unk4B;
};
struct obj078ChildFEnd_Struct0 {
    u8 pad0[0x30];
    struct obj078ChildFEnd_Struct30 *unk30;
};
typedef struct obj077Sound_Struct2 { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj077Sound_Struct2;
typedef struct obj077Sound_Struct1 { u8 pad[0x2C]; obj077Sound_Struct2 *unk2C; } obj077Sound_Struct1;
typedef struct obj077Sound_Struct0 { u8 pad[0xE0]; obj077Sound_Struct1 *unkE0; } obj077Sound_Struct0;
#define G ((obj077Sound_Struct0 *)D_801BBBF0)
typedef struct func_80251820_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80251820_Inner;
#undef G
typedef struct obj078PlayerActs_StructN { u8 pad0[0x22]; u8 unk22; } obj078PlayerActs_StructN;
typedef struct obj078PlayerActs_StructB { u8 pad0[0x24]; obj078PlayerActs_StructN *unk24; } obj078PlayerActs_StructB;
typedef struct obj078PlayerActs_Struct { u8 pad0[0x90]; u16 unk90; u8 pad92[6]; u16 unk98; } obj078PlayerActs_Struct;
extern s32 func_80133A24(s32);
extern s32 gobjCreateChild();
extern void func_801FBB30(void);
extern void sndPlay(s32);
extern void gobjSetMidProc(void *, void *);
extern u8 D_80259720[];
void func_802543F8(func_802543F8_Obj *arg0, func_802543F8_Struct *arg1);
extern u8 *D_8025DE20;
extern u8 D_801BBBF0[];
void obj078ChildBFadeIn(s32 arg0, obj078ChildBFadeIn_StructA **arg1);
extern s32 func_80126CC0(void *, void *);
extern void func_80126EAC();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8001F74C(void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_8012CF8C(void *, s32 *, s32, s32);
extern s32 func_8012C97C(s32, s32);
extern func_80257B10_V D_80164F40;
extern u8 D_8017AF90[];
extern u8 D_8017B5A8[];
extern u8 D_80259770[];
extern u8 D_80259828[];
extern u8 D_802596E4[];
extern u8 D_8025970C[];
void func_80253C20(func_80253C20_Ctx *arg0, func_80253C20_Args *arg1);
void obj078ChildGGrow(obj078ChildEInit_StructA *arg0, obj078ChildEInit_StructM **arg1);
extern u8 D_80175C58[];
extern u8 D_80259920[];
extern u8 D_80259978[];
void obj078ChildAInit(obj078ChildAInit_Struct *arg0, obj078ChildAInit_Args *arg1);
extern void func_8012D814(s32, s32, s32, f32, s32);
extern u8 D_802599D0[];
void obj078ChildEInit();
void obj078ChildDInit(obj078ChildDInit_A0 *arg0, obj078ChildDInit_Out **arg1);
#define LP2(a, b) a##b
#define LP(a, b) LP2(a, b)
void obj078ChildFInit(s32 arg0, obj078ChildFInit_StructA **arg1);
#undef LP2
#undef LP
#define HH_PASTE2(a, b) a##b
#define HH_PASTE(a, b) HH_PASTE2(a, b)
void obj078ChildBInit(obj078ChildBInit_Obj *arg0, obj078ChildBInit_StructA **arg1);
#undef HH_PASTE2
#undef HH_PASTE
#define obj078Sound_Node obj078ChildGInit_NodeQ
#define obj078Sound_Args obj078ChildGInit_ArgsQ
void obj078ChildGInit(void *arg0, obj078ChildGInit_StructM **arg1);
#undef obj078Sound_Node
#undef obj078Sound_Args
void obj078ChildCInit(obj078ChildCInit_StructC *arg0, obj078ChildCInit_StructA *arg1);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
void obj078ChildAEffects(obj078ChildAEffects_A0 *arg0, obj078ChildAEffects_A1 *arg1);
void obj078ChildAIdle(s32 arg0, s32 arg1);
extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
void obj078ChildAPlayerAct4B(void *arg0);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj078ChildAPlayerAct4C(obj078ChildAPlayerAct4C_Ctx *arg0, obj078ChildAPlayerAct4C_Args *arg1);
extern void gobjDestroy();
void obj078ChildBWaitFlag13A(s32 arg0, void **arg1);
void obj078ChildCEnd(s32 arg0, obj078ChildCEnd_Args *arg1);
void obj078ChildEWaitFlag13C(s32 arg0, void **arg1);
#define func_80251820_Ctx obj078Sound_Ctx
#define func_80251820_Args obj078Sound_Args
#define func_80251820_Node obj078Sound_Node
extern s32 func_801518D4(u8, u8, s32);
void obj078Sound(obj078Sound_Ctx *arg0, obj078Sound_S *arg1);
#undef func_80251820_Ctx
#undef func_80251820_Args
#undef func_80251820_Node
void obj077PartsAnimate(obj077PartsAnimate_Arg0 *arg0, obj077PartsAnimate_Arg1 *arg1);
extern const u8 D_8025D914[];
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
#define ZQ(a, b) a##b
#define ZP(a, b) ZQ(a, b)
void obj078CheckFlag137(obj078CheckFlag137_Arg0 *arg0, obj078CheckFlag137_Arg1 *arg1);
#undef ZQ
#undef ZP
extern s32 D_8025DE24;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 randInt(s32);
extern void func_80133980(s32);
extern u8 D_8025975C[];
void obj078ChildACamLine4F8(obj078ChildACamLine4F8_Struct *arg0, void *arg1);
void obj078ChildACheckFlag13A(obj078ChildACheckFlag13A_A0 *arg0, obj078ChildACheckFlag13A_A1 *arg1);
#ifndef DPRINT
#define DPRINT(args)
#endif
extern void func_800179B0(void *);
extern void func_800208C4(s32);
extern u8 D_80259A30[];
void obj078ChildAMessage1(obj078ChildAMessage1_Ctx *arg0);
#undef DPRINT
extern s32 func_800178E8(void);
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
void obj078ChildAMessage2();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern obj077PlayerAct1_StructOuter *D_801BBCD0;
extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void D_80005700(s32);
void obj078ChildAPlayerAct0();
extern s32 func_801C2FF8(void);
void obj078ChildAPlayerAct3(obj078ChildAPlayerAct3_Arg0 *arg0);
void obj078ChildAPlayerAct4();
void obj078ChildAPlayerAct5(s16 *arg0);
extern const u8 D_8025DB6C[];
extern u8 D_80259734[];
extern u8 D_80259748[];
void obj078ChildAPlayerAct5B(obj078ChildAPlayerAct5B_Ctx *arg0, obj078ChildAPlayerAct5B_Node **arg1);
void obj078ChildCWaitFlag138(obj078ChildCWaitFlag138_Arg0 *arg0, obj078ChildCWaitFlag138_StructA **arg1);
void obj078ChildDWaitFlag139();
void obj078ChildFEnd(s32 arg0, struct obj078ChildFEnd_Struct0 **arg1);
#define G ((obj077Sound_Struct0 *)D_801BBBF0)
void obj078ChildFWaitFlag13C();
#undef G
void obj078PlayerActs(obj078PlayerActs_Struct *arg0, obj078PlayerActs_StructB *arg1);
void obj078WaitFlag13D();






void obj077PartsAnimate(obj077PartsAnimate_Arg0 *arg0, obj077PartsAnimate_Arg1 *arg1) {
    arg1->unk10->unk30->unk4C = (u32)arg0->unk90 * 0.5;
    arg1->unk14->unk30->unk4C = (u32)arg0->unk92 * 0.5;
    arg0->unk90++;
    arg0->unk92--;
}

#define func_802543F8 func_802543F8__func_80253C20
void func_802543F8(func_802543F8_Obj *arg0, func_802543F8_Struct *arg1);






void func_80253C20(func_80253C20_Ctx *arg0, func_80253C20_Args *arg1) {
    s32 sp30[4];

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        *(func_80257B10_V *) sp30 = D_80164F40;
        sp30[1] = 0x80000900;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000900;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000900;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000900;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000900;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000600;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000600;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000600;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000900;
        dobjCreate(arg0, sp30);
        sp30[1] = 0x80000300;
        dobjCreate(arg0, sp30);
        gobjCollectDobjs(arg0);
        func_8012C89C(arg0, 0, 0x303, 0);
        arg1->unk0->unk30->unk24 = arg1->unk0->unk30->unk24 | 0x400;
        arg1->unk0->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
        arg1->unk0->unk30->unk4C = D_801BBBF0[0xF32];
        arg1->unk0->unk30->unk4D = D_801BBBF0[0xF33];
        arg1->unk0->unk30->unk4E = D_801BBBF0[0xF34];
        arg1->unk0->unk30->unk4F = D_801BBBF0[0xF35];
        func_8012C89C(arg0, 1, 0x302, 0x1F);
        arg1->unk4->unk30->unk24 = arg1->unk4->unk30->unk24 | 0x400;
        arg1->unk4->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
        arg1->unk4->unk30->unk4C = D_801BBBF0[0xF32];
        arg1->unk4->unk30->unk4D = D_801BBBF0[0xF33];
        arg1->unk4->unk30->unk4E = D_801BBBF0[0xF34];
        arg1->unk4->unk30->unk4F = D_801BBBF0[0xF35];
        func_8012C89C(arg0, 2, 0x303, 1);
        arg1->unk8->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
        arg1->unk8->unk30->unk24 = arg1->unk8->unk30->unk24 | 0x400;
        arg1->unk8->unk30->unk4C = D_801BBBF0[0xF32];
        arg1->unk8->unk30->unk4D = D_801BBBF0[0xF33];
        arg1->unk8->unk30->unk4E = D_801BBBF0[0xF34];
        arg1->unk8->unk30->unk4F = D_801BBBF0[0xF35];
        func_8012C89C(arg0, 3, 0x303, 3);
        arg1->unkC->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
        arg1->unkC->unk30->unk24 = arg1->unkC->unk30->unk24 | 0x400;
        arg1->unkC->unk30->unk4C = D_801BBBF0[0xF32];
        arg1->unkC->unk30->unk4D = D_801BBBF0[0xF33];
        arg1->unkC->unk30->unk4E = D_801BBBF0[0xF34];
        arg1->unkC->unk30->unk4F = D_801BBBF0[0xF35];
        func_8012C89C(arg0, 4, 0x302, 0x21);
        arg1->unk10->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
        arg1->unk10->unk30->unk24 = arg1->unk10->unk30->unk24 | 0x400;
        arg1->unk10->unk30->unk4 = 0.0f;
        arg1->unk10->unk30->unk8 = 38.0f;
        arg1->unk10->unk30->unkC = 0.0f;
        arg1->unk10->unk30->unk4C = D_801BBBF0[0xF32];
        arg1->unk10->unk30->unk4D = D_801BBBF0[0xF33];
        arg1->unk10->unk30->unk4E = D_801BBBF0[0xF34];
        arg1->unk10->unk30->unk4F = D_801BBBF0[0xF35];
        func_8012C89C(arg0, 5, 0x302, 0x22);
        arg1->unk14->unk30->unk24 = arg1->unk14->unk30->unk24 | 0x100;
        arg1->unk14->unk30->unk30 = (s32) D_8017B5A8 | 0x40000000;
        arg1->unk14->unk30->unk48 = 0xFF;
        arg1->unk14->unk30->unk49 = 0xFF;
        arg1->unk14->unk30->unk4A = 0xFF;
        arg1->unk14->unk30->unk4B = 0x4C;
        func_8012C89C(arg0, 6, 0x302, 0x23);
        func_8012CF8C(arg0, &arg1->unk18->unk30->unk40, 0x302, 0x24);
        arg1->unk18->unk30->unk24 = arg1->unk18->unk30->unk24 | 0x4100;
        arg1->unk18->unk30->unk30 = (s32) D_80259770 | 0x40000000;
        arg1->unk18->unk30->unk48 = 0;
        arg1->unk18->unk30->unk49 = 0xFF;
        arg1->unk18->unk30->unk4A = 0x7D;
        arg1->unk18->unk30->unk4B = 8;
        arg1->unk18->unk30->unk4C = 0;
        arg1->unk18->unk30->unk4D = 0;
        arg1->unk18->unk30->unk4E = 0xFF;
        arg1->unk18->unk30->unk4F = 0xFF;
        func_8012C89C(arg0, 7, 0x302, 0x25);
        func_8012CF8C(arg0, &arg1->unk1C->unk30->unk40, 0x302, 0x26);
        arg1->unk1C->unk30->unk24 = arg1->unk1C->unk30->unk24 | 0x4100;
        arg1->unk1C->unk30->unk30 = (s32) D_80259770 | 0x40000000;
        arg1->unk1C->unk30->unk48 = 0xFF;
        arg1->unk1C->unk30->unk49 = 0x78;
        arg1->unk1C->unk30->unk4A = 0;
        arg1->unk1C->unk30->unk4B = 0x4C;
        arg1->unk1C->unk30->unk4C = 0;
        arg1->unk1C->unk30->unk4D = 0;
        arg1->unk1C->unk30->unk4E = 0xFF;
        arg1->unk1C->unk30->unk4F = 0xFF;
        arg1->unk1C->unk22 = 0;
        func_8012C89C(arg0, 8, 0x303, 4);
        func_8012CF8C(arg0, &arg1->unk20->unk30->unk40, 0x2F8, 0xF);
        arg1->unk20->unk30->unk24 = arg1->unk20->unk30->unk24 | 0x4000;
        arg1->unk20->unk30->unk30 = (s32) D_80259828 | 0x40000000;
        arg1->unk20->unk30->unk4C = 0;
        arg1->unk20->unk30->unk4D = 0;
        arg1->unk20->unk30->unk4E = 0xFF;
        arg1->unk20->unk30->unk4F = 0xFF;
        func_8012C89C(arg0, 9, 0x304, 0);
        func_8012CF8C(arg0, &arg1->unk24->unk30->unk40, 0x2F8, 0x12);
        arg1->unk24->unk30->unk24 = arg1->unk24->unk30->unk24 | 0x4100;
        arg1->unk24->unk30->unk30 = (s32) D_80259770 | 0x40000000;
        arg1->unk24->unk30->unk48 = 0xFF;
        arg1->unk24->unk30->unk49 = 0xFF;
        arg1->unk24->unk30->unk4A = 0xFF;
        arg1->unk24->unk30->unk4B = 0;
        arg1->unk24->unk30->unk4C = 0;
        arg1->unk24->unk30->unk4D = 0;
        arg1->unk24->unk30->unk4E = 0xFF;
        arg1->unk24->unk30->unk4F = 0xFF;
        arg1->unk24->unk22 = 0;
        arg0->unk90 = 0;
        arg0->unk92 = 0;
        arg0->unk96 = 0;
        arg0->unk94 = 2;
        arg0->unk2C = 0x800;
        arg0->unk74 = func_8012C97C(0x303, 2);
        D_8025DE20 = (u8 *) gobjCreateChild(arg0, D_802596E4);
        gobjCreateChild(arg0, D_8025970C);
        func_8001F74C(arg0);
        gobjSetMidProc(arg0, (void *) func_802543F8);
    }
}
#undef func_802543F8

#define obj078CheckFlag137 obj078CheckFlag137__func_802543F8
#define obj078WaitFlag13D obj078WaitFlag13D__func_802543F8

extern void obj078CheckFlag137(void *, void *);
extern u8 obj078WaitFlag13D[];




void func_802543F8(func_802543F8_Obj *arg0, func_802543F8_Struct *arg1) {
    obj078CheckFlag137(arg0, arg1);
    if (func_80133A24(0x138) != 0) {
        arg1->unk14->unk22 = 0;
        gobjCreateChild(arg0, D_80259720);
        arg0->unk90 = 0;
        arg0->unk92 = 0;
        func_801FBB30();
        sndPlay(8);
        gobjSetMidProc(arg0, obj078WaitFlag13D);
    }
}
#undef obj078CheckFlag137
#undef obj078WaitFlag13D

#define func_80253C20_Args func_80253C20_Args__obj078WaitFlag13D
#define func_80253C20_Ctx func_80253C20_Ctx__obj078WaitFlag13D
#define func_80253C20_Inner func_80253C20_Inner__obj078WaitFlag13D
#define func_80253C20_Node func_80253C20_Node__obj078WaitFlag13D
#define obj078CheckFlag137 obj078CheckFlag137__obj078WaitFlag13D
#define obj078CheckFlag137_Arg0 obj078CheckFlag137_Arg0__obj078WaitFlag13D
#define obj078CheckFlag137_Arg1 obj078CheckFlag137_Arg1__obj078WaitFlag13D
#define obj078CheckFlag137_Inner obj078CheckFlag137_Inner__obj078WaitFlag13D
#define obj078CheckFlag137_Node obj078CheckFlag137_Node__obj078WaitFlag13D
#define obj078PlayerActs obj078PlayerActs__obj078WaitFlag13D
#define obj078PlayerActs_Struct obj078PlayerActs_Struct__obj078WaitFlag13D
#define obj078PlayerActs_StructB obj078PlayerActs_StructB__obj078WaitFlag13D
#define obj078PlayerActs_StructN obj078PlayerActs_StructN__obj078WaitFlag13D
typedef struct func_80253C20_Inner {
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
} func_80253C20_Inner;
typedef struct func_80253C20_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_80253C20_Inner *unk30;
} func_80253C20_Node;
typedef struct func_80253C20_Args {
    func_80253C20_Node *unk0;
    func_80253C20_Node *unk4;
    func_80253C20_Node *unk8;
    func_80253C20_Node *unkC;
    func_80253C20_Node *unk10;
    func_80253C20_Node *unk14;
    func_80253C20_Node *unk18;
    func_80253C20_Node *unk1C;
    func_80253C20_Node *unk20;
    func_80253C20_Node *unk24;
} func_80253C20_Args;
typedef struct func_80253C20_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
} func_80253C20_Ctx;
typedef struct obj078PlayerActs_Struct { u8 pad0[0x90]; u16 unk90; u8 pad92[6]; u16 unk98; } obj078PlayerActs_Struct;
typedef struct obj078PlayerActs_StructN { u8 pad0[0x22]; u8 unk22; } obj078PlayerActs_StructN;
typedef struct obj078PlayerActs_StructB { u8 pad0[0x24]; obj078PlayerActs_StructN *unk24; } obj078PlayerActs_StructB;
void obj078PlayerActs(obj078PlayerActs_Struct *arg0, obj078PlayerActs_StructB *arg1);
extern void obj078CheckFlag137(void *, void *);
typedef struct obj078CheckFlag137_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
    u8 pad92[2];
    s16 unk94;
} obj078CheckFlag137_Arg0;
typedef struct obj078CheckFlag137_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x8];
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} obj078CheckFlag137_Inner;
typedef struct obj078CheckFlag137_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078CheckFlag137_Inner *unk30;
} obj078CheckFlag137_Node;
typedef struct obj078CheckFlag137_Arg1 {
    u8 pad0[0x10];
    obj078CheckFlag137_Node *unk10;
    obj078CheckFlag137_Node *unk14;
    obj078CheckFlag137_Node *unk18;
    obj078CheckFlag137_Node *unk1C;
    obj078CheckFlag137_Node *unk20;
    obj078CheckFlag137_Node *unk24;
} obj078CheckFlag137_Arg1;


void obj078WaitFlag13D(func_80253C20_Ctx *arg0, func_80253C20_Args *arg1) {
    func_80253C20_Node *node;
    func_80253C20_Inner *inner;

    obj078CheckFlag137((obj078CheckFlag137_Arg0 *) arg0, (obj078CheckFlag137_Arg1 *) arg1);
    D_801BBBF0[0x208] = (u32) (func_8001EAD0((s16) ((arg0->unk90 * 0x12C) % 8192)) * 127.0f + 128.0f);
    D_801BBBF0[0x209] = (u32) (func_8001EAD0((s16) ((arg0->unk90 * 0x15E) % 8192)) * 127.0f + 128.0f);
    D_801BBBF0[0x20A] = (u32) (func_8001EAD0((s16) ((arg0->unk90 * 0x190) % 8192)) * 127.0f + 128.0f);
    D_801BBBF0[0x204] = 0xFF;
    D_801BBBF0[0x205] = 0xFF;
    D_801BBBF0[0x206] = 0xFF;
    if (arg0->unk90 == 2) {
        arg1->unk4->unk22 = 0;
    }
    node = arg1->unk18;
    if (node->unk22 != 0) {
        inner = node->unk30;
        inner->unk4B -= 4;
        node = arg1->unk18;
        if (node->unk30->unk4B < 4) {
            node->unk22 = 0;
        }
    }
    if (func_80133A24(0x13D) != 0) {
        arg0->unk90 = 0;
        arg0->unk2C = 0xC00;
        gobjSetMidProc(arg0, (void *) obj078PlayerActs);
        return;
    }
    arg0->unk90++;
    arg0->unk92--;
}
#undef func_80253C20_Args
#undef func_80253C20_Ctx
#undef func_80253C20_Inner
#undef func_80253C20_Node
#undef obj078CheckFlag137
#undef obj078CheckFlag137_Arg0
#undef obj078CheckFlag137_Arg1
#undef obj078CheckFlag137_Inner
#undef obj078CheckFlag137_Node
#undef obj078PlayerActs
#undef obj078PlayerActs_Struct
#undef obj078PlayerActs_StructB
#undef obj078PlayerActs_StructN

#define gobjSetMidProc gobjSetMidProc__obj078PlayerActs
#define obj078CheckFlag137 obj078CheckFlag137__obj078PlayerActs
#define obj078PlayerActs_StructM obj078PlayerActs_StructM__obj078PlayerActs
#define obj078Sound obj078Sound__obj078PlayerActs
extern void gobjSetMidProc();
extern void obj078Sound();
extern void obj078CheckFlag137(void *, void *);
typedef struct obj078PlayerActs_StructM { s16 a; s32 b; f32 c; s16 d; s32 e; s32 f; s32 g; s32 h; } obj078PlayerActs_StructM;
void obj078PlayerActs(obj078PlayerActs_Struct *arg0, obj078PlayerActs_StructB *arg1) {
    obj078PlayerActs_StructM m;
    s32 t;

    t = arg0->unk90++;
    obj078CheckFlag137(arg0, arg1);
    if (t >= 0x3C) {
        if (t == 0x3C) {
            sndPlay(0x193);
            func_801518D4(0, 1, 0x3C);
            func_801C2F0C(0, NULL);
        } else if (t == 0x3D) {
            m.a = 0x1000;
            m.b = 0x0410002C;
            m.d = 0xA;
            m.c = 5.0f;
            func_801C2F0C(5, &m);
        } else if (func_801C3044() == 0) {
            m.a = 0x1100;
            m.b = 0x04100026;
            m.c = 3.0f;
            func_801C2F0C(4, &m);
        }
        if (!(t % 2)) {
            func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x360, arg0, 0, 1, 0.0f, -60.0f, 20.0f, 17.0f, 0.0f, -83.0f, 10.0f, -6.0f, 0.0f, 55.0f, -1, -1);
        } else {
            func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x365, arg0, 0, 1, 0.0f, -60.0f, 19.0f, 17.0f, 0.0f, -83.0f, 9.0f, -6.0f, 0.0f, 55.0f, -1, -1);
        }
        arg0->unk98 = -arg0->unk98;
        if (t >= 0x78) {
            func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x36E, arg0, 0, 1, 0.0f, 120.0f, 166.0f, 174.0f, 0.0f, -35.0f, -9.0f, -39.0f, 0.0f, 55.0f, -1, -1);
            arg0->unk90 = 0;
            arg1->unk24->unk22 = 1;
            func_801518D4(0, 0, 0x1E);
            gobjSetMidProc(arg0, obj078Sound);
        }
    }
}
#undef gobjSetMidProc
#undef obj078CheckFlag137
#undef obj078PlayerActs_StructM
#undef obj078Sound

#define obj078ChangeRoom obj078ChangeRoom__obj078Sound
#define obj078CheckFlag137 obj078CheckFlag137__obj078Sound
#define obj078Sound_Args obj078Sound_Args__obj078Sound
#define obj078Sound_Node obj078Sound_Node__obj078Sound
typedef struct { u8 pad[0x28]; } obj078Sound_Args;
typedef struct { u8 pad[0x28]; } obj078Sound_Node;
#define func_80251820_Ctx obj078Sound_Ctx
#define func_80251820_Args obj078Sound_Args
#define func_80251820_Node obj078Sound_Node
extern void obj078CheckFlag137(void *, void *);
void obj078ChangeRoom(obj078Sound_Ctx *arg0, u16 arg1);

void obj078Sound(obj078Sound_Ctx *arg0, obj078Sound_S *arg1) {
    s32 sp24;
    u8 *p;

    sp24 = arg0->unk90++;
    obj078CheckFlag137(arg0, arg1);
    if (sp24 >= 0xF) {
        if (sp24 == 0xF) {
            sndPlay(0x192);
        }
        p = arg1->unk24->unk30;
        if (p[0x4B] < 0x4C) {
            p[0x4B] += 2;
        }
    }
    if (sp24 >= 0x5A) {
        arg0->unk90 = 0;
        *(f32 *)(D_801BBBF0 + 0x1EC) = 166.0f;
        func_801518D4(0, 5, 0xF);
        gobjSetMidProc(arg0, obj078ChangeRoom);
    }
}
#undef obj078ChangeRoom
#undef obj078CheckFlag137
#undef obj078Sound_Args
#undef obj078Sound_Node
#undef func_80251820_Ctx
#undef func_80251820_Args
#undef func_80251820_Node

#pragma GLOBAL_ASM("asm/nonmatchings/file017/80253A80/_ro_obj078ChangeRoom.s")

#define obj078Sound_Ctx obj078Sound_Ctx__obj078ChangeRoom
typedef struct { u8 pad[0x90]; u16 unk90; } obj078Sound_Ctx;


void obj078ChangeRoom(obj078Sound_Ctx *arg0, u16 arg1) {
    arg1 = arg0->unk90;
    arg0->unk90 = arg1 + 1;
    if (arg1 < 0x1E) {
        *(f32 *)(D_801BBBF0 + 0x1EC) += -23.0f;
    } else if (arg1 < 0x96) {
        *(f32 *)(D_801BBBF0 + 0x1EC) += -5.0f;
    }
    func_8011AAF4(D_8025D914, 0x3A7, arg0, 0, 1, 0.0f, 120.0f, *(f32 *)(D_801BBBF0 + 0x1EC), 174.0f, 0.0f, -35.0f, -9.0f, -39.0f, 0.0f, 55.0f, -1, -1);
    if (arg1 == 0x96) {
        D_801BBBF0[0x3A6] = 0;
        *(u16 *)(D_801BBBF0 + 4) = 0x29;
        func_8012FE50(9, *(u16 *)(D_801BBBF0 + 4), 1, 1, 1);
    }
}
#undef obj078Sound_Ctx

#define obj078ChildAPlayerAct3 obj078ChildAPlayerAct3__obj078ChildAInit






extern void obj078ChildAPlayerAct3(void *arg0);
void obj078ChildAInit(obj078ChildAInit_Struct *arg0, obj078ChildAInit_Args *arg1) {
    f32 k;
    struct { s32 a[3]; } sp20;

    *(func_80257B10_V *)&sp20 = D_80164F40;
    sp20.a[1] = 0x80000300;
    dobjCreate(arg0, &sp20);
    sp20.a[1] = 0x80000300;
    dobjCreate(arg0, &sp20);
    sp20.a[1] = 0x80000300;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012CF8C(arg0, &arg1->unk0->unk30->unk40, 0x375, 0);
    k = 0.0399999991f;
    arg1->unk0->unk30->unk24 |= 0x60300;
    arg1->unk0->unk30->unk30 = (u32)D_80175C58 | 0x40000000;
    arg1->unk0->unk30->unk18 = k;
    arg1->unk0->unk30->unk1C = k;
    arg1->unk0->unk30->unk20 = k;
    arg1->unk0->unk30->unk48 = 0xFF;
    arg1->unk0->unk30->unk49 = 0xFF;
    arg1->unk0->unk30->unk4A = 0xFF;
    arg1->unk0->unk30->unk4B = 0xFF;
    arg1->unk0->unk30->unk4C = 0x1A;
    arg1->unk0->unk30->unk4D = 0xFF;
    arg1->unk0->unk30->unk4E = 0x66;
    arg1->unk0->unk22 = 0;
    func_8012C89C(arg0, 1, 0x4D9, 0);
    k = 0.00999999978f;
    arg1->unk4->unk30->unk24 |= 0x500;
    arg1->unk4->unk30->unk30 = (u32)D_80259920 | 0x40000000;
    arg1->unk4->unk30->unk18 = k;
    arg1->unk4->unk30->unk1C = k;
    arg1->unk4->unk30->unk20 = k;
    arg1->unk4->unk30->unk48 = 0;
    arg1->unk4->unk30->unk49 = 0;
    arg1->unk4->unk30->unk4A = 0;
    arg1->unk4->unk30->unk4B = 0xFF;
    arg1->unk4->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk4->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk4->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk4->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 2, 0x4D9, 0);
    k = 0.00999000017f;
    arg1->unk8->unk30->unk24 |= 0x100;
    arg1->unk8->unk30->unk30 = (u32)D_80259978 | 0x40000000;
    arg1->unk8->unk30->unk18 = k;
    arg1->unk8->unk30->unk1C = k;
    arg1->unk8->unk30->unk20 = k;
    arg1->unk8->unk30->unk48 = 0;
    arg1->unk8->unk30->unk49 = 0;
    arg1->unk8->unk30->unk4A = 0;
    arg1->unk8->unk30->unk4B = 0;
    arg1->unk8->unk22 = 0;
    arg0->unk90 = 0;
    arg0->unk92 = 0;
    arg0->unk98 = 0.0f;
    arg0->unk9C = 0.0f;
    arg0->unkA0 = 0.0f;
    func_8001F74C(arg0);
    gobjSetMidProc(arg0, obj078ChildAPlayerAct3);
}
#undef obj078ChildAPlayerAct3

#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildAPlayerAct3
#define obj078ChildAPlayerAct4 obj078ChildAPlayerAct4__obj078ChildAPlayerAct3

extern void obj078ChildACheckFlag13A();
extern void obj078ChildAPlayerAct4(func_802543F8_Obj *arg0);



void obj078ChildAPlayerAct3(obj078ChildAPlayerAct3_Arg0 *arg0) {
    obj078ChildAPlayerAct3_Struct sp18;

    obj078ChildACheckFlag13A();
    if ((func_80133A24(0x138) != 0) && (func_801C2FF8() != 0)) {
        sp18.unk0 = 0;
        sp18.unk4 = 0x04100026;
        sp18.unkC = 0xF;
        sp18.unk8 = 3.0f;
        func_801C2F0C(3, &sp18);
        arg0->unk90 = 0;
        sndPlay(0x18D);
        gobjSetMidProc(arg0, obj078ChildAPlayerAct4);
    }
}
#undef obj078ChildACheckFlag13A
#undef obj078ChildAPlayerAct4

#define func_802543F8_Obj func_802543F8_Obj__obj078ChildAPlayerAct4
#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildAPlayerAct4
#define obj078ChildAMessage1 obj078ChildAMessage1__obj078ChildAPlayerAct4
#define obj078PlayerActs_StructM obj078PlayerActs_StructM__obj078ChildAPlayerAct4
typedef struct func_802543F8_Obj {
    u8 pad[0x90];
    s16 unk90;
    s16 unk92;
} func_802543F8_Obj;
typedef struct obj078PlayerActs_StructM { s16 a; s32 b; f32 c; s16 d; s32 e; s32 f; s32 g; s32 h; } obj078PlayerActs_StructM;

extern void obj078ChildACheckFlag13A();
extern void obj078ChildAMessage1();

void obj078ChildAPlayerAct4(func_802543F8_Obj *arg0) {
    obj078PlayerActs_StructM command;

    obj078ChildACheckFlag13A();
    if (func_801C3044() == 0) {
        command.a = 0x1100;
        command.b = 0x04100026;
        command.c = 3.0f;
        func_801C2F0C(4, &command);
        arg0->unk92 = 0;
        gobjSetMidProc(arg0, obj078ChildAMessage1);
    }
}
#undef func_802543F8_Obj
#undef obj078ChildACheckFlag13A
#undef obj078ChildAMessage1
#undef obj078PlayerActs_StructM

#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildAMessage1
#define obj078ChildAPlayerAct5 obj078ChildAPlayerAct5__obj078ChildAMessage1

#ifndef DPRINT
#define DPRINT(args)
#endif
extern void obj078ChildACheckFlag13A();
extern void obj078ChildAPlayerAct5(s16 *arg0);



void obj078ChildAMessage1(obj078ChildAMessage1_Ctx *arg0) {
    obj078ChildAMessage1_Struct state;
    s32 count;

    count = arg0->unk92++;
    obj078ChildACheckFlag13A();
    if (count >= 0x78) {
        DPRINT((&state));
        func_800179B0(D_80259A30);
        func_800208C4(0x73);
        gobjSetMidProc(arg0, obj078ChildAPlayerAct5);
    }
}
#undef obj078ChildACheckFlag13A
#undef obj078ChildAPlayerAct5
#undef DPRINT

#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildAPlayerAct5
#define obj078ChildAPlayerAct4B obj078ChildAPlayerAct4B__obj078ChildAPlayerAct5

extern void obj078ChildACheckFlag13A();
extern void obj078ChildAPlayerAct4B(void *arg0);


void obj078ChildAPlayerAct5(s16 *arg0) {
    obj078ChildAPlayerAct5_Struct sp18;

    obj078ChildACheckFlag13A();
    if (func_800178E8() != 0) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x03480027;
        sp18.unkC = 0xA;
        sp18.unk8 = 4.0f;
        func_801C2F0C(5, &sp18);
        arg0[0x92 / 2] = 0;
        gobjSetMidProc(arg0, obj078ChildAPlayerAct4B);
    }
}
#undef obj078ChildACheckFlag13A
#undef obj078ChildAPlayerAct4B

#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildAPlayerAct4B
#define obj078ChildAMessage2 obj078ChildAMessage2__obj078ChildAPlayerAct4B

extern void obj078ChildACheckFlag13A();
extern void obj078ChildAMessage2();

void obj078ChildAPlayerAct4B(void *arg0) {
    obj078PlayerActs_StructM command;

    obj078ChildACheckFlag13A();
    if (func_801C3044() == 0) {
        command.a = 0x1100;
        command.b = 0x03480028;
        command.c = 4.0f;
        func_801C2F0C(4, &command);
        ((s16 *)arg0)[0x92 / 2] = 0;
        gobjSetMidProc(arg0, obj078ChildAMessage2);
    }
}
#undef obj078ChildACheckFlag13A
#undef obj078ChildAMessage2

#pragma GLOBAL_ASM("asm/nonmatchings/file017/80253A80/_ro_obj078ChildAMessage2.s")

#define func_80253C20_Args func_80253C20_Args__obj078ChildAMessage2
#define func_80253C20_Ctx func_80253C20_Ctx__obj078ChildAMessage2
#define func_80253C20_Inner func_80253C20_Inner__obj078ChildAMessage2
#define func_80253C20_Node func_80253C20_Node__obj078ChildAMessage2
#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildAMessage2
#define obj078ChildACheckFlag13A_A0 obj078ChildACheckFlag13A_A0__obj078ChildAMessage2
#define obj078ChildACheckFlag13A_A1 obj078ChildACheckFlag13A_A1__obj078ChildAMessage2
#define obj078ChildACheckFlag13A_In obj078ChildACheckFlag13A_In__obj078ChildAMessage2
#define obj078ChildACheckFlag13A_Nd obj078ChildACheckFlag13A_Nd__obj078ChildAMessage2
#define obj078ChildAPlayerAct4C obj078ChildAPlayerAct4C__obj078ChildAMessage2
#define obj078ChildAPlayerAct4C_Args obj078ChildAPlayerAct4C_Args__obj078ChildAMessage2
#define obj078ChildAPlayerAct4C_Ctx obj078ChildAPlayerAct4C_Ctx__obj078ChildAMessage2
#define obj078ChildAPlayerAct4C_Inner obj078ChildAPlayerAct4C_Inner__obj078ChildAMessage2
#define obj078ChildAPlayerAct4C_Node obj078ChildAPlayerAct4C_Node__obj078ChildAMessage2
typedef struct func_80253C20_Inner {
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
} func_80253C20_Inner;
typedef struct func_80253C20_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_80253C20_Inner *unk30;
} func_80253C20_Node;
typedef struct func_80253C20_Args {
    func_80253C20_Node *unk0;
    func_80253C20_Node *unk4;
    func_80253C20_Node *unk8;
    func_80253C20_Node *unkC;
    func_80253C20_Node *unk10;
    func_80253C20_Node *unk14;
    func_80253C20_Node *unk18;
    func_80253C20_Node *unk1C;
    func_80253C20_Node *unk20;
    func_80253C20_Node *unk24;
} func_80253C20_Args;
typedef struct func_80253C20_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
} func_80253C20_Ctx;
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



void obj078ChildAMessage2(func_80253C20_Ctx *arg0, func_80253C20_Args *arg1)
{
    obj078ChildAMessage2_StructCmd cmd;
    u32 state;

    obj078ChildACheckFlag13A((obj078ChildACheckFlag13A_A0 *)arg0, (obj078ChildACheckFlag13A_A1 *)arg1);
    if (func_800178E8()) {
        state = arg0->unk92++;
        switch (state) {
        case 0:
            func_8011AAF4(D_8025D950, 0x489, arg0, 0, 1, 0.0f, -44.0f, 41.0f, 0.0f, 0.0f, 3.0f, 28.0f, -1.0f, 0.0f, 55.0f, -1, -1);
            func_800179B0(D_80259AAC);
            return;
        case 1:
            func_8011AAF4(D_8025D98C, 0x493, arg0, 0, 1, 0.0f, -7.0f, 53.0f, 6.0f, 0.0f, 2.0f, 37.0f, -3.0f, 0.0f, 55.0f, -1, -1);
            func_800179B0(D_80259BE4);
            return;
        case 2:
            func_8011AAF4(D_8025D9C8, 0x49D, arg0, 0, 1, 0.0f, 29.0f, 73.0f, 28.0f, 0.0f, 1.0f, 36.0f, 11.0f, 0.0f, 55.0f, -1, -1);
            func_800179B0(D_80259D38);
            return;
        case 3:
            func_8011AAF4(D_8025DA04, 0x4A7, arg0, 0, 1, 0.0f, -100.0f, 6.0f, 10.0f, 0.0f, 3.0f, 22.0f, 10.0f, 0.0f, 55.0f, -1, -1);
            func_800179B0(D_80259EA4);
            return;
        case 4:
            func_8011AAF4(D_8025DA40, 0x4B1, arg0, 0, 1, 0.0f, -15.0f, 44.0f, 0.0f, 0.0f, 2.0f, 42.0f, 0.0f, 0.0f, 55.0f, -1, -1);
            func_800179B0(D_80259FF0);
            return;
        case 5:
            arg0->unk92 = 0;
            arg1->unk8->unk22 = 1;
            gobjCreateChild(arg0, D_802596F8);
            func_80133980(0x139);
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
#undef func_80253C20_Args
#undef func_80253C20_Ctx
#undef func_80253C20_Inner
#undef func_80253C20_Node
#undef obj078ChildACheckFlag13A
#undef obj078ChildACheckFlag13A_A0
#undef obj078ChildACheckFlag13A_A1
#undef obj078ChildACheckFlag13A_In
#undef obj078ChildACheckFlag13A_Nd
#undef obj078ChildAPlayerAct4C
#undef obj078ChildAPlayerAct4C_Args
#undef obj078ChildAPlayerAct4C_Ctx
#undef obj078ChildAPlayerAct4C_Inner
#undef obj078ChildAPlayerAct4C_Node

#define obj078ChildACamLine4F8 obj078ChildACamLine4F8__obj078ChildAPlayerAct4C
#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildAPlayerAct4C

extern void obj078ChildACheckFlag13A();

extern u8 obj078ChildACamLine4F8[];


void obj078ChildAPlayerAct4C(obj078ChildAPlayerAct4C_Ctx *arg0, obj078ChildAPlayerAct4C_Args *arg1) {
    obj078ChildAPlayerAct4C_Struct sp;

    obj078ChildACheckFlag13A();
    func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x4D8, arg0, 0, 2, (0.8f), -91.0f, 21.0f, -8.0f, 4294967296.0f, 1.0f, 11.0f, 4.0f, 0.0f, 55.0f, -1, -1);
    if (func_801C3044() == 0) {
        sp.a = 0x1100;
        sp.b = 0x04100026;
        sp.c = 3.0f;
        func_801C2F0C(4, &sp);
    }
    arg1->unk8->unk30->unk4B += 2;
    if (arg1->unk8->unk30->unk4B >= 0xFE) {
        func_80133980(0x13A);
        arg1->unk8->unk30->unk4B = 0xFF;
        arg0->unk92 = 0;
        gobjSetMidProc(arg0, obj078ChildACamLine4F8);
    }
}
#undef obj078ChildACamLine4F8
#undef obj078ChildACheckFlag13A

#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildACamLine4F8
#define obj078ChildAEffects obj078ChildAEffects__obj078ChildACamLine4F8
#define obj078ChildAEffects_A0 obj078ChildAEffects_A0__obj078ChildACamLine4F8
#define obj078ChildAEffects_A1 obj078ChildAEffects_A1__obj078ChildACamLine4F8
#define obj078ChildAEffects_In obj078ChildAEffects_In__obj078ChildACamLine4F8
#define obj078ChildAEffects_Node obj078ChildAEffects_Node__obj078ChildACamLine4F8
typedef struct obj078ChildAEffects_A0 {
    u8 pad0[0x40]; f32 unk40; f32 unk44; f32 unk48;
    u8 pad4C[0x92 - 0x4C]; u16 unk92; u8 pad94[4];
    f32 unk98; f32 unk9C; f32 unkA0;
} obj078ChildAEffects_A0;
typedef struct obj078ChildAEffects_In { u8 pad0[0x4B]; u8 unk4B; } obj078ChildAEffects_In;
typedef struct obj078ChildAEffects_Node { u8 pad0[0x30]; obj078ChildAEffects_In *unk30; } obj078ChildAEffects_Node;
typedef struct obj078ChildAEffects_A1 { u8 pad0[4]; obj078ChildAEffects_Node *unk4; obj078ChildAEffects_Node *unk8; } obj078ChildAEffects_A1;
void obj078ChildAEffects(obj078ChildAEffects_A0 *arg0, obj078ChildAEffects_A1 *arg1);
extern void obj078ChildACheckFlag13A();



void obj078ChildACamLine4F8(obj078ChildACamLine4F8_Struct *arg0, void *arg1) {
    f32 sp74;
    s32 sp70;
    s32 randomAngle;
    s32 sp68;
    f32 sp64;
    f32 temp_fv0;
    f32 zero;

    sp70 = arg0->unk92++;
    obj078ChildACheckFlag13A((void *)arg0, arg1);
    zero = 0.0f;
    if (sp70 < 0x3C) {
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x4F8, arg0, 0, 2, 0.8f, -91.0f, 21.0f, -8.0f, 4294967296.0f, 1.0f, 11.0f, 4.0f, zero, 55.0f, -1, -1);
        if ((sp70 % 6) == 0) {
            randomAngle = randInt(0x2000);
            temp_fv0 = (f32) randomAngle;
            sp74 = temp_fv0;
            sp64 = func_8001EAD0((s16) (s32) temp_fv0);
            sp68 = randInt(0xB4);
            fxPoolSpawn((f32) (((f64) sp64 * 5.0) + (f64) arg0->unk98), (f32) (((((f64) (f32) sp68 / 10.0) + (f64) arg0->unk9C) - 9.0) + 43.0), (f32) (((f64) func_8001EB64((s16) (s32) sp74) * 5.0) + (f64) arg0->unkA0), zero, zero, zero, 6);
        }
    }
    if (sp70 >= 0x5A) {
        func_80133980(0x13B);
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x509, arg0, 0, 1, zero, -90.0f, 12.0f, -30.0f, zero, -43.0f, 15.0f, 15.0f, zero, 55.0f, -1, -1);
        arg0->unk92 = 0;
        D_8025DE24 = gobjCreateChild(arg0, D_8025975C);
        sndPlay(0x18F);
        gobjSetMidProc(arg0, obj078ChildAEffects);
    }
}
#undef obj078ChildACheckFlag13A
#undef obj078ChildAEffects
#undef obj078ChildAEffects_A0
#undef obj078ChildAEffects_A1
#undef obj078ChildAEffects_In
#undef obj078ChildAEffects_Node

#define obj078ChildACheckFlag13A obj078ChildACheckFlag13A__obj078ChildAEffects
#define obj078ChildAPlayerAct0 obj078ChildAPlayerAct0__obj078ChildAEffects
extern void obj078ChildACheckFlag13A(obj078ChildAEffects_A0 *, obj078ChildAEffects_A1 *);
extern u8 obj078ChildAPlayerAct0[];

void obj078ChildAEffects(obj078ChildAEffects_A0 *arg0, obj078ChildAEffects_A1 *arg1) {
    s32 timer = arg0->unk92++;
    obj078ChildACheckFlag13A(arg0, arg1);
    if (arg1->unk4->unk30->unk4B >= 4) {
        arg1->unk4->unk30->unk4B -= 3;
        arg1->unk8->unk30->unk4B -= 3;
    }
    if (timer >= 0x78) {
        fxPoolSpawn(arg0->unk98, arg0->unk9C + 45.0f, arg0->unkA0, 0.0f, 0.0f, 0.0f, 7);
        arg0->unk9C = arg0->unk9C + 45.0f;
        arg0->unk40 = (((obj078ChildAEffects_G *)D_801BBBF0)->unkE0->unk2C->unk4 - arg0->unk98) / 20.0;
        arg0->unk44 = ((((obj078ChildAEffects_G *)D_801BBBF0)->unkE0->unk2C->unk8 + 10.0f) - arg0->unk9C) / 20.0;
        arg0->unk48 = (((obj078ChildAEffects_G *)D_801BBBF0)->unkE0->unk2C->unkC - arg0->unkA0) / 20.0;
        arg0->unk92 = 0;
        sndPlay(0x190);
        gobjSetMidProc(arg0, obj078ChildAPlayerAct0);
    }
}
#undef obj078ChildACheckFlag13A
#undef obj078ChildAPlayerAct0

#define func_80251820_Ctx func_80251820_Ctx__obj078ChildAPlayerAct0
#define func_80251820_Node func_80251820_Node__obj078ChildAPlayerAct0
#define obj078ChildAEffects_A0 obj078ChildAEffects_A0__obj078ChildAPlayerAct0
#define obj078ChildAPlayerAct5B obj078ChildAPlayerAct5B__obj078ChildAPlayerAct0
typedef struct obj078ChildAEffects_A0 {
    u8 pad0[0x40]; f32 unk40; f32 unk44; f32 unk48;
    u8 pad4C[0x92 - 0x4C]; u16 unk92; u8 pad94[4];
    f32 unk98; f32 unk9C; f32 unkA0;
} obj078ChildAEffects_A0;
typedef struct func_80251820_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} func_80251820_Ctx;
typedef struct func_80251820_Node { u8 pad0[0x22]; u8 unk22; } func_80251820_Node;
void obj078ChildAPlayerAct5B(func_80251820_Ctx *arg0, func_80251820_Node **arg1);


void obj078ChildAPlayerAct0(obj078ChildAEffects_A0 *arg0, s32 arg1) {
    obj077PlayerAct1_StructInner *temp_v1;
    obj078ChildAPlayerAct0_Cmd sp78;
    s32 sp74;

    sp74 = arg0->unk92++;
    if (sp74 == 2) {
        (*(obj078ChildAPlayerAct0_Node **)arg1)->unk22 = 1;
        D_80005700(D_8025DE24);
    }
    (*(obj078ChildAPlayerAct0_Node **)arg1)->unk30->unk4 = arg0->unk98;
    (*(obj078ChildAPlayerAct0_Node **)arg1)->unk30->unk8 = arg0->unk9C;
    (*(obj078ChildAPlayerAct0_Node **)arg1)->unk30->unkC = arg0->unkA0;
    func_80129FB8((f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unk9C + 3.0), (f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unkA0), 0.0f, (0.4f), 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0xA0, -2, (f32) (((f64) randInt(0x64) / (1e+03)) + (0.07)), 3, 0);
    arg0->unk98 = arg0->unk98 + arg0->unk40;
    arg0->unk9C = arg0->unk9C + arg0->unk44;
    arg0->unkA0 = arg0->unkA0 + arg0->unk48;
    if (sp74 == 0xE) {
        func_801C2F0C(0, NULL);
    } else if (sp74 == 0xF) {
        sp78.a = 0x1000;
        sp78.b = 0x04100031;
        sp78.d = 1;
        sp78.c = 3.0f;
        func_801C2F0C(5, &sp78);
    }
    if (func_801C3D20(arg0->unk98, arg0->unkA0, 5.0f) != 0) {
        D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x562, arg0, 0, 1, 0.0f, -55.0f, 20.0f, -8.0f, 0.0f, -85.0f, 10.0f, 8.0f, 0.0f, 55.0f, -1, -1);
        fxPoolSpawn((temp_v1 = D_801BBCD0->inner)->x, temp_v1->y + 10.0f, temp_v1->z, 0.0f, 0.0f, 0.0f, 7);
        arg0->unk92 = 0;
        (*(obj078ChildAPlayerAct0_Node **)arg1)->unk22 = 0;
        sndPlay(0x191);
        func_801518D4(0, 5, 9);
        gobjSetMidProc(arg0, obj078ChildAPlayerAct5B);
    }
}
#undef func_80251820_Ctx
#undef func_80251820_Node
#undef obj078ChildAEffects_A0
#undef obj078ChildAPlayerAct5B

#pragma GLOBAL_ASM("asm/nonmatchings/file017/80253A80/_ro_obj078ChildAPlayerAct5B.s")

#define obj078ChildAIdle obj078ChildAIdle__obj078ChildAPlayerAct5B
void obj078ChildAIdle(s32 arg0, s32 arg1);



void obj078ChildAPlayerAct5B(obj078ChildAPlayerAct5B_Ctx *arg0, obj078ChildAPlayerAct5B_Node **arg1) {
    s16 a;
    s32 i;
    f32 s;
    f32 r;
    obj078ChildAPlayerAct5B_Cmd cmd;
    s32 t;
    obj078ChildAPlayerAct5B_Pos *pos;
    s32 rnd;
    f32 v;
    f32 ang;
    f32 c;

    t = arg0->unk92++;
    func_8011AAF4(D_8025DB6C, 0x57F, arg0, 0, 2, 0.25f, -60.0f, 20.0f, 17.0f, 4294967296.0f, -83.0f, 10.0f, -6.0f, 0.0f, 55.0f, -1, -1);
    if (t == 8) {
        gobjCreateChild(arg0, D_80259734);
        gobjCreateChild(arg0, D_80259748);
    }
    (*arg1)->unk22 = 0;
    if (t == 0x72) {
        func_80133980(0x13C);
        for (i = 0; i != 0x20; i++) {
            ang = randInt(0x2000);
            r = randInt(0x1F4) / 100.0;
            a = ang;
            c = func_8001EAD0(a); s = func_8001EB64(a);
            rnd = randInt(0x28);
            pos = ((obj078ChildAPlayerAct5B_G *)D_801BBBF0)->unkE0->unk2C;
            v = rnd / 10.0 + 4.0;
            fxPoolSpawn(c * r + pos->unk4, pos->unk8 + 12.0f, s * r + pos->unkC, 0.0f, v, 0.0f, 8);
        }
    }
    if (t >= 0xB4) {
        cmd.a = 0x1100;
        cmd.b = 0x0348007A;
        cmd.d = 0xF;
        cmd.c = 10.0f;
        func_801C2F0C(5, &cmd);
        func_80133980(0x13D);
        gobjSetMidProc(arg0, obj078ChildAIdle);
    }
}
#undef obj078ChildAIdle


void obj078ChildAIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define D_80164F40 D_80164F40__obj078ChildBInit
#define obj078ChildBFadeIn obj078ChildBFadeIn__obj078ChildBInit
#define obj078ChildBFadeIn_StructA obj078ChildBFadeIn_StructA__obj078ChildBInit
#define obj078ChildBFadeIn_StructB obj078ChildBFadeIn_StructB__obj078ChildBInit
#define func_80257B10_V func_80257B10_V__obj078ChildBInit
#define gobjSetMidProc gobjSetMidProc__obj078ChildBInit
#define HH_PASTE2(a, b) a##b
#define HH_PASTE(a, b) HH_PASTE2(a, b)
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_80257B10_V;
extern func_80257B10_V D_80164F40;
extern void gobjSetMidProc();
typedef struct obj078ChildBFadeIn_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x3F];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildBFadeIn_StructB;
typedef struct obj078ChildBFadeIn_StructA {
    u8 pad0[0x30];
    obj078ChildBFadeIn_StructB *unk30;
} obj078ChildBFadeIn_StructA;
void obj078ChildBFadeIn(s32 arg0, obj078ChildBFadeIn_StructA **arg1);




void obj078ChildBInit(obj078ChildBInit_Obj *arg0, obj078ChildBInit_StructA **arg1) {
    func_80257B10_V sp28;

    sp28 = D_80164F40;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012D814(arg0, 0x4B1, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80175C58 | 0x40000000;
    (*arg1)->unk30->unk4 = *(f32 *)(D_8025DE20 + 0x98);
    (*arg1)->unk30->unk8 = *(f32 *)(D_8025DE20 + 0x9C) + 43.0f;
    (*arg1)->unk30->unkC = *(f32 *)(D_8025DE20 + 0xA0);
    (*arg1)->unk30->unk18 = 0.23999999463558197f;
    (*arg1)->unk30->unk1C = 0.23999999463558197f;
    (*arg1)->unk30->unk20 = 0.23999999463558197f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0x1A;
    (*arg1)->unk30->unk4E = 0x40;
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj078ChildBFadeIn, &D_8025DE20);
}
#undef D_80164F40
#undef obj078ChildBFadeIn
#undef obj078ChildBFadeIn_StructA
#undef obj078ChildBFadeIn_StructB
#undef func_80257B10_V
#undef gobjSetMidProc
#undef HH_PASTE2
#undef HH_PASTE

#define obj078ChildBWaitFlag13A obj078ChildBWaitFlag13A__obj078ChildBFadeIn



void obj078ChildBWaitFlag13A(s32 arg0, void **arg1);

void obj078ChildBFadeIn(s32 arg0, obj078ChildBFadeIn_StructA **arg1) {
    (*arg1)->unk30->unk8 = *(f32 *)(D_8025DE20 + 0x9C) + 43.0f;
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    (*arg1)->unk30->unk4B += 2;
    if ((s32) (*arg1)->unk30->unk4B >= 0xFE) {
        (*arg1)->unk30->unk4B = 0xFF;
        gobjSetMidProc((void *) arg0, (void *) obj078ChildBWaitFlag13A);
    }
}
#undef obj078ChildBWaitFlag13A





void obj078ChildBWaitFlag13A(s32 arg0, void **arg1) {
    (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk8 = *(f32 *)(D_8025DE20 + 0x9C) + 43.0f;
    (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    if (func_80133A24(0x13A) != 0) {
        (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4B -= 2;
        if ((*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4B < 2) {
            gobjDestroy(arg0, arg1);
        }
    }
}

#define D_80164F40 D_80164F40__obj078ChildCInit
#define func_80257B10_V func_80257B10_V__obj078ChildCInit
#define obj078ChildCWaitFlag138 obj078ChildCWaitFlag138__obj078ChildCInit
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_80257B10_V;
extern func_80257B10_V D_80164F40;




extern void obj078ChildCWaitFlag138();

void obj078ChildCInit(obj078ChildCInit_StructC *arg0, obj078ChildCInit_StructA *arg1)
{
  func_80257B10_V sp28;
  sp28 = D_80164F40;
  sp28.b = 0x80000300;
  dobjCreate(arg0, &sp28);
  gobjCollectDobjs(arg0);
  func_8012C89C(arg0, 0, 0x4B0, 0);
  func_8012D814(arg0, 0x4B0, 1, 1.0f, 1);
  {
    arg1->unk0->unk30->unk24 |= 0x300;
    arg1->unk0->unk30->unk30 = ((u32) D_802599D0) | 0x40000000;
    arg1->unk0->unk30->unk4 = 0.0f;
    arg1->unk0->unk30->unk8 = 26.0f;
    arg1->unk0->unk30->unkC = 0.0f;
    arg1->unk0->unk30->unk18 = 0.01f;
    arg1->unk0->unk30->unk1C = 0.0149999997f;
    arg1->unk0->unk30->unk20 = 0.01f;
  }
  arg1->unk0->unk30->unk48 = 0xFF;
  arg1->unk0->unk30->unk49 = 0xFF;
  arg1->unk0->unk30->unk4A = 0xFF;
  arg1->unk0->unk30->unk4B = 0xFF;
  arg1->unk0->unk30->unk4C = 0xFF;
  arg1->unk0->unk30->unk4D = 0xFF;
  arg1->unk0->unk30->unk4E = 0;
  arg0->unk90 = 0;
  gobjSetMidProc(arg0, obj078ChildCWaitFlag138);
}
#undef D_80164F40
#undef func_80257B10_V
#undef obj078ChildCWaitFlag138

#define func_80251820_Args func_80251820_Args__obj078ChildCWaitFlag138
#define obj078ChildCEnd obj078ChildCEnd__obj078ChildCWaitFlag138
typedef struct func_80251820_Args { s32 unk0; } func_80251820_Args;
void obj078ChildCEnd(s32 arg0, func_80251820_Args *arg1);


void obj078ChildCWaitFlag138(obj078ChildCWaitFlag138_Arg0 *arg0, obj078ChildCWaitFlag138_StructA **arg1)
{
  s16 a;
  u16 t;
  t = arg0->unk90;
  t += 0;
  arg0->unk90 = t + 1;
  a = (t * 0x1E) % 8192;
  (*arg1)->unk30->unk4A = (u32) ((func_8001EAD0(a) * 127.0f) + 128.0f);
  (*arg1)->unk30->unk4D = (u32) ((func_8001EAD0(a) * 127.0f) + 128.0f);
  if (func_80133A24(0x138) != 0)
  {
    gobjSetMidProc(arg0, obj078ChildCEnd);
  }
}
#undef func_80251820_Args
#undef obj078ChildCEnd



void obj078ChildCEnd(s32 arg0, obj078ChildCEnd_Args *arg1) {
    obj078ChildCEnd_Inner *temp_v0;

    temp_v0 = arg1->unk0->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 2);
    if ((s32) arg1->unk0->unk30->unk4B < 2) {
        gobjDestroy(arg0, (void **) arg1);
    }
}

#define D_80164F40 D_80164F40__obj078ChildDInit
#define func_80257B10_V func_80257B10_V__obj078ChildDInit
#define obj078ChildDWaitFlag139 obj078ChildDWaitFlag139__obj078ChildDInit
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_80257B10_V;
extern func_80257B10_V D_80164F40;
void obj078ChildDWaitFlag139(struct obj078ChildDWaitFlag139_StructArg0 *arg0, struct obj078ChildDWaitFlag139_StructOuter **arg1);


void obj078ChildDInit(obj078ChildDInit_A0 *arg0, obj078ChildDInit_Out **arg1) {
    func_80257B10_V v;

    v = D_80164F40;
    v.b = 0x80000600;
    dobjCreate(arg0, &v);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 0x225, 1);
    func_8012D814(arg0, 0x225, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32)D_802599D0 | 0x40000000;
    (*arg1)->unk30->unk18 = 0.15f;
    (*arg1)->unk30->unk1C = 0.0001f;
    (*arg1)->unk30->unk20 = 0.15f;
    (*arg1)->unk30->unk4 = 0.0f;
    (*arg1)->unk30->unk8 = -40.0f;
    (*arg1)->unk30->unkC = 0.0f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0x18;
    (*arg1)->unk30->unk4D = 0x2C;
    (*arg1)->unk30->unk4E = 0xFF;
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj078ChildDWaitFlag139);
}
#undef D_80164F40
#undef func_80257B10_V
#undef obj078ChildDWaitFlag139

#define obj078ChildDWaitFlag139_StructArg0 obj078ChildDWaitFlag139_StructArg0__obj078ChildDWaitFlag139
#define obj078ChildDWaitFlag139_StructInner obj078ChildDWaitFlag139_StructInner__obj078ChildDWaitFlag139
#define obj078ChildDWaitFlag139_StructOuter obj078ChildDWaitFlag139_StructOuter__obj078ChildDWaitFlag139

struct obj078ChildDWaitFlag139_StructInner {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad1[0x2B];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct obj078ChildDWaitFlag139_StructOuter {
    u8 pad0[0x30];
    struct obj078ChildDWaitFlag139_StructInner *unk30;
};

struct obj078ChildDWaitFlag139_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
};


void obj078ChildDWaitFlag139(struct obj078ChildDWaitFlag139_StructArg0 *arg0, struct obj078ChildDWaitFlag139_StructOuter **arg1) {
    f64 temp_fv0;
    struct obj078ChildDWaitFlag139_StructArg0 *var_a2 = arg0;
    struct obj078ChildDWaitFlag139_StructInner *var_v0;
    extern void gobjDestroy();
    extern s32 func_80133A24();

    var_a2->unk90 = var_a2->unk90 + 1;
    var_v0 = (*arg1)->unk30;
    temp_fv0 = var_v0->unk1C;
    if (temp_fv0 < 0.1) {
        var_v0->unk1C = temp_fv0 + 0.0008;
        var_v0 = (*arg1)->unk30;
    }
    var_v0->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    if (func_80133A24(0x139, arg1) != 0) {
        var_v0 = (*arg1)->unk30;
        var_v0->unk4B = var_v0->unk4B - 2;
        if ((s32) (*arg1)->unk30->unk4B < 2) {
            gobjDestroy(var_a2, arg1);
        }
    }
}
#undef obj078ChildDWaitFlag139_StructArg0
#undef obj078ChildDWaitFlag139_StructInner
#undef obj078ChildDWaitFlag139_StructOuter

#define obj078ChildEInit_StructA obj078ChildEInit_StructA__obj078ChildEInit
#define obj078ChildEInit_StructI obj078ChildEInit_StructI__obj078ChildEInit
#define obj078ChildEInit_StructM obj078ChildEInit_StructM__obj078ChildEInit
#define obj078ChildEWaitFlag13C obj078ChildEWaitFlag13C__obj078ChildEInit
void obj078ChildEWaitFlag13C(s32 arg0, void **arg1);

typedef struct obj078ChildEInit_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildEInit_StructI;
typedef struct obj078ChildEInit_StructM {
    u8 pad0[0x30];
    obj078ChildEInit_StructI *unk30;
} obj078ChildEInit_StructM;
typedef struct obj078ChildEInit_StructA {
    u8 pad0[0x90];
    u16 unk90;
} obj078ChildEInit_StructA;


void obj078ChildEInit(obj078ChildEInit_StructA *arg0, obj078ChildEInit_StructM **arg1) {
    func_80257B10_V sp28;

    sp28 = D_80164F40;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012D814(arg0, 0x4B1, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32)D_802599D0 | 0x40000000;
    (*arg1)->unk30->unk4 = ((obj078ChildEInit_StructG *)D_801BBBF0)->unkE0->unk2C->unk4;
    (*arg1)->unk30->unk8 = ((obj078ChildEInit_StructG *)D_801BBBF0)->unkE0->unk2C->unk8 + 0.1;
    (*arg1)->unk30->unkC = ((obj078ChildEInit_StructG *)D_801BBBF0)->unkE0->unk2C->unkC;
    (*arg1)->unk30->unk10 = 0x1800;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = 0.280000001f;
    (*arg1)->unk30->unk1C = 0.280000001f;
    (*arg1)->unk30->unk20 = 0.280000001f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xB4;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj078ChildEWaitFlag13C);
}
#undef obj078ChildEInit_StructA
#undef obj078ChildEInit_StructI
#undef obj078ChildEInit_StructM
#undef obj078ChildEWaitFlag13C




void obj078ChildEWaitFlag13C(s32 arg0, void **arg1) {
    struct obj078ChildEWaitFlag13C_Inner *temp;
    extern void gobjDestroy();

    if (func_80133A24(0x13C) != 0) {
        temp = ((struct obj078ChildEWaitFlag13C_Outer *) *arg1)->unk30;
        temp->unk4B = (u8) (temp->unk4B - 0x28);
        if ((s32) ((struct obj078ChildEWaitFlag13C_Outer *) *arg1)->unk30->unk4B < 0x28) {
            gobjDestroy(arg0);
        }
    }
}

#define D_80164F40 D_80164F40__obj078ChildFInit
#define func_80257B10_V func_80257B10_V__obj078ChildFInit
#define gobjSetMidProc gobjSetMidProc__obj078ChildFInit
#define obj078ChildFWaitFlag13C obj078ChildFWaitFlag13C__obj078ChildFInit
#define LP2(a, b) a##b
#define LP(a, b) LP2(a, b)
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_80257B10_V;
extern func_80257B10_V D_80164F40;
extern void gobjSetMidProc();



extern u8 obj078ChildFWaitFlag13C[];

void obj078ChildFInit(s32 arg0, obj078ChildFInit_StructA **arg1) {
    func_80257B10_V sp28;

    sp28 = D_80164F40;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 0x4B0, 0);
    func_8012D814(arg0, 0x4B0, 1, 1.0f, 1);
    (*arg1)->unk30->unk24 &= 0xFFF9FFFF;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32)D_802599D0 | 0x40000000;
    (*arg1)->unk30->unk4 = ((obj078ChildFInit_G *)D_801BBBF0)->unkE0->unk2C->unk4;
    (*arg1)->unk30->unk8 = ((obj078ChildFInit_G *)D_801BBBF0)->unkE0->unk2C->unk8 - 2.0f;
    (*arg1)->unk30->unkC = ((obj078ChildFInit_G *)D_801BBBF0)->unkE0->unk2C->unkC;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = 0.006000000052154064f;
    (*arg1)->unk30->unk1C = 0.01600000075995922f;
    (*arg1)->unk30->unk20 = 0.006000000052154064f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xF0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0;
    gobjSetMidProc(arg0, obj078ChildFWaitFlag13C);
}
#undef D_80164F40
#undef func_80257B10_V
#undef gobjSetMidProc
#undef obj078ChildFWaitFlag13C
#undef LP2
#undef LP

#define func_80251820_Args func_80251820_Args__obj078ChildFWaitFlag13C
#define func_80251820_Ctx func_80251820_Ctx__obj078ChildFWaitFlag13C
#define func_80251820_Node func_80251820_Node__obj078ChildFWaitFlag13C
#define obj078ChildEInit_StructI obj078ChildEInit_StructI__obj078ChildFWaitFlag13C
#define gobjSetMidProc gobjSetMidProc__obj078ChildFWaitFlag13C
#define obj078ChildFEnd obj078ChildFEnd__obj078ChildFWaitFlag13C
#define obj078ChildFEnd_Struct0 obj078ChildFEnd_Struct0__obj078ChildFWaitFlag13C
#define obj078ChildFEnd_Struct30 obj078ChildFEnd_Struct30__obj078ChildFWaitFlag13C
#define G ((obj077Sound_Struct0 *)D_801BBBF0)
extern void gobjSetMidProc();
typedef struct func_80251820_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_80251820_Inner *unk30;
} func_80251820_Node;
typedef struct func_80251820_Args {
    func_80251820_Node *unk0;
    func_80251820_Node *unk4;
    func_80251820_Node *unk8;
    func_80251820_Node *unkC;
    func_80251820_Node *unk10;
    func_80251820_Node *unk14;
    func_80251820_Node *unk18;
    func_80251820_Node *unk1C;
} func_80251820_Args;
typedef struct func_80251820_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} func_80251820_Ctx;
typedef struct obj078ChildEInit_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildEInit_StructI;
struct obj078ChildFEnd_Struct30 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x4B - 0x24];
    u8 unk4B;
};
struct obj078ChildFEnd_Struct0 {
    u8 pad0[0x30];
    struct obj078ChildFEnd_Struct30 *unk30;
};
void obj078ChildFEnd(s32 arg0, struct obj078ChildFEnd_Struct0 **arg1);
void obj078ChildFWaitFlag13C(func_80251820_Ctx *arg0, func_80251820_Args *arg1) {
    u32 t = arg0->unk92++;
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4A = (u32)(func_8001EAD0(((s16)(((s32)t * 30) % 8192))) * 127.0f + 128.0f);
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4D = (u32)(func_8001EAD0(((s16)(((s32)t * 30) % 8192))) * 127.0f + 128.0f);
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk12 = (s16)(arg0->unk92 * 2.0 + ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk12) & 0x1FFF;
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk18 += 0.00005;
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk20 += 0.00005;
    if (((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4B >= 0x11) {
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4B--;
    }
    if (func_80133A24(0x13C) != 0) {
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4 = G->unkE0->unk2C->unk4;
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unkC = G->unkE0->unk2C->unkC;
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4B = 0xFF;
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk20 = (f64)((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk20 * (0.2);
        gobjSetMidProc(arg0, obj078ChildFEnd);
    }
}
#undef func_80251820_Args
#undef func_80251820_Ctx
#undef func_80251820_Node
#undef obj078ChildEInit_StructI
#undef gobjSetMidProc
#undef obj078ChildFEnd
#undef obj078ChildFEnd_Struct0
#undef obj078ChildFEnd_Struct30
#undef G




void obj078ChildFEnd(s32 arg0, struct obj078ChildFEnd_Struct0 **arg1) {
    struct obj078ChildFEnd_Struct30 *temp_v0;
    f64 temp_f0;

    temp_f0 = 0.95;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 * temp_f0);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 * temp_f0);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk1C = (f32) ((f64) temp_v0->unk1C + 0.001);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 8);
    if ((s32) (*arg1)->unk30->unk4B < 8) {
        gobjDestroy(arg0, (void **) arg1);
    }
}

#define D_80164F40 D_80164F40__obj078ChildGInit
#define obj078ChildEInit_StructA obj078ChildEInit_StructA__obj078ChildGInit
#define obj078ChildEInit_StructI obj078ChildEInit_StructI__obj078ChildGInit
#define obj078ChildEInit_StructM obj078ChildEInit_StructM__obj078ChildGInit
#define obj078ChildGGrow obj078ChildGGrow__obj078ChildGInit
#define func_80257B10_V func_80257B10_V__obj078ChildGInit
#define gobjSetMidProc gobjSetMidProc__obj078ChildGInit
#define obj078Sound_Node obj078ChildGInit_NodeQ
#define obj078Sound_Args obj078ChildGInit_ArgsQ
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_80257B10_V;
extern func_80257B10_V D_80164F40;
typedef struct obj078ChildEInit_StructA {
    u8 pad0[0x90];
    u16 unk90;
} obj078ChildEInit_StructA;
typedef struct obj078ChildEInit_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildEInit_StructI;
typedef struct obj078ChildEInit_StructM {
    u8 pad0[0x30];
    obj078ChildEInit_StructI *unk30;
} obj078ChildEInit_StructM;
void obj078ChildGGrow(obj078ChildEInit_StructA *arg0, obj078ChildEInit_StructM **arg1);

extern void gobjSetMidProc();


void obj078ChildGInit(void *arg0, obj078ChildGInit_StructM **arg1) {
    func_80257B10_V v;

    v = D_80164F40;
    v.b = 0x80000300;
    dobjCreate(arg0, &v);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012D814(arg0, 1, 7, 1.0f, 1);
    (*arg1)->p30->w24 |= 0x60300;
    (*arg1)->p30->w30 = (u32)D_80175C58 | 0x40000000;
    (*arg1)->p30->f4 = *(f32 *)(D_8025DE20 + 0x98);
    (*arg1)->p30->f8 = *(f32 *)(D_8025DE20 + 0x9C) + 43.0f;
    (*arg1)->p30->fC = *(f32 *)(D_8025DE20 + 0xA0);
    (*arg1)->p30->f18 = 0.001f;
    (*arg1)->p30->f1C = 0.001f;
    (*arg1)->p30->f20 = 0.001f;
    (*arg1)->p30->b48 = 0xFF;
    (*arg1)->p30->b49 = 0xFF;
    (*arg1)->p30->b4A = 0xFF;
    (*arg1)->p30->b4B = 0;
    (*arg1)->p30->b4C = 0xFF;
    (*arg1)->p30->b4D = 0;
    (*arg1)->p30->b4E = 0;
    gobjSetMidProc(arg0, obj078ChildGGrow, &D_8025DE20);
}
#undef D_80164F40
#undef obj078ChildEInit_StructA
#undef obj078ChildEInit_StructI
#undef obj078ChildEInit_StructM
#undef obj078ChildGGrow
#undef func_80257B10_V
#undef gobjSetMidProc
#undef obj078Sound_Node
#undef obj078Sound_Args


void obj078ChildGGrow(obj078ChildEInit_StructA *arg0, obj078ChildEInit_StructM **arg1) {
    obj078ChildEInit_StructI *inner;

    arg0->unk90 = arg0->unk90 + 1;
    inner = (*arg1)->unk30;
    if ((s32) inner->unk4B < 0xFC) {
        inner->unk4B = inner->unk4B + 4;
        inner = (*arg1)->unk30;
    }
    inner->unk8 = (f32) (*(f32 *) (D_8025DE20 + 0x9C) + 45.0f);
    (*arg1)->unk30->unk48 = D_801BBBF0[0x204];
    (*arg1)->unk30->unk49 = D_801BBBF0[0x205];
    (*arg1)->unk30->unk4A = D_801BBBF0[0x206];
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    inner = (*arg1)->unk30;
    if ((f64) inner->unk18 < 0.1) {
        f64 step;
        step = 0.002;
        inner->unk18 = (f32) ((f64) inner->unk18 + step);
        inner = (*arg1)->unk30;
        inner->unk1C = (f32) ((f64) inner->unk1C + step);
        inner = (*arg1)->unk30;
        inner->unk20 = (f32) ((f64) inner->unk20 + step);
    }
}

#define ZQ(a, b) a##b
#define ZP(a, b) ZQ(a, b)





void obj078CheckFlag137(obj078CheckFlag137_Arg0 *arg0, obj078CheckFlag137_Arg1 *arg1) {
    obj078CheckFlag137_Inner *p;
    u8 v;
    f64 lim;
    f64 d;
    s32 m;

    p = arg1->unk10->unk30;
    p->unk12 = (s16)(p->unk12 + 0x5B) & 0x1FFF;
    if (func_80133A24(0x138) != 0) {
        p = arg1->unk10->unk30;
        d = p->unk1C;
        lim = 0.01;
        if (lim <= d) {
            p->unk1C = d * 0.9;
            if (arg1->unk10->unk30->unk1C < lim) {
                arg1->unk10->unk22 = 0;
            }
        }
    }
    p = arg1->unk14->unk30;
    p->unk12 = (s16)(p->unk12 + 0x5B) & 0x1FFF;
    arg1->unk18->unk30->unk4D++;
    if (func_80133A24(0x137) != 0) {
        arg1->unk18->unk30->unk4B += arg0->unk94;
        v = arg1->unk18->unk30->unk4B;
        if (v >= 0xF0 || v < 9) {
            arg0->unk94 = -arg0->unk94;
        }
    }
    p = arg1->unk1C->unk30;
    p->unk12 = (s16)(p->unk12 - 0x44) & 0x1FFF;
    m = arg0->unk90 % 90;
    if (!(m % 2)) {
        func_8012CF8C(arg0, &arg1->unk20->unk30->unk4C - 0xC, 0x2F8, 0xF);
    } else {
        func_8012CF8C(arg0, &arg1->unk20->unk30->unk4C - 0xC, 0x2F8, 0xE);
    }
    arg1->unk24->unk30->unk4C++;
    arg1->unk24->unk30->unk4D++;
}
#undef ZQ
#undef ZP



void obj078ChildACheckFlag13A(obj078ChildACheckFlag13A_A0 *arg0, obj078ChildACheckFlag13A_A1 *arg1)
{
    f32 sp3C;
    s32 sp38;

    sp38 = arg0->unk90++;
    if (func_80133A24(0x13A) == 0) {
        arg0->unk9C = (f32) ((((f64) func_8001EAD0(sp38 * 0x1E)) * 2.5) - 2.5);
    }
    arg1->unk4->unk30->unk8 = arg0->unk9C;
    arg1->unk8->unk30->unk8 = arg0->unk9C;
    sp3C = randInt(0x2000);
    fxPoolSpawn((func_8001EAD0((s32) sp3C) * 7.0) + arg0->unk98, arg0->unk9C + 35.0f, (func_8001EB64((s32) sp3C) * 7.0) + arg0->unkA0, 0, 0.8f, 0.0, 5);
}

