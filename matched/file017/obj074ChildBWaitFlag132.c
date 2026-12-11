#include "common.h"
extern s32 D_8012C6B4(s32);
extern u8 D_801BBBF0[];
extern void gobjDestroy(void *);
extern s32 func_80133A24(s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


typedef struct obj074ChildBWaitFlag132_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj074ChildBWaitFlag132_StructIn;
typedef struct obj074ChildBWaitFlag132_StructObj {
    u8 pad0[0x30];
    obj074ChildBWaitFlag132_StructIn *unk30;
} obj074ChildBWaitFlag132_StructObj;
typedef struct obj074ChildBWaitFlag132_StructK {
    u8 pad0[0x5C];
    s32 unk5C;
} obj074ChildBWaitFlag132_StructK;
typedef struct obj074ChildBWaitFlag132_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0x3];
    obj074ChildBWaitFlag132_StructK *unk94;
    u8 pad98[0xE];
    u16 unkA6;
} obj074ChildBWaitFlag132_Struct;
extern s32 gobjCollectDobjs(void *);
extern void *func_8013A334(void *, void *, void *, u16);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern u8 D_8008DA88[];
extern s32 D_80006214(void *);
extern f32 D_8025D030;

void obj074ChildBWaitFlag132(obj074ChildBWaitFlag132_Struct *arg0, obj074ChildBWaitFlag132_StructObj **arg1) {
    s32 flag;
    f32 v[3];
    f32 angle;
    s32 counter;
    s32 randomAngle;
    f32 zero;
    f32 sine;
    f32 cosine;
    obj074ChildBWaitFlag132_StructIn *p;

    (*arg1)->unk30->unk48 = D_801BBBF0[0x204];
    (*arg1)->unk30->unk49 = D_801BBBF0[0x205];
    (*arg1)->unk30->unk4A = D_801BBBF0[0x206];
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    gobjCollectDobjs(arg0->unk94);
    func_8013A334(v, D_8008DA88, arg0->unk94->unk5C, arg0->unk90);
    D_80006214(arg0);
    (*arg1)->unk30->unk4 = v[0];
    (*arg1)->unk30->unk8 = v[1] + 4.0;
    (*arg1)->unk30->unkC = v[2];
    counter = arg0->unkA6;
    flag = arg0->unk90 == (counter % 32);
    arg0->unkA6 = counter + 1;
    if (flag) {
        randomAngle = D_8012C6B4(0x2000);
        angle = randomAngle;
        sine = func_8001EAD0((s16)angle);
        cosine = func_8001EB64((s16)angle);
        p = (*arg1)->unk30;
        zero = 0.0f;
        fxPoolSpawn((f64)sine + (f64)p->unk4, p->unk8, (f64)cosine + (f64)p->unkC, zero, 0.300000012f, zero, 5);
    }
    if (func_80133A24(0x132) != 0) {
        (*arg1)->unk30->unk4B -= 2;
        if ((*arg1)->unk30->unk4B < 0x14) {
            gobjDestroy(arg0);
        }
    } else {
        p = (*arg1)->unk30;
        if (p->unk4B < 0xC4) {
            p->unk4B += 4;
        }
    }
}
