#include "common.h"
extern s32 D_80011258(s32, void *);
typedef struct func_801E74DC_Inner {
    u8 pad[0x12];
    s16 unk12;
} func_801E74DC_Inner;
typedef struct func_801E74DC_Outer {
    u8 pad[0x2C];
    func_801E74DC_Inner *unk2C;
} func_801E74DC_Outer;
extern func_801E74DC_Outer *D_801BBCD0;
extern f32 D_8021AFB0;
extern void func_800111E0(s32, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
typedef struct func_801E74DC_Sub {
    s32 unk0;
    s32 unk4;
    f32 unk8;
} func_801E74DC_Sub;
extern void func_8013A28C(s32, func_801E74DC_Sub);
typedef struct func_801E74DC_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} func_801E74DC_Arg0;
typedef struct func_801E74DC_Arg2 {
    u8 pad[0x1C];
    func_801E74DC_Sub unk1C;
} func_801E74DC_Arg2;


void func_801E79B8(func_801E74DC_Arg0 *obj, s32 id, func_801E74DC_Arg2 *state, s32 flags) {
    f32 sq;
    f32 dx;
    f32 dz;
    func_801E74DC_Sub *v;
    f32 len;
    f32 fs;

    v = &state->unk1C;
    if (v->unk0 == 0x01680040) {
        if ((f64)v->unk8 != 1.0) {
            v->unk8 = 1.0f;
        }
        func_8013A28C(id, *v);
        obj->unk2C |= 0x60;
        obj->unk2C &= ~0x80;
        func_800111E0(id, (u8 *)v + 6);
        sq = obj->unk48 * obj->unk48 + obj->unk40 * obj->unk40;
        len = func_8002FC20(sq);
        fs = (D_8021AFB0 - 1.0) / 6.0;
        fs = len + (fs - len) * 0.0625;
        dx = func_8001EAD0(D_801BBCD0->unk2C->unk12);
        obj->unk40 = dx * fs;
        dz = func_8001EB64(D_801BBCD0->unk2C->unk12);
        obj->unk48 = dz * fs;
        return;
    }
    if (D_80011258(id, (u8 *)v + 6) == 0) {
        v->unk0 = 0x01680040;
        *(s16 *)((u8 *)v + 4) = 0;
        *(s16 *)((u8 *)v + 6) = 0x1000;
        func_8013A28C(id, *v);
        obj->unk2C &= ~0x80;
        sq = obj->unk48 * obj->unk48 + obj->unk40 * obj->unk40;
        len = func_8002FC20(sq);
        fs = (D_8021AFB0 - 1.0) / 6.0;
        fs = len + (fs - len) * 0.0625;
        dx = func_8001EAD0(D_801BBCD0->unk2C->unk12);
        obj->unk40 = dx * fs;
        dz = func_8001EB64(D_801BBCD0->unk2C->unk12);
        obj->unk48 = dz * fs;
    }
}
