#include "common.h"
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
extern u8 *gObj114Instance;
extern u32 D_8025C708;
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objTurnToPoint(void *, f32, f32, s16);

extern void objSetVelFromYaw(void *, f32);
extern f32 D_8025C70C;
extern f32 D_8025C710;
extern f32 D_8025C714;
extern f32 D_8025C718;

typedef struct obj119Follow_StructN {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj119Follow_StructN;
typedef struct obj119Follow_StructM {
    u8 pad0[0x30];
    obj119Follow_StructN *unk30;
} obj119Follow_StructM;
typedef struct obj119Follow_StructA {
    u8 pad0[0x24];
    obj119Follow_StructM *unk24;
    u8 pad28[0x18];
    f32 unk40;
    u8 pad44[0x4];
    f32 unk48;
} obj119Follow_StructA;
typedef struct obj119Follow_StructO {
    u8 pad0[0x22];
    u8 unk22;
} obj119Follow_StructO;

void obj119Follow(obj119Follow_StructA *arg0, obj119Follow_StructO **arg1) {
    if (gObj114Instance != 0) {
        if (objPlayerWithinXZ(arg0, 2e+01f) == 0) {
            obj114BlendMotion20_StructNode *n = D_801BBCD0->unk2C;
            objTurnToPoint(arg0, n->unk4, n->unkC, 0x100);
            objSetVelFromYaw(arg0, 3.0f);
        }
        if (objPlayerWithinXZ(arg0, 5.0f) != 0) {
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
        }
        if (arg0->unk24->unk30->unk4 <= -390.0f) {
            arg0->unk24->unk30->unk4 = -390.0f;
        }
        if (arg0->unk24->unk30->unk4 >= 390.0f) {
            arg0->unk24->unk30->unk4 = 390.0f;
        }
        if (arg0->unk24->unk30->unkC >= 390.0f) {
            arg0->unk24->unk30->unkC = 390.0f;
        }
        if (arg0->unk24->unk30->unkC <= -390.0f) {
            arg0->unk24->unk30->unkC = -390.0f;
        }
        D_8025C70C = arg0->unk24->unk30->unk4;
        D_8025C710 = arg0->unk24->unk30->unk8;
        D_8025C714 = arg0->unk24->unk30->unkC;
        D_8025C718 = (f32)arg0->unk24->unk30->unk12;
    } else {
        (*arg1)->unk22 = 0;
    }
    if (D_8025C708 != 0) {
        (*arg1)->unk22 = 1;
        return;
    }
    (*arg1)->unk22 = 0;
}
