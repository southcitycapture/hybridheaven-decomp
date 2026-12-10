extern u8 D_801BBBF0__func_803622EC[];
#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s8 D_80360588(s32, s32);
extern u8 D_801BBBF0[];
typedef struct func_80363340_StructFlags {
    u8 pad0[2];
    u16 unk2;
} func_80363340_StructFlags;
typedef struct func_80363340_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80363340_StructValue;
typedef struct func_80363340_StructSub {
    u8 pad0[0x1C];
    func_80363340_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80363340_StructSub;
typedef struct func_80363340_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80363340_StructSub *unk5C;
    u8 pad60[8];
    func_80363340_StructFlags *unk68;
} func_80363340_StructActor;
typedef struct func_80363340_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} func_80363340_StructEffect;
typedef struct func_80363340_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80363340_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80363340_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    func_80363340_StructEffect *unk1118;
} func_80363340_StructGlobals;
#define G ((func_80363340_StructGlobals *)D_801BBBF0)
extern void gobjSetMidProc();
extern s32 func_802254F8(s32, u16, u8);
void func_8035FEC0(s32 arg0);
extern void *func_8035FFA8(void *arg0);
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;
void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_80360818_StructTable {
    u8 data[0x1C];
} func_80360818_StructTable;
typedef struct func_80360818_StructState {
    u8 pad0[0x32];
    u8 bits32 : 3;
    u8 rest32 : 5;
    u8 pad33[0x44 - 0x33];
    s16 unk44;
    u8 pad46[0x2D4 - 0x46];
    func_80360818_StructTable *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[3];
    u8 unk2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
    u8 pad2F0[4];
    f32 unk2F4;
    u8 pad2F8[0x32C - 0x2F8];
    u8 unk32C;
    u8 pad32D[0x391 - 0x32D];
    u8 unk391;
    u8 pad392;
    u8 unk393;
    u8 unk394;
} func_80360818_StructState;
typedef struct func_8036153C_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_8036153C_Obj;
f32 func_8036153C(func_8036153C_Obj *arg0);
typedef struct func_8036153C_StructC {
    u8 pad0[0x2F4];
    f32 unk2F4;
} func_8036153C_StructC;
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
typedef struct func_80361BCC_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 9;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} func_80361BCC_State;
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;
void func_8036265C(func_8036265C_Arg *arg0, s32 arg1);
extern void func_80364D2C();
extern void func_80367288();
extern void func_803673B4(void *, s32, s32);

extern s32 func_801DB6B8(void *, s32, s32);
extern void humanoidSetHandModels(void *, s32, s32);

typedef struct func_803622EC_StructRet {
    u8 pad[2];
    u8 unk2;
    u8 pad3[0x15];
    s32 *unk18;
} func_803622EC_StructRet;

void func_803622EC(func_80363340_StructActor *obj, s32 arg1) {
    func_80363340_StructSub *innerA[1];
#define inner innerA[0]
    func_80361BCC_State *self;
    func_80361BCC_State *other;
    func_803622EC_StructRet *ret;
    func_80363340_StructValue *sub;

    inner = obj->unk5C;
    if ((s32)obj == D_801BBCCC) self = (void *)D_801BC03C;
    else self = (void *)D_801BC3D8;
    if ((s32)obj != D_801BBCCC) other = (void *)D_801BC03C;
    else other = (void *)D_801BC3D8;
    ret = func_8035FFA8(self);
    if (inner->unk84 == 2) {
        sub = &inner->unk1C;
        if (self->unk2E8 >= 2 && self->unk32C == 0) {
            self->unk32C = 1;
            func_80361B50((s32)obj,arg1,(void *)self);
            func_802254F8(obj,5,(u8)(func_8036153C((void *)obj)*7.0f));
            humanoidSetHandModels(obj,arg1,0);
            func_8035FEC0((s32)obj);
            other->unk320 = D_80360588((s32)obj,arg1);
            if (other->unk2D8 == 13 && other->unk2DB != 0) {
                func_803673B4(obj,arg1,10);
            } else {
                void *target;
                if (obj == G->unkDC) target = G->unkEC;
                else target = G->unkDC;
                func_80367288(obj,arg1,15,target);
                gobjSetMidProc(target,func_80364D2C);
            }
            func_80361B7C((void *)other,(void *)inner,(void *)ret);
        } else if (sub->unk0 == *ret->unk18 && sub->unk4 == 2) {
            inner->unk84 = 2;
            func_80361B50((s32)obj,arg1,(void *)self);
            humanoidSetHandModels(obj,arg1,0);
            func_80360020((void *)obj,(void *)self);
            ((func_8036153C_StructC *)self)->unk2F4 = 0.0f;
            if (other->unk2D8 == 9 || other->unk2D8 == 10) {
#define SECOND ((func_80363340_StructGlobals *)(u32)D_801BBBF0__func_803622EC)
                if (obj != SECOND->unkDC) SECOND->unk1030 = 0;
                else SECOND->unk1030 = 1;
                self->unk2D8 = 15;
            }
        }
        func_80360400((void *)self->unk314,(s32)obj,arg1);
    }
    if (func_801DB6B8(obj,arg1,1) != 0) {
        arg1 = inner->unk84;
        if (arg1 == 2) {
            ((func_80360818_StructState *)self)->unk394 = 1;
            arg1 = inner->unk84;
        }
        if (ret->unk2 & arg1) self->mode ^= 1;
        gobjSetMidProc(obj,func_8036265C);
    }
    self->unk392 = 4;
}
