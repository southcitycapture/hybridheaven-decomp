#include "common.h"
typedef struct dobjEmitMtx_StructCmd { u32 w0, w1; } dobjEmitMtx_StructCmd;
extern dobjEmitMtx_StructCmd *gDisplayListHead;
#define GP gDisplayListHead
struct dobjBuildLocalMtx_Sub {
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
struct dobjBuildLocalMtx_Outer {
    u8 pad[0x2C];
    struct dobjBuildLocalMtx_Sub *unk2C;
    struct dobjBuildLocalMtx_Sub *unk30;
};
void dobjBuildLocalMtx(s32 arg0, struct dobjBuildLocalMtx_Outer *arg1);
void dobjMtxMulParent(s32 arg0, s32 *arg1);
void mathMtxFToL(f32 mf[4][4], s32 *m);
struct dobjBillboardFaceCamera_StructB {
    u8 pad[0x2C];
    void *unk2C;
    void *unk30;
};
void dobjBillboardFaceCamera(struct dobjBillboardFaceCamera_StructB *arg0);
typedef struct dobjBillboardYaw_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x18];
    void *unk2C;
    void *unk30;
} dobjBillboardYaw_Struct;
void dobjBillboardYaw(dobjBillboardYaw_Struct *arg0);
struct dobjModelInit_C { s32 a, b, c; };
struct dobjModelInit_E { u8 a, b; };
struct dobjModelInit_D {
    u16 unk0; f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14; u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24, unk28; u16 unk2C; u8 pad2E[2];
    void *unk30; s32 unk34; u8 pad38[2]; u8 unk3A; u8 pad3B[5];
    s32 unk40, unk44; u8 unk48, unk49, unk4A, unk4B; u8 pad4C[4];
    f32 unk50; s32 unk54; s16 unk58; u8 pad5A[2];
    struct dobjModelInit_C unk5C; struct dobjModelInit_E unk68;
    u8 pad6A[2]; s16 unk6C; u8 pad6E[2]; f32 unk70; s16 unk74;
    u8 pad76[0x22]; f32 unk98, unk9C, unkA0, unkA4, unkA8, unkAC;
};


struct dobjEmitMtx_StructSub { u8 pad[0x1C]; s32 *segment; };
struct dobjEmitMtx_StructObj {
    u8 pad0[0xC];
    struct dobjEmitMtx_StructSub *sub;
    u8 pad1[0x1C];
    struct dobjModelInit_D *position;
};

#define EMIT(op, parameters, physicalAddr) { dobjEmitMtx_StructCmd *g = GP++; u32 opcode = (op); u32 payload = (parameters); g->w0 = (opcode << 24) | payload; g->w1 = (physicalAddr); }
#define MATRIX() EMIT(0xDA, 0x380003, matrixAddress + 0x80000000U)
#define BUILD() dobjBuildLocalMtx(matrix.bits, transform)
#define APPLY() dobjMtxMulParent(matrix.bits, (s32 *)obj->sub)

void dobjEmitMtx(struct dobjBuildLocalMtx_Outer *transform, s32 flags, s32 *out) {
    f32 mtx[4][4];
    struct dobjEmitMtx_StructObj *obj = (struct dobjEmitMtx_StructObj *)transform;
    u32 matrixAddress = (u32)out;
    union { s32 bits; f32 (*rows)[4]; } matrix;
    matrix.rows = mtx;

    switch ((u32)flags & 0xFF0000) {
    case 0:
        MATRIX();
    case 0x10000:
        BUILD();
        mathMtxFToL(matrix.rows, out);
        break;
    case 0x20000:
        MATRIX();
    case 0x30000:
        BUILD();
        APPLY();
        mathMtxFToL(matrix.rows, out);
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
        mathMtxFToL(matrix.rows, out);
        break;
    case 0x60000:
        MATRIX();
    case 0x70000:
        dobjBillboardFaceCamera((struct dobjBillboardFaceCamera_StructB *)obj);
        BUILD();
        mathMtxFToL(matrix.rows, out);
        break;
    case 0x80000:
        MATRIX();
    case 0x90000:
        dobjBillboardYaw((dobjBillboardYaw_Struct *)obj);
        BUILD();
        mathMtxFToL(matrix.rows, out);
        break;
    }
}
