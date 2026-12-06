#include "common.h"
void func_800058DC(void *arg0, void *arg1);
extern u16 func_80011590();
extern void func_802237B0(void *arg0, s32 arg1);
void func_8035FEC0(s32 arg0);
void *func_8035FFA8(void *arg0);
s32 func_80360090(void *arg0, u8 arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_8036153C_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_8036153C_Obj;
f32 func_8036153C(func_8036153C_Obj *arg0);
void func_80361910(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4);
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
void func_803621A8(u8 *arg0, s32 arg1);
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
void func_803622EC(func_80363340_StructActor *obj, s32 arg1);
extern void func_80364D2C();

extern s32 func_8012C6B4();
extern s32 D_80367288(void *, s32, s32);
extern void D_800112B0(s32, void *);
extern void D_8013AE20(void *,s32,s32);
extern s8 D_80360588(s32,s32);
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void func_803673B4(void *,s32,s32);
extern void func_80374F04(void *,f32);
extern s32 func_801DB480(void *,s32,f32,u8);
extern void func_802254F8(void *,s32,u8);

typedef struct func_80361BCC_StructVal {
    s32 unk0; u16 unk4,unk6; f32 unk8;
} Val;
typedef struct func_80361BCC_StructSub {
    u8 pad0[0x1c]; Val unk1C; u8 pad28[0x74-0x28]; u8 unk74;
    u8 pad75[7]; s32 unk7C; u16 unk80; u8 pad82[2]; u8 unk84;
} Sub;
typedef struct func_80361BCC_StructObj {
    u8 pad0[0x36]; u16 unk36; u8 pad38[0x5c-0x38]; Sub *unk5C;
} func_80361BCC_StructObj;
typedef struct func_80361BCC_StructRes {
    u8 pad0[6]; u16 unk6; u8 pad8[8]; s32 unk10; u8 pad14[4]; s32 unk18;
} Res;
typedef struct func_80361BCC_StructEff {u8 pad0[0x5c]; u16 unk5C;} Eff;
typedef struct func_80361BCC_StructGlobals {
    u8 pad0[0x1b]; u8 unk1B; u8 pad1C[0xdc-0x1c]; func_80361BCC_StructObj *unkDC;
    u8 padE0[12]; func_80361BCC_StructObj *unkEC; u8 padF0[0x1030-0xf0]; u8 unk1030;
    u8 pad1031[0x1118-0x1031]; Eff *unk1118;
} func_80361BCC_StructGlobals;
#define GL ((func_80361BCC_StructGlobals *)D_801BBBF0)
typedef struct func_80361BCC_StructState {
    u8 pad0[0x10]; f32 unk10; u8 pad14[4]; f32 unk18, unk1C;
    u8 pad20[0x10]; u32 pad30a:9; u32 mode:2; u32 pad30c:21;
    u8 pad34[0x2d8-0x34]; u8 unk2D8,unk2D9,pad2DA,unk2DB;
    u8 pad2DC[12]; u8 unk2E8; u8 pad2E9[0x300-0x2e9]; u16 unk300;
    u8 pad302[0x314-0x302]; func_80360588_Struct unk314; u8 unk320;
    u8 pad321[11]; u8 unk32C; u8 pad32D[0x392-0x32d]; u8 unk392;
} State;

void func_80361BCC(func_80361BCC_StructObj *arg0, s32 arg1) {
    func_80361BCC_StructObj *sp5C;
    Sub *sp58;
    Val *v;
    State *s;
    State *sp4C;
    Res *sp48;
    f32 f;
    f32 strength;
    s32 done;
    Val *attack;
    if (arg0 == GL->unkDC) sp5C = GL->unkEC;
    else sp5C = GL->unkDC;
    sp58 = arg0->unk5C;
    if (arg0 == GL->unkDC) s = (State *)D_801BC03C;
    else s = (State *)D_801BC3D8;
    if (arg0 != GL->unkDC) sp4C = (State *)D_801BC03C;
    else sp4C = (State *)D_801BC3D8;
    GL->unk1030 = (arg0 == GL->unkDC) ? 0 : 1;
    sp48 = func_8035FFA8(s);
    if (GL->unk1B != 0 && arg0->unk36 != 0x11D && GL->unk1118 == NULL &&
        (v = &sp58->unk1C, sp58->unk7C == sp48->unk10) && v->unk4 == 1 && s->unk300 >= 100) {
        if (sp58->unk74 == 0 || sp58->unk74 == 1 || func_8012C6B4(3) <= 0) {
            if (func_80360090(arg0, s->unk2D9) != 0) {
                func_80374F04(arg0, 1.0f);
                if (GL->unk1118 != NULL) GL->unk1118->unk5C = (u32)((f32)(u32)sp48->unk6 * v->unk8 + 5.0f);
            }
        }
    } else func_802237B0(arg0, 1);
    func_80361910(arg0, arg1, sp48, s, sp4C);
    if (s->unk2E8 >= 2 && s->unk32C == 0) {
        s->unk32C = 1;
        func_80361B50((s32)arg0, arg1, (void *)s);
        sp4C->unk320 = D_80360588((s32)arg0, arg1);
        strength = func_8036153C((void *)arg0);
        func_802254F8(arg0, 5, (u32)(strength * 7.0f));
        func_8035FEC0((s32)arg0);
        if (attack = &sp58->unk1C, sp58->unk7C == sp48->unk10) {
            if (attack->unk4 < func_80011590((u16)(u32)((f32)(u32)sp48->unk6 * attack->unk8)) && s->unk300 < 100) {
                D_800112B0(arg1, &attack->unk6);
                func_800058DC(arg0, func_803621A8);
            }
        }
        if (sp4C->unk2D8 == 0xD && sp4C->unk2DB != 0) func_803673B4(arg0, arg1, 0xA);
        else {
            D_80367288(arg0, arg1, 0xF);
            func_800058DC(sp5C, func_80364D2C);
        }
    }
    func_80360400(&s->unk314, (s32)arg0, arg1);
    f = (s->unk2D9 < 0xE) ? s->unk18 : s->unk1C;
    if (f == 0.0) f = s->unk10;
    done = func_801DB480(arg0, arg1, f, (s->mode == 3) ? 1 : 0);
    if (done != 0) {
        if (s->unk2E8 >= 2) {
            func_80361B50((s32)arg0, arg1, (void *)s);
            D_8013AE20(arg0, arg1, 0);
            func_80361B7C((void *)sp4C, (void *)sp58, (void *)sp48);
            func_800058DC(arg0, func_803622EC);
        } else {
            sp58->unk84 = 2;
            sp58->unk80 = 2;
            sp58->unk7C = sp48->unk18;
            func_800058DC(arg0, func_803622EC);
        }
    }
    s->unk392 = 4;
}
