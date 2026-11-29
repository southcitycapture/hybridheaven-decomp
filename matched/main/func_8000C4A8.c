#include "common.h"
typedef struct func_8000C4A8_StructCmd { u32 w0, w1; } func_8000C4A8_StructCmd;
extern func_8000C4A8_StructCmd *D_8008D5BC;
#define GP D_8008D5BC
struct func_8000B1E8_Sub {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct func_8000B1E8_Outer {
    u8 pad[0x2C];
    struct func_8000B1E8_Sub *unk2C;
    struct func_8000B1E8_Sub *unk30;
};
void func_8000B1E8(s32 arg0, struct func_8000B1E8_Outer *arg1);
void func_8000B578(s32 arg0, s32 *arg1);
void func_8000B5AC(f32 mf[4][4], s32 *m);
struct func_8000B83C_StructB {
    u8 pad[0x2C];
    void *unk2C;
    void *unk30;
};
void func_8000B83C(struct func_8000B83C_StructB *arg0);
typedef struct func_8000B8F0_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x18];
    void *unk2C;
    void *unk30;
} func_8000B8F0_Struct;
void func_8000B8F0(func_8000B8F0_Struct *arg0);
struct func_8000B960_C { s32 a, b, c; };
struct func_8000B960_E { u8 a, b; };
struct func_8000B960_D {
    u16 unk0; f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14; u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24, unk28; u16 unk2C; u8 pad2E[2];
    void *unk30; s32 unk34; u8 pad38[2]; u8 unk3A; u8 pad3B[5];
    s32 unk40, unk44; u8 unk48, unk49, unk4A, unk4B; u8 pad4C[4];
    f32 unk50; s32 unk54; s16 unk58; u8 pad5A[2];
    struct func_8000B960_C unk5C; struct func_8000B960_E unk68;
    u8 pad6A[2]; s16 unk6C; u8 pad6E[2]; f32 unk70; s16 unk74;
    u8 pad76[0x22]; f32 unk98, unk9C, unkA0, unkA4, unkA8, unkAC;
};


struct func_8000C4A8_StructSub { u8 pad[0x1C]; s32 *segment; };
struct func_8000C4A8_StructObj {
    u8 pad0[0xC];
    struct func_8000C4A8_StructSub *sub;
    u8 pad1[0x1C];
    struct func_8000B960_D *position;
};

#define EMIT(op, parameters, physicalAddr) { func_8000C4A8_StructCmd *g = GP++; u32 opcode = (op); u32 payload = (parameters); g->w0 = (opcode << 24) | payload; g->w1 = (physicalAddr); }
#define MATRIX() EMIT(0xDA, 0x380003, matrixAddress + 0x80000000U)
#define BUILD() func_8000B1E8(matrix.bits, transform)
#define APPLY() func_8000B578(matrix.bits, (s32 *)obj->sub)

void func_8000C4A8(struct func_8000B1E8_Outer *transform, s32 flags, s32 *out) {
    f32 mtx[4][4];
    struct func_8000C4A8_StructObj *obj = (struct func_8000C4A8_StructObj *)transform;
    u32 matrixAddress = (u32)out;
    union { s32 bits; f32 (*rows)[4]; } matrix;
    matrix.rows = mtx;

    switch ((u32)flags & 0xFF0000) {
    case 0:
        MATRIX();
    case 0x10000:
        BUILD();
        func_8000B5AC(matrix.rows, out);
        break;
    case 0x20000:
        MATRIX();
    case 0x30000:
        BUILD();
        APPLY();
        func_8000B5AC(matrix.rows, out);
        break;
    case 0x40000:
        MATRIX();
    case 0x50000:
        EMIT(0xDB, 0x060018, matrixAddress + 0x80000000U);
        EMIT(0xDB, 0x06001C, (u32)obj->sub->segment + 0x80000000U);
        BUILD();
        APPLY();
        if (obj->position != NULL) {
            obj->position->unk98 = mtx[3][0];
            obj->position->unk9C = mtx[3][1];
            obj->position->unkA0 = mtx[3][2];
        }
        func_8000B5AC(matrix.rows, out);
        break;
    case 0x60000:
        MATRIX();
    case 0x70000:
        func_8000B83C((struct func_8000B83C_StructB *)obj);
        BUILD();
        func_8000B5AC(matrix.rows, out);
        break;
    case 0x80000:
        MATRIX();
    case 0x90000:
        func_8000B8F0((func_8000B8F0_Struct *)obj);
        BUILD();
        func_8000B5AC(matrix.rows, out);
        break;
    }
}
