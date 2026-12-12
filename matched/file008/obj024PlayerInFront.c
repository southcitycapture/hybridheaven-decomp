#include "common.h"
typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;
typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;
s32 objIsPlayerNear(obj024TriggerMain_Struct *arg0, f32 arg1);

typedef struct obj024PlayerInFront_Inner { u8 pad0[4]; f32 x; u8 pad8[4]; f32 z; u8 pad10[2]; s16 ang; } obj024PlayerInFront_Inner;
typedef struct obj024PlayerInFront_Mid { u8 pad0[0x30]; obj024PlayerInFront_Inner *p30; } obj024PlayerInFront_Mid;
typedef struct obj024PlayerInFront_Obj { u8 pad0[0x24]; obj024PlayerInFront_Mid *p24; u8 pad28[4]; obj024PlayerInFront_Inner *p2C; } obj024PlayerInFront_Obj;
extern obj024PlayerInFront_Obj *D_801BBCD0;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
#define DPRINT(args) ((void)(args))
typedef struct obj024PlayerInFront_Ofs { f32 x; f32 z; } obj024PlayerInFront_Ofs;
#define O ((obj024PlayerInFront_Obj *)a0)

s32 obj024PlayerInFront(void *a0, f32 arg1, s32 arg2, f32 arg3) {
    obj024PlayerInFront_Ofs ofs;
    f32 s;
    s16 d;
    s32 v;
    f32 n;
    f32 c;

    if (objIsPlayerNear(a0, arg1) == 0) {
        return 0;
    }
    s = mathSinTbl13(O->p24->p30->ang);
    c = mathCosTbl13(O->p24->p30->ang);
    n = -arg3;
    DPRINT((ofs));
    d = mathAtan2Tbl13(D_801BBCD0->p2C->x - (s * n + O->p24->p30->x),
                      D_801BBCD0->p2C->z - (c * n + O->p24->p30->z)) - O->p24->p30->ang;
    if (d & 0x1000) {
        d = (d & 0x1FFF) - 0x2000;
    } else {
        d = d & 0x1FFF;
    }
    v = d < 0 ? -d : d;
    if (v >= 0x201) return 0;
    if ((u8)arg2 == 0) {
        d = D_801BBCD0->p2C->ang - O->p24->p30->ang + 0x1000;
        if (d & 0x1000) {
            d = (d & 0x1FFF) - 0x2000;
        } else {
            d = d & 0x1FFF;
        }
        v = d < 0 ? -d : d;
        if (v >= 0x401) return 0;
    }
    return 1;
}
