#include "common.h"
extern u8 gGameWork[];
typedef struct obj077Sound_Struct2 { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj077Sound_Struct2;
typedef struct obj077Sound_Struct1 { u8 pad[0x2C]; obj077Sound_Struct2 *unk2C; } obj077Sound_Struct1;
typedef struct obj077Sound_Struct0 { u8 pad[0xE0]; obj077Sound_Struct1 *unkE0; } obj077Sound_Struct0;
#define G ((obj077Sound_Struct0 *)gGameWork)
extern void gobjSetMidProc();
extern f32 mathSinTbl13(s16);
extern s32 evtFlagTest(s32);
typedef struct obj077Init_Inner {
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
} obj077Init_Inner;
typedef struct obj077Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj077Init_Inner *unk30;
} obj077Init_Node;
typedef struct obj077Init_Args {
    obj077Init_Node *unk0;
    obj077Init_Node *unk4;
    obj077Init_Node *unk8;
    obj077Init_Node *unkC;
    obj077Init_Node *unk10;
    obj077Init_Node *unk14;
    obj077Init_Node *unk18;
    obj077Init_Node *unk1C;
} obj077Init_Args;
typedef struct obj077Init_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} obj077Init_Ctx;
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
void obj078ChildFWaitFlag13C(obj077Init_Ctx *arg0, obj077Init_Args *arg1) {
    u32 t = arg0->unk92++;
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4A = (u32)(mathSinTbl13(((s16)(((s32)t * 30) % 8192))) * 127.0f + 128.0f);
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4D = (u32)(mathSinTbl13(((s16)(((s32)t * 30) % 8192))) * 127.0f + 128.0f);
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk12 = (s16)(arg0->unk92 * 2.0 + ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk12) & 0x1FFF;
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk18 += 0.00005;
    ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk20 += 0.00005;
    if (((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4B >= 0x11) {
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4B--;
    }
    if (evtFlagTest(0x13C) != 0) {
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4 = G->unkE0->unk2C->unk4;
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unkC = G->unkE0->unk2C->unkC;
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk4B = 0xFF;
        ((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk20 = (f64)((obj078ChildEInit_StructI *)arg1->unk0->unk30)->unk20 * (0.2);
        gobjSetMidProc(arg0, obj078ChildFEnd);
    }
}
