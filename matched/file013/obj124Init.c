#include "context.h"

typedef struct obj124Init_StructB {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} obj124Init_StructB;
typedef struct obj124Init_Struct {
    u8 pad0[0x38];
    obj124Init_StructB *unk38;
} obj124Init_Struct;
typedef struct obj124Init_StructA {
    u8 pad0[0x14];
    u32 unk14;
} obj124Init_StructA;
typedef struct obj124Init_StructP {
    u8 pad0[0x38];
    void *unk38;
} obj124Init_StructP;
typedef struct obj124Init_StructQ {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj124Init_StructQ;
typedef struct obj124Init_StructR {
    u8 pad0[0x38];
    obj124Init_StructA *unk38;
} obj124Init_StructR;
struct obj124Main_Struct;
void obj124Main(struct obj124Main_Struct *arg0, s32 arg1);
extern void func_80005700(void *);
extern void func_8001F74C(void *);
extern s32 func_80126CC0(void *, void *);
extern s32 func_80133A24(s32);
extern u8 func_80126EAC[];

void obj124Init(obj124Init_StructQ *arg0, s32 arg1) {
    u16 t;
    obj124Init_StructB *b;
    t = ((obj124Init_StructR *)arg0)->unk38->unk14 & 0xFFFF;
    if (t != 0 && func_80133A24(t) != 0) {
        func_80005700(arg0);
        return;
    }
    func_8001F74C(arg0);
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        b = (obj124Init_StructB *)((obj124Init_Struct *)arg0)->unk38;
        arg0->unk90 = (f32)b->unk6 / 10.0;
        arg0->unk94 = (f32)b->unk8 / 10.0;
        arg0->unk98 = (f32)b->unkA / 10.0;
        arg0->unk3C = 0;
        func_800058DC(arg0, obj124Main);
    }
}
