#include "common.h"


extern u8 D_801819E8[];

typedef struct func_801451C0_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} func_801451C0_StructA;

typedef struct func_801451C0_StructB {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801451C0_StructB;

typedef struct func_801451C0_StructC {
    u8 pad0[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
} func_801451C0_StructC;

void func_801451C0(func_801451C0_StructA *arg0, u8 arg1) {
    s32 idx;
    u8 *entry;

    idx = arg1;
    if (arg0->unk2A == 0xC) {
        entry = &D_801819E8[idx * 4];
        ((func_801451C0_StructB *) arg0->unk30)->unk48 = entry[0];
        ((func_801451C0_StructB *) arg0->unk30)->unk49 = entry[1];
        ((func_801451C0_StructB *) arg0->unk30)->unk4A = entry[2];
        ((func_801451C0_StructB *) arg0->unk30)->unk4B = entry[3];
        return;
    }
    if (arg0->unk2A == 0xD) {
        entry = &D_801819E8[idx * 4];
        ((func_801451C0_StructC *) arg0->unk30)->unk8 = entry[0];
        ((func_801451C0_StructC *) arg0->unk30)->unk9 = entry[1];
        ((func_801451C0_StructC *) arg0->unk30)->unkA = entry[2];
        ((func_801451C0_StructC *) arg0->unk30)->unkB = entry[3];
    }
}


typedef struct func_80145268_Obj {
    u8 pad0[0xC];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 pad1[0x3C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80145268_Obj;

typedef struct func_80145268_Struct {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    func_80145268_Obj *unk30;
} func_80145268_Struct;

void func_80145268(s32 arg0, u8 arg1) {
    func_80145268_Struct *a0 = (func_80145268_Struct *) arg0;
    u8 *temp_v0;

    arg1 = arg1 & 0xFF;
    if (a0->unk2A == 0xC) {
        temp_v0 = (arg1 * 4) + D_801819E8;
        a0->unk30->unk4C = temp_v0[0];
        a0->unk30->unk4D = temp_v0[1];
        a0->unk30->unk4E = temp_v0[2];
        a0->unk30->unk4F = temp_v0[3];
        return;
    }
    if (a0->unk2A == 0xD) {
        temp_v0 = (arg1 * 4) + D_801819E8;
        a0->unk30->unkC = temp_v0[0];
        a0->unk30->unkD = temp_v0[1];
        a0->unk30->unkE = temp_v0[2];
        a0->unk30->unkF = temp_v0[3];
    }
}



void func_80145310(func_801451C0_StructA *arg0, u8 arg1, u8 arg2) {
    func_801451C0(arg0, arg1);
    func_80145268((s32)arg0, arg2);
}


extern func_801451C0_StructA *D_8008DA88[];
extern s32 D_80006214(void *);

void func_80145348(void *arg0, u8 arg1, u8 arg2) {
    func_80145310(D_8008DA88[(u8)(D_80006214(arg0) - 1)], arg1, arg2);
}


extern s16 D_801BEC88[];



void func_80145390(s16 arg0) {
    s32 i;

    for (i = 0; i < 5; i = (i + 1) & 0xFF) {
        D_801BEC88[i] = arg0;
    }
}

#define D_8001EAD0 D_8001EAD0__func_801453CC
extern f32 D_8001EAD0(s16);


typedef struct func_801453CC_StructColor {
    u8 r, g, b, a;
} func_801453CC_StructColor;

typedef struct func_801453CC_StructObj {
    u8 pad0[8];
    u8 r0, g0, b0, a0;
    u8 r1, g1, b1, a1;
    u8 pad1[0x38];
    u8 r2, g2, b2, a2;
    u8 r3, g3, b3, a3;
} func_801453CC_StructObj;

typedef struct func_801453CC_StructArg {
    u8 pad0[0x2A];
    u16 type;
    u8 pad1[4];
    func_801453CC_StructObj *obj;
} func_801453CC_StructArg;

s16 func_801453CC(func_801453CC_StructArg *arg0, s16 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6) {
    u8 r0, g0, b0;
    u8 r1, g1, b1;
    u8 r2, g2, b2;
    u8 r3, g3, b3;
    f32 factor;

    r0 = ((func_801453CC_StructColor *)D_801819E8)[arg3].r;
    g0 = ((func_801453CC_StructColor *)D_801819E8)[arg3].g;
    b0 = ((func_801453CC_StructColor *)D_801819E8)[arg3].b;
    r1 = ((func_801453CC_StructColor *)D_801819E8)[arg4].r;
    g1 = ((func_801453CC_StructColor *)D_801819E8)[arg4].g;
    b1 = ((func_801453CC_StructColor *)D_801819E8)[arg4].b;
    r2 = ((func_801453CC_StructColor *)D_801819E8)[arg5].r;
    g2 = ((func_801453CC_StructColor *)D_801819E8)[arg5].g;
    b2 = ((func_801453CC_StructColor *)D_801819E8)[arg5].b;
    r3 = ((func_801453CC_StructColor *)D_801819E8)[arg6].r;
    g3 = ((func_801453CC_StructColor *)D_801819E8)[arg6].g;
    b3 = ((func_801453CC_StructColor *)D_801819E8)[arg6].b;
    D_801BEC88[arg2] += arg1;
    D_801BEC88[arg2] &= 0x1FFF;
    factor = (D_8001EAD0(D_801BEC88[arg2]) + 1.0) * 0.5;
    if (arg0->type == 0xC) {
        if (arg3 != 0x22) {
            arg0->obj->r2 = (u32)((f32)(r1 - r0) * factor + (f32)(u32)r0);
            arg0->obj->g2 = (u32)((f32)(g1 - g0) * factor + (f32)(u32)g0);
            arg0->obj->b2 = (u32)((f32)(b1 - b0) * factor + (f32)(u32)b0);
        }
        if (arg5 != 0x22) {
            arg0->obj->r3 = (u32)((f32)(r3 - r2) * factor + (f32)(u32)r2);
            arg0->obj->g3 = (u32)((f32)(g3 - g2) * factor + (f32)(u32)g2);
            arg0->obj->b3 = (u32)((f32)(b3 - b2) * factor + (f32)(u32)b2);
        }
    } else if (arg0->type == 0xD) {
        if (arg3 != 0x22) {
            arg0->obj->r0 = (u32)((f32)(r1 - r0) * factor + (f32)(u32)r0);
            arg0->obj->g0 = (u32)((f32)(g1 - g0) * factor + (f32)(u32)g0);
            arg0->obj->b0 = (u32)((f32)(b1 - b0) * factor + (f32)(u32)b0);
        }
        if (arg5 != 0x22) {
            arg0->obj->r1 = (u32)((f32)(r3 - r2) * factor + (f32)(u32)r2);
            arg0->obj->g1 = (u32)((f32)(g3 - g2) * factor + (f32)(u32)g2);
            arg0->obj->b1 = (u32)((f32)(b3 - b2) * factor + (f32)(u32)b2);
        }
    }
    return D_801BEC88[arg2];
}
#undef D_8001EAD0

#define func_8001EAD0 func_8001EAD0__func_80145E78


typedef struct func_80145E78_StructObj {
    u8 pad0[0xB];
    u8 unkB;
    u8 pad1[0x3F];
    u8 unk4B;
} func_80145E78_StructObj;
typedef struct func_80145E78_Struct {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    func_80145E78_StructObj *unk30;
} func_80145E78_Struct;
extern f32 func_8001EAD0(s16, s16, s32, void *);

s16 func_80145E78(func_80145E78_Struct *arg0, s16 arg1, s32 arg2)
{
  f32 new_var;
  D_801BEC88[arg2 & 0xFF] += arg1;
  D_801BEC88[arg2 & 0xFF] &= 0x1FFF;
  new_var = (f32) ((((f64) func_8001EAD0(D_801BEC88[arg2 & 0xFF], arg1, arg2 & 0xFF, arg0)) + 1.0) * 0.5);
  if (arg0->unk2A == 0xC)
  {
    arg0->unk30->unk4B = (u32) (255.0f * new_var);
  }
  else
    if (arg0->unk2A == 0xD)
  {
    arg0->unk30->unkB = (u32) (255.0f * new_var);
  }
  return D_801BEC88[arg2 & 0xFF];
}
#undef func_8001EAD0


extern s32 D_80005E44(void *, void *);

s32 func_80146088(arg0, arg1, arg2)
    void *arg0;
    void *arg1;
    u8 *arg2;
{
    if (D_80005E44(arg0, arg1) != 0) {
        *arg2 += 1;
        return 0;
    }
    return 1;
}


typedef struct func_801460C8_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    u16 unkC;
    u16 unkE;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x24];
} func_801460C8_Struct;

typedef struct func_801460C8_Global {
    u8 pad0[0xC];
    void *unkC;
} func_801460C8_Global;

struct func_80146178_Global;
extern struct func_80146178_Global D_80181A84;
extern s32 D_80146088(s32, void *, s32);

void func_801460C8(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, u16 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u16 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15) {
    func_801460C8_Struct s;
    s32 pad;

    s.unk0 = arg2;
    s.unk2 = arg3;
    s.unk4 = arg4;
    s.unk6 = arg5;
    s.unk8 = arg7;
    s.unk9 = arg8;
    s.unkA = arg9;
    s.unkB = arg10;
    s.unk10 = arg12;
    s.unk11 = arg13;
    s.unk13 = (pad = arg15, s.unk12 = arg14, pad);
    s.unkC = arg6;
    s.unkE = arg11;
    ((func_801460C8_Global *)&D_80181A84)->unkC = &s;
    D_80146088(arg0, &D_80181A84, arg1);
}


typedef struct func_80146178_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} func_80146178_Struct;

typedef struct func_80146178_Global {
    u8 pad0[0xC];
    func_80146178_Struct *unkC;
} func_80146178_Global;


#define D_80181A84 D_80181A84__func_80146178
#define func_80146088 func_80146088__func_80146178
#define func_80146178_Global func_80146178_Global__func_80146178
#define func_80146178_Struct func_80146178_Struct__func_80146178


typedef struct func_80146178_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x24];
} func_80146178_Struct;

typedef struct func_80146178_Global {
    u8 pad0[0xC];
    func_80146178_Struct *unkC;
} func_80146178_Global;

extern func_80146178_Global D_80181A84;
extern s32 func_80146088();

void func_80146178(s32 arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11) {
    func_80146178_Struct sp1C;

    sp1C.unk0 = arg3;
    sp1C.unk2 = arg4;
    sp1C.unk4 = arg5;
    sp1C.unk6 = arg6;
    sp1C.unk8 = arg8;
    sp1C.unk9 = arg9;
    sp1C.unkA = arg10;
    sp1C.unkB = arg11;
    sp1C.unkC = arg7 & 2;
    sp1C.unkE = 0;
    D_80181A84.unkC = &sp1C;
    func_80146088(arg1, &D_80181A84, arg2, arg4);
}
#undef D_80181A84
#undef func_80146088
#undef func_80146178_Global
#undef func_80146178_Struct

#define D_80171CEC D_80171CEC__func_80146208
#define func_80006214 func_80006214__func_80146208
#define func_80146178_Struct func_80146178_Struct__func_80146208
#define func_80146208 func_80146208_decl
extern void func_80006214(void *a0);
typedef struct func_80146178_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} func_80146178_Struct;
#undef func_80146208

typedef struct func_80146208_StructData {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 pad0[4];
    s16 flags, zero;
    u8 pad1[4];
    u16 format;
    u8 pad2[2];
    void *image;
    u8 pad3[8];
    s16 width, height;
    u16 v, u;
    s16 w2, h2;
} func_80146208_StructData;
typedef struct func_80146208_StructEntry {
    u16 *format;
    void **images;
} func_80146208_StructEntry;
extern func_80146208_StructEntry *D_80171CEC[];

#undef D_80171CEC
#undef func_80006214
#undef func_80146178_Struct
#define D_80171CEC D_80171CEC__func_80146208_bdd722bd
#define D_80181A84 D_80181A84__func_80146208_bdd722bd
#define func_80006214 func_80006214__func_80146208_bdd722bd
#define func_80146178_Global func_80146178_Global__func_80146208_bdd722bd
#define func_80146178_Struct func_80146178_Struct__func_80146208_bdd722bd
#define func_80146208_StructData func_80146208_StructData__func_80146208_bdd722bd
#define func_80146208_StructEntry func_80146208_StructEntry__func_80146208_bdd722bd
typedef struct func_80146178_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} func_80146178_Struct;
typedef struct func_80146178_Global {
    u8 pad0[0xC];
    func_80146178_Struct *unkC;
} func_80146178_Global;
extern struct func_80146178_Global D_80181A84;
extern void func_80006214(void *a0);


typedef struct func_80146208_StructData {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 pad0[4];
    s16 flags, zero;
    u8 pad1[4];
    u16 format;
    u8 pad2[2];
    void *image;
    u8 pad3[8];
    s16 width, height;
    u16 v, u;
    s16 w2, h2;
    u8 pad4[8];
} func_80146208_StructData;
typedef struct func_80146208_StructEntry {
    u16 *format;
    void **images;
} func_80146208_StructEntry;
extern func_80146208_StructEntry *D_80171CEC[];

u8 func_80146208(s32 arg0, s8 *arg1, u16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u16 arg8, u8 arg9, u16 arg10, volatile u16 arg11) {
    func_80146208_StructData data;
    u8 result;
    func_80146208_StructEntry *entry;
    s32 v;
    s32 w;

    w = arg10;
    data.x = arg3;
    data.y = arg4;
    data.w = arg5;
    data.h = arg6;
    data.r = data.g = data.b = 255;
    data.a = arg9;
    data.flags = arg2 | 4;
    data.zero = 0;
    data.w2 = arg5;
    data.h2 = arg6;
    entry = D_80171CEC[w];
    data.format = *entry->format;
    data.image = entry->images[arg11];
    data.width = arg5;
    data.height = arg6;
    if (w == 0x209) {
        v = arg11;
        if (v == 0) goto a_0;
        if (v == 2) goto a_2;
        if (v != 3) goto end;
        if (1) goto a_3;
    a_2:
        data.height = data.width = 0x20;
        if (1) goto end;
    a_0:
        data.width = 0x20;
        data.height = 0x20;
        if (1) goto end;
    a_3:
        data.height = (data.width = 0x58) - 0x50;
        if (1) goto end;
    } else if (w ==0x21C) {
        v = arg11;
        if (v == 0) goto b_0;
        if (v != 6) goto end;
        if (1) goto b_6;
    b_0:
        data.width = 0x20;
        data.height = 0x20;
        if (1) goto end;
    b_6:
        data.height = (data.width = 0x38) - 0x31;
        if (1) goto end;
    } else if (w ==0x21D) {
        v = arg11;
        if (v == 8) goto c_8;
        if (v == 9) goto c_9;
        if (v != 26) goto end;
        if (1) goto c_26;
    c_8:
        data.width = 0x50;
        data.height = 8;
        if (1) goto end;
    c_9:
        data.height = (data.width = 0x58) - 0x4C;
        if (1) goto end;
    c_26:
        data.height = (data.width = 0x20) + 0x20;
        if (1) goto end;
    } else if (w ==0x21E) {
        if (*(u16 *)&arg11 == 7) {
            data.height = (data.width = 0x100) - 0xF8;
        }
    } else if (w ==0x220) {
        if (*(u16 *)&arg11 == 2) {
            data.height = (data.width = 0x80) - 0x70;
        }
    }
end:
    data.u = arg7;
    data.v = arg8;
    D_80181A84.unkC = (func_80146178_Struct *)&data;
    result = D_80146088(arg0, &D_80181A84, (s32)arg1);
    func_80006214((void *)arg0);
    return result;
}
#undef D_80171CEC
#undef D_80181A84
#undef func_80006214
#undef func_80146178_Global
#undef func_80146178_Struct
#undef func_80146208_StructData
#undef func_80146208_StructEntry
#define D_80171CEC D_80171CEC__func_80146208
#define func_80006214 func_80006214__func_80146208
#define func_80146178_Struct func_80146178_Struct__func_80146208
#undef D_80171CEC
#undef func_80006214
#undef func_80146178_Struct


extern u8 D_80171CF0[];

typedef struct func_8014646C_Struct {
    s16 unk0, unk2, unk4, unk6;
    u8 unk8, unk9, unkA, unkB;
    u8 pad0[4];
    u16 unk10;
    s16 unk12;
    u8 pad1[4];
    u16 unk18;
    u8 pad2[2];
    s32 unk1C;
    u16 unk20;
    u8 pad3[2];
    s32 unk24;
    s16 unk28, unk2A;
    u16 unk2C, unk2E;
    s16 unk30, unk32;
} func_8014646C_Struct;

#define TAB(i) (*(s32 ***)(D_80171CF0 + (i) * 4 - 4))

typedef struct func_8014646C_Arg {
    u16 unk0;
    u16 unk2;
} func_8014646C_Arg;

#undef TAB
#define D_80181A84 D_80181A84__func_8014646C
#define func_80005E44 func_80005E44__func_8014646C
#define func_80006214 func_80006214__func_8014646C
#define func_80146178_Global func_80146178_Global__func_8014646C
#define func_80146178_Struct func_80146178_Struct__func_8014646C
#define func_8014646C_Arg func_8014646C_Arg__func_8014646C
#define func_8014646C_Struct func_8014646C_Struct__func_8014646C
typedef struct func_80146178_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} func_80146178_Struct;
typedef struct func_80146178_Global {
    u8 pad0[0xC];
    func_80146178_Struct *unkC;
} func_80146178_Global;
extern struct func_80146178_Global D_80181A84;
extern void func_80005E44(void *a0, void *a1);
extern void func_80006214(void *a0);



typedef struct func_8014646C_Struct {
    s16 unk0, unk2, unk4, unk6;
    u8 unk8, unk9, unkA, unkB;
    u8 pad0[4];
    u16 unk10;
    s16 unk12;
    u8 pad1[4];
    u16 unk18;
    u8 pad2[2];
    s32 unk1C;
    u16 unk20;
    u8 pad3[2];
    s32 unk24;
    s16 unk28, unk2A;
    u16 unk2C, unk2E;
    s16 unk30, unk32;
    s32 unk34, unk38;
} func_8014646C_Struct;

#define TAB(i) (*(s32 ***)(D_80171CF0 + (i) * 4 - 4))

typedef struct func_8014646C_Arg {
    u16 unk0;
    u16 unk2;
} func_8014646C_Arg;

void func_8014646C(s32 arg0, func_8014646C_Arg arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, u16 arg8, u16 arg9, u8 arg10, u16 arg11, u16 arg12, u16 arg13, u16 arg14) {
    func_8014646C_Struct sp;

    sp.unk4 = arg4;
    sp.unk30 = arg4;
    sp.unk6 = arg5;
    sp.unk32 = arg5;
    sp.unk2 = arg3;
    sp.unk0 = arg2;
    sp.unk8 = sp.unk9 = sp.unkA = 0xFF;
    sp.unkB = arg10;
    sp.unk10 = arg1.unk2 | 4;
    sp.unk12 = 0;
    sp.unk18 = *(u16 *)TAB(arg11)[0];
    sp.unk1C = *(s32 *)((u8 *)TAB(arg11)[1] + arg12 * 4);
    sp.unk20 = *(u16 *)TAB(arg13)[0];
    sp.unk24 = *(s32 *)((u8 *)TAB(arg13)[1] + arg14 * 4);
    sp.unk2A = (sp.unk28 = arg6, arg7);
    sp.unk2E = arg8;
    sp.unk2C = arg9;
    D_80181A84.unkC = (func_80146178_Struct *)&sp;
    func_80005E44(arg0, &D_80181A84);
    func_80006214(arg0);
}
#undef TAB
#undef D_80181A84
#undef func_80005E44
#undef func_80006214
#undef func_80146178_Global
#undef func_80146178_Struct
#undef func_8014646C_Arg
#undef func_8014646C_Struct
#define TAB(i) (*(s32 ***)(D_80171CF0 + (i) * 4 - 4))
#undef TAB

#define func_80146208 func_80146208__decl287
extern void func_80146208(s32, s8 *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);
typedef struct func_801465A0_StructO { u8 pad[0x22]; u8 unk22; } func_801465A0_StructO;
typedef struct func_801465A0_StructA { u8 pad[0xC]; func_801465A0_StructO *unkC[1]; } func_801465A0_StructA;
#undef func_80146208
#define func_80146208 func_80146208__func_801465A0
#define func_801465A0_StructA func_801465A0_StructA__func_801465A0
#define func_801465A0_StructO func_801465A0_StructO__func_801465A0
u8 func_80146208(s32 arg0, s8 *arg1, u16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u16 arg8, u8 arg9, u16 arg10, volatile u16 arg11);

typedef struct func_801465A0_StructO { u8 pad[0x22]; u8 unk22; } func_801465A0_StructO;
typedef struct func_801465A0_StructA { u8 pad[0xC]; func_801465A0_StructO *unkC[1]; } func_801465A0_StructA;
void func_801465A0(s32 arg0, s32 arg1, u16 arg2, s16 arg3, s16 arg4) {
    u8 i;
    s8 sp76;
    u8 v1;
    u8 flag;
    u8 digits[8];

    sp76 = 0;
    flag = 0;
    v1 = D_80006214((void *)arg0);
    for (i = 0; i < 4; i++) {
        digits[i] = arg2 % 10;
        func_80146208(arg0, &sp76, 0x26, arg3 - i * 7, arg4, 8, 8, digits[i] * 8, 0, 0xFF, 0x209, 3);
        arg2 /= 10;
    }
    for (i = 0; i < 3; i++) {
        if (digits[3 - i] == 0 && flag == 0) {
            ((func_801465A0_StructA *)arg1)->unkC[v1 - i]->unk22 = 0;
        } else {
            flag = 1;
        }
    }
}
#undef func_80146208
#undef func_801465A0_StructA
#undef func_801465A0_StructO
#define func_80146208 func_80146208__decl287
#undef func_80146208


typedef struct func_8014677C_StructB {
    u8 pad0[0x2E];
    s16 unk2E;
} func_8014677C_StructB;
typedef struct func_8014677C_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_8014677C_StructB *unk30;
} func_8014677C_StructA;

#define func_8014677C_StructA func_8014677C_StructA__func_8014677C
#define func_8014677C_StructB func_8014677C_StructB__func_8014677C


typedef struct func_8014677C_StructB {
    u8 pad0[0x2E];
    s16 unk2E;
} func_8014677C_StructB;
typedef struct func_8014677C_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_8014677C_StructB *unk30;
} func_8014677C_StructA;

void func_8014677C(func_8014677C_StructA **arg0, u16 arg1, u16 arg2) {
    u8 i;
    u8 d[10];
    u8 seen;

    seen = 0;
    for (i = 0; i < 4; i++) {
        d[i] = arg2 % 10;
        arg0[arg1 + i]->unk30->unk2E = d[i] * 8;
        arg2 /= 10;
    }
    for (i = 0; i < 4; i++) {
        if (d[3 - i] == 0 && seen == 0 && i < 3) {
            arg0[arg1 + 3 - i]->unk22 = 0;
        } else {
            seen = 1;
            arg0[arg1 + 3 - i]->unk22 = 1;
        }
    }
}
#undef func_8014677C_StructA
#undef func_8014677C_StructB




#define D_8008DA88 D_8008DA88__func_80146894
#define D_80172510 D_80172510__func_80146894
#define D_801816C0 D_801816C0__func_80146894
#define D_80181720 D_80181720__func_80146894
#define D_80181880 D_80181880__func_80146894
#define D_8018F990 D_8018F990__func_80146894
#define D_8018F994 D_8018F994__func_80146894
#define D_8018F998 D_8018F998__func_80146894
#define func_80006214 func_80006214__func_80146894
#define func_801451C0_StructA func_801451C0_StructA__func_80146894
typedef struct func_801451C0_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} func_801451C0_StructA;
extern func_801451C0_StructA *D_8008DA88[];
extern void func_80006214(void *a0);


typedef struct func_80146894_StructData {
    f32 x, y, z;
    s16 a, b, c;
    u8 pad[2];
    s32 flags;
    u16 id;
    u8 pad2[2];
    void *ptr;
    u16 id2;
    u8 pad3[14];
    f32 sx, sy, sz;
} func_80146894_StructData;
typedef struct func_80146894_StructHeader {
    s32 a, b;
    s16 c, d;
    func_80146894_StructData *data;
} func_80146894_StructHeader;
typedef struct func_80146894_StructObj {
    u8 pad[0x30];
    s32 ptr;
    u8 pad2[0x14];
    u8 r, g, b, a, r2, g2, b2;
} func_80146894_StructObj;
extern void **D_80172510;
extern u8 D_801816C0[];
extern u8 D_80181720[];
extern u8 D_80181880[];
extern f32 D_8018F990[];
extern f32 D_8018F994;
extern f32 D_8018F998;

#undef D_8008DA88
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef D_8018F994
#undef D_8018F998
#undef func_80006214
#undef func_801451C0_StructA
#define D_8008DA88 D_8008DA88__func_80146894_c30fe157
#define D_80172510 D_80172510__func_80146894_c30fe157
#define D_801816C0 D_801816C0__func_80146894_c30fe157
#define D_80181720 D_80181720__func_80146894_c30fe157
#define D_80181880 D_80181880__func_80146894_c30fe157
#define D_8018F990 D_8018F990__func_80146894_c30fe157
#define D_8018F994 D_8018F994__func_80146894_c30fe157
#define D_8018F998 D_8018F998__func_80146894_c30fe157
#define func_80006214 func_80006214__func_80146894_c30fe157
#define func_801451C0_StructA func_801451C0_StructA__func_80146894_c30fe157
#define func_80146894_StructData func_80146894_StructData__func_80146894_c30fe157
#define func_80146894_StructHeader func_80146894_StructHeader__func_80146894_c30fe157
#define func_80146894_StructObj func_80146894_StructObj__func_80146894_c30fe157
typedef struct func_801451C0_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} func_801451C0_StructA;
extern func_801451C0_StructA *D_8008DA88[];
extern void func_80006214(void *a0);


typedef struct func_80146894_StructData {
    f32 x, y, z;
    s16 a, b, c;
    u8 pad[2];
    s32 flags;
    u16 id;
    u8 pad2[2];
    void *ptr;
    u16 id2;
    u8 pad3[14];
    f32 sx, sy, sz;
} func_80146894_StructData;

typedef struct func_80146894_StructHeader {
    s32 a, b;
    s16 c, d;
    func_80146894_StructData *data;
} func_80146894_StructHeader;

typedef struct func_80146894_StructRequest {
    func_80146894_StructHeader header;
    func_80146894_StructData data;
} func_80146894_StructRequest;

typedef struct func_80146894_StructObj {
    u8 pad[0x30];
    s32 ptr;
    u8 pad2[0x14];
    u8 r, g, b, a, r2, g2, b2;
} func_80146894_StructObj;

extern void **D_80172510;
extern u8 D_801816C0[];
extern u8 D_80181720[];
extern u8 D_80181880[];
extern f32 D_8018F990[];
extern f32 D_8018F994;
extern f32 D_8018F998;

#undef D_8008DA88
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef func_80006214
#undef func_801451C0_StructA
#undef func_80146894_StructData
#undef func_80146894_StructHeader
#undef func_80146894_StructObj
#define D_8008DA88 D_8008DA88__func_80146894_ef64a404
#define D_80172510 D_80172510__func_80146894_ef64a404
#define D_801816C0 D_801816C0__func_80146894_ef64a404
#define D_80181720 D_80181720__func_80146894_ef64a404
#define D_80181880 D_80181880__func_80146894_ef64a404
#define D_8018F990 D_8018F990__func_80146894_ef64a404
#define func_80006214 func_80006214__func_80146894_ef64a404
#define func_801451C0_StructA func_801451C0_StructA__func_80146894_ef64a404
#define func_80146894_StructData func_80146894_StructData__func_80146894_ef64a404
#define func_80146894_StructHeader func_80146894_StructHeader__func_80146894_ef64a404
#define func_80146894_StructObj func_80146894_StructObj__func_80146894_ef64a404
#define func_80146894_StructRequest func_80146894_StructRequest__func_80146894_ef64a404
typedef struct func_801451C0_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} func_801451C0_StructA;
extern func_801451C0_StructA *D_8008DA88[];
extern void func_80006214(void *a0);


typedef struct func_80146894_StructData {
    f32 x, y, z;
    s16 a, b, c;
    u8 pad[2];
    s32 flags;
    u16 id;
    u8 pad2[2];
    void *ptr;
    u16 id2;
    u8 pad3[14];
    f32 sx, sy, sz;
} func_80146894_StructData;

typedef struct func_80146894_StructHeader {
    s32 a, b;
    s16 c, d;
    func_80146894_StructData *data;
} func_80146894_StructHeader;

typedef struct func_80146894_StructRequest {
    func_80146894_StructHeader header;
    func_80146894_StructData data;
} func_80146894_StructRequest;

typedef struct func_80146894_StructObj {
    u8 pad[0x30];
    s32 ptr;
    u8 pad2[0x14];
    u8 r, g, b, a, r2, g2, b2;
} func_80146894_StructObj;

extern void **D_80172510;
extern u8 D_801816C0[];
extern u8 D_80181720[];
extern u8 D_80181880[];
extern f32 D_8018F990[];
u8 func_80146894(void *arg0, s32 arg1, u8 *arg2, f32 arg3, f32 arg4, s8 arg5) {
    u16 *p;
    func_80146894_StructRequest request;
    s32 red, green, blue;
    u8 *image;
    f32 imageScale;
    u8 result;
    s32 textureAddress;
    u32 id2;
    u32 id;

    p = *D_80172510;
    id = p[0];
    id2 = p[1];
    request.data.x = arg3;
    request.data.y = arg4;
    request.data.z = 0.0f;
    request.data.sx = request.data.sy = D_8018F990[0];
    request.data.sz = 1.0f;
    request.data.a = 0x1000;
    request.data.b = 0;
    request.data.c = 0;
    request.data.flags = 0x30F;
    request.data.id = id;
    switch (arg5) {
    case 11:
        image = D_80181720;
        request.data.ptr = image;
        imageScale = (0.72f);
        request.data.sx = request.data.sy = imageScale;
        break;
    case 24:
        image = D_80181880;
        request.data.ptr = image;
        imageScale = (0.72f);
        request.data.sx = request.data.sy = imageScale;
        break;
    }
    request.data.id2 = id2;
    request.header.a = 0;
    request.header.b = 0x80000900;
    request.header.c = 0x400;
    request.header.d = 0xC;
    request.header.data = &request.data;
    result = D_80146088((s32)arg0, &request.header, (s32)arg2);
    func_80006214(arg0);
    if (result == 0) {
        red = 0;
        green = 0x60;
        blue = 0xFF;
        textureAddress = (s32)D_801816C0 | 0x40000000;
        ((func_80146894_StructObj *)D_8008DA88[*arg2 - 1]->unk30)->ptr = textureAddress;
        ((func_80146894_StructObj *)D_8008DA88[*arg2 - 1]->unk30)->r = red;
        ((func_80146894_StructObj *)D_8008DA88[*arg2 - 1]->unk30)->g = green;
        ((func_80146894_StructObj *)D_8008DA88[*arg2 - 1]->unk30)->b = blue;
        ((func_80146894_StructObj *)D_8008DA88[*arg2 - 1]->unk30)->r2 = red / 2;
        ((func_80146894_StructObj *)D_8008DA88[*arg2 - 1]->unk30)->g2 = green / 2;
        ((func_80146894_StructObj *)D_8008DA88[*arg2 - 1]->unk30)->b2 = blue / 2;
    }
    return result;
}
#undef D_8008DA88
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef func_80006214
#undef func_801451C0_StructA
#undef func_80146894_StructData
#undef func_80146894_StructHeader
#undef func_80146894_StructObj
#undef func_80146894_StructRequest
#define D_8008DA88 D_8008DA88__func_80146894_c30fe157
#define D_80172510 D_80172510__func_80146894_c30fe157
#define D_801816C0 D_801816C0__func_80146894_c30fe157
#define D_80181720 D_80181720__func_80146894_c30fe157
#define D_80181880 D_80181880__func_80146894_c30fe157
#define D_8018F990 D_8018F990__func_80146894_c30fe157
#define func_80006214 func_80006214__func_80146894_c30fe157
#define func_801451C0_StructA func_801451C0_StructA__func_80146894_c30fe157
#define func_80146894_StructData func_80146894_StructData__func_80146894_c30fe157
#define func_80146894_StructHeader func_80146894_StructHeader__func_80146894_c30fe157
#define func_80146894_StructObj func_80146894_StructObj__func_80146894_c30fe157
#undef D_8008DA88
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef D_8018F994
#undef D_8018F998
#undef func_80006214
#undef func_801451C0_StructA
#undef func_80146894_StructData
#undef func_80146894_StructHeader
#undef func_80146894_StructObj
#define D_8008DA88 D_8008DA88__func_80146894
#define D_80172510 D_80172510__func_80146894
#define D_801816C0 D_801816C0__func_80146894
#define D_80181720 D_80181720__func_80146894
#define D_80181880 D_80181880__func_80146894
#define D_8018F990 D_8018F990__func_80146894
#define D_8018F994 D_8018F994__func_80146894
#define D_8018F998 D_8018F998__func_80146894
#define func_80006214 func_80006214__func_80146894
#define func_801451C0_StructA func_801451C0_StructA__func_80146894
#undef D_8008DA88
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef D_8018F994
#undef D_8018F998
#undef func_80006214
#undef func_801451C0_StructA


extern f32 D_801BEC60[];



f32 func_80146A9C(s16 *arg0, u8 arg1)
{
  f32 *temp_v0;
  float new_var;
  temp_v0 = &D_801BEC60[arg1];
  ;
  new_var = ((f32) arg0[1]) - (*temp_v0);
  *temp_v0 = (*temp_v0) + (new_var / (1.0f / 0.125f));
  return *temp_v0;
}

extern u8 D_801819E4;


void func_80146AE4(s32 arg0) {
    s32 *p = &arg0;
    D_801819E4 = arg0;
}

extern u8 D_801819E0;


void func_80146AF4(s32 arg0) {
    s32 *p = &arg0;
    D_801819E0 = arg0;
}


extern void func_80020744(s32 arg0);

void func_80146B04(void) {
    func_80020744(0x648);
    func_80146AE4(1);
}

extern u16 D_801BBC1C;

extern s32 func_80126944(void);

void func_80146B2C(u8 arg0) {
    if (D_801819E4 != 1 && (D_801BBC1C == 4 || D_801BBC1C == 5) && func_80126944() == 1) {
        if (arg0 == 1 && D_801819E0 == 0) {
            func_80020744(0x57C);
            func_80146AF4(1);
            return;
        }
        if (arg0 == 0 && D_801819E0 == 1) {
            func_80020744(0x648);
            func_80146AF4(0);
        }
    }
}


typedef struct func_80146BE0_Obj {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    s8 unk4C;
    s8 unk4D;
    s8 unk4E;
} func_80146BE0_Obj;

typedef struct func_80146BE0_Struct {
    u8 pad0[0x30];
    func_80146BE0_Obj *unk30;
} func_80146BE0_Struct;

void func_80146BE0(s16 arg0, func_80146BE0_Struct *arg1) {
    if (arg0 >= 0x800) {
        func_801451C0((void *) arg1, 0x1C);
    } else if (arg0 >= 0x400 && arg0 < 0x800) {
        func_80146B2C(0);
        func_801451C0((void *) arg1, 5);
    } else if (arg0 >= 0 && arg0 < 0x400) {
        func_80146B2C(1);
        func_801451C0((void *) arg1, 3);
    }
    arg1->unk30->unk4C = arg1->unk30->unk48 / 2;
    arg1->unk30->unk4D = arg1->unk30->unk49 / 2;
    arg1->unk30->unk4E = arg1->unk30->unk4A / 2;
}


#define D_8001EAD0 D_8001EAD0__func_80146CD4
#define D_801817A0 D_801817A0__func_80146CD4
#define D_80181900 D_80181900__func_80146CD4
#define D_80181A94 D_80181A94__func_80146CD4
#define D_80181A98 D_80181A98__func_80146CD4
#define func_8001EB64 func_8001EB64__func_80146CD4
typedef struct T_D_80181A98 { /* size >= 0x8 */
    /* 0x000 */ s32 unk0; /* 1 use */
    /* 0x004 */ s32 unk4; /* 1 use */
} T_D_80181A98;
extern T_D_80181A98 D_80181A98;


typedef struct {
    u8 b[4];
} func_80146CD4_Struct4;
typedef union {
    s8 v[4][2];
    T_D_80181A98 w;
} func_80146CD4_Struct8;
typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[4];
    s16 unk8;
    s16 unkA;
    u8 padC[4];
} func_80146CD4_Struct;

extern f32 D_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern func_80146CD4_Struct D_801817A0[];
extern func_80146CD4_Struct D_80181900[];
extern func_80146CD4_Struct4 D_80181A94;

void func_80146CD4(s16 ang, s8 arg1) {
    func_80146CD4_Struct *base;
    s32 i;
    f32 f;
    f32 s;
    f32 c;
    f32 r;
    func_80146CD4_Struct4 idx;
    func_80146CD4_Struct8 vals;
    s32 t;
    s32 v;

    idx = D_80181A94;
    vals.w = D_80181A98;
    ang = 0x2000 - ang;
    if (arg1 == 0) {
        base = D_801817A0;
    } else {
        base = D_80181900;
    }
    i = 0;
    do {
        if (ang >= 0x800) {
            ang -= 0x800;
            base[idx.b[i]].unk0 = vals.v[i][0] * 42;
            base[idx.b[i]].unk2 = vals.v[i][1] * 42;
        } else {
            if (ang < 0) {
                ang = -1;
            }
            s = D_8001EAD0(ang), c = func_8001EB64(ang);
            switch (i) {
            case 0:
                r = s / c;
                f = 42.0f / (r + 1.0f);
                base[idx.b[i]].unk0 = f * r;
                base[idx.b[i]].unk2 = f;
                v = (s16)(f * 32.0f / 42.0f * 64.0f);
                base[idx.b[i]].unk8 = v;
                base[idx.b[i]].unkA = v;
                break;
            case 1:
                r = s / c;
                f = 42.0f / (r + 1.0f);
                base[idx.b[i]].unk2 = (base[idx.b[i]].unk0 = f) - 42;
                v = (s16)(f * r * 32.0f / 42.0f * 64.0f);
                base[idx.b[i]].unk8 = v;
                base[idx.b[i]].unkA = v;
                break;
            case 2:
                r = s / c;
                f = 42.0f / (r + 1.0f);
                base[idx.b[i]].unk0 = (s16)f - 42;
                base[idx.b[i]].unk2 = (s16)(f * r) - 42;
                v = (s16)(f * 32.0f / 42.0f * 64.0f);
                base[idx.b[i]].unk8 = v;
                base[idx.b[i]].unkA = v;
                break;
            case 3:
                r = s / c;
                f = 42.0f / (r + 1.0f) * r;
                t = f;
                base[idx.b[i]].unk0 = (s16)t - 42;
                base[idx.b[i]].unk2 = t;
                v = (s16)(f * 32.0f / 42.0f * 64.0f);
                base[idx.b[i]].unk8 = v;
                base[idx.b[i]].unkA = v;
                break;
            }
            ang -= 0x800;
        }
        i++;
    } while (i != 4);
}
#undef D_8001EAD0
#undef D_801817A0
#undef D_80181900
#undef D_80181A94
#undef D_80181A98
#undef func_8001EB64


struct func_801470E8_Obj {
    u8 pad0[0x22];
    u8 unk22;
};

void func_801470E8(struct func_801470E8_Obj **arg0, u8 arg1, u8 arg2, u8 arg3) {
    s8 var_v0;

    for (var_v0 = arg1; var_v0 < arg1 + arg2; var_v0++) {
        arg0[var_v0]->unk22 = arg3;
    }
}


typedef struct func_80147148_Node {
    u8 pad0[0x10];
    struct func_80147148_Node *unk10;
    u8 pad1[0xE];
    u8 unk22;
} func_80147148_Node;

void func_80147148(func_80147148_Node *arg0, s8 arg1) {
    s8 var_v0;

    var_v0 = arg1;
    if (arg0 != NULL) {
        do {
            arg0->unk22 = var_v0;
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
}


struct func_80147174_Obj {
    u8 pad0[0xB];
    u8 unkB;
};

struct func_80147174_Struct {
    u8 pad0[0x10];
    struct func_80147174_Struct *unk10;
    u8 pad1[0x1C];
    struct func_80147174_Obj *unk30;
};

extern void func_80006088();

void func_80147174(struct func_80147174_Struct *arg0) {
    u8 sp1F;

    arg0->unk30->unkB = arg0->unk30->unkB - 0x14;
    sp1F = arg0->unk30->unkB;
    if (arg0->unk10 != NULL) {
        func_80147174(arg0->unk10);
    }
    if ((s32) sp1F < 0x14) {
        func_80006088(arg0);
    }
}


struct func_801471DC_Node {
    u8 pad0[0x10];
    struct func_801471DC_Node *unk10;
};

void func_801471DC(struct func_801471DC_Node *arg0) {
    if (arg0 != NULL) {
        do {
            func_80006088(arg0);
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
}



s32 func_80147218(void *arg0) {
    s32 temp_a1;

    temp_a1 = *(s32 *)((u8 *)arg0 + 0x24);
    if (temp_a1 != 0) {
        func_801471DC(temp_a1);
        return 1;
    }
    return 0;
}


struct func_80147250_Obj {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct func_80147250_Struct {
    u8 pad0[0x2C];
    struct func_80147250_Obj *unk2C;
    struct func_80147250_Obj *unk30;
};

void func_80147250(struct func_80147250_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    struct func_80147250_Obj *temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 != NULL) {
        temp_v0->unk48 = arg1;
        arg0->unk2C->unk49 = arg2;
        arg0->unk2C->unk4A = arg3;
        arg0->unk2C->unk4B = arg4;
        return;
    }
    arg0->unk30->unk48 = arg1;
    arg0->unk30->unk49 = arg2;
    arg0->unk30->unk4A = arg3;
    arg0->unk30->unk4B = arg4;
}


typedef struct func_801472C0_Obj {
    u8 pad0[0x4C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801472C0_Obj;

typedef struct func_801472C0_Struct {
    u8 pad0[0x2C];
    func_801472C0_Obj *unk2C;
    func_801472C0_Obj *unk30;
} func_801472C0_Struct;

void func_801472C0(func_801472C0_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    if (arg0->unk2C != NULL) {
        arg0->unk2C->unk4C = arg1;
        arg0->unk2C->unk4D = arg2;
        arg0->unk2C->unk4E = arg3;
        arg0->unk2C->unk4F = arg4;
        return;
    }
    arg0->unk30->unk4C = arg1;
    arg0->unk30->unk4D = arg2;
    arg0->unk30->unk4E = arg3;
    arg0->unk30->unk4F = arg4;
}


typedef struct func_80147330_StructNode {
    u8 pad[0x10];
    struct func_80147330_StructNode *unk10;
} func_80147330_StructNode;

typedef struct func_80147330_StructArg {
    u8 pad[0x24];
    func_80147330_StructNode *unk24;
} func_80147330_StructArg;

extern u16 D_80089474[];

void func_80147330(func_80147330_StructArg *arg0) {
    func_80147330_StructNode *var_v0;
    u8 var_v1;

    var_v0 = arg0->unk24;
    var_v1 = 0;
    if ((D_80089474[1] & 0x10) && (var_v0 != NULL)) {
        do {
            var_v0 = var_v0->unk10;
            var_v1++;
        } while (var_v0 != NULL);
    }
}

#define func_80147250_Obj func_80147250_Obj__func_80147370
#define func_80147250_Struct func_80147250_Struct__func_80147370
struct func_80147250_Obj {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct func_80147250_Struct {
    u8 pad0[0x2C];
    struct func_80147250_Obj *unk2C;
    struct func_80147250_Obj *unk30;
};

struct func_80147370_StructNode {
    u8 pad[0x10];
    struct func_80147370_StructNode *next;
};

struct func_80147370_StructArg {
    u8 pad[0x24];
    struct func_80147370_StructNode *head;
};

void func_80147370(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    struct func_80147370_StructNode *node;

    node = ((struct func_80147370_StructArg *)arg0)->head;
    while (node != NULL) {
        func_80147250((struct func_80147250_Struct *)node, arg1, arg2, arg3, arg4);
        node = node->next;
    }
}
#undef func_80147250_Obj
#undef func_80147250_Struct

extern s32 D_801BEC98[];

struct func_801473F4_Struct0;
struct func_801473F4_Struct1;
struct func_801473F4_Struct2;
struct func_801473F4_Struct3;

struct func_801473F4_Struct0 {
    u8 pad0[0x24];
    struct func_801473F4_Struct1 *unk24;
    u8 pad1[0x34];
    struct func_801473F4_Struct3 *unk5C;
};

struct func_801473F4_Struct3 {
    u8 pad0[0x4];
    s32 *unk4;
};

struct func_801473F4_Struct1 {
    u8 pad0[0x10];
    struct func_801473F4_Struct1 *unk10;
    u8 pad1[0x18];
    struct func_801473F4_Struct2 *unk2C;
};

struct func_801473F4_Struct2 {
    u8 pad0[0x24];
    s32 unk24;
};

void func_801473F4(struct func_801473F4_Struct0 *arg0) {
    struct func_801473F4_Struct3 *var_v0;
    s32 *var_v1;
    u8 var_a2;
    struct func_801473F4_Struct1 *var_a1;

    var_v0 = arg0->unk5C;
    var_v1 = var_v0->unk4;
    var_a1 = arg0->unk24;
    var_a2 = 0;
    if (var_a1 != NULL) {
        do {
            if (var_v1[var_a2] >= 0) {
                D_801BEC98[var_a2] = var_a1->unk2C->unk24;
            }
            var_a1 = var_a1->unk10;
            var_a2++;
        } while (var_a1 != NULL);
    }
}


struct func_80147450_Sub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x08];
    s32 unk30;
};

struct func_80147450_Obj {
    u8 pad0[0x10];
    struct func_80147450_Obj *unk10;
    u8 pad1[0x18];
    struct func_80147450_Sub *unk2C;
};

struct func_80147450_Flags {
    s32 pad0;
    s32 *unk4;
};

struct func_80147450_Top {
    u8 pad0[0x24];
    struct func_80147450_Obj *unk24;
    u8 pad1[0x34];
    struct func_80147450_Flags *unk5C;
};

s32 func_8000C3B0(void *);                          /* extern */
#define func_80147370 func_80147370__decl831
s32 func_80147370(void *, s32, s32, s32, s32);      /* extern */

#undef func_80147370
#define func_80147370 func_80147370__func_80147450
void func_80147370(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4);


struct func_80147450_StructSub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[8];
    s32 unk30;
};
struct func_80147450_StructObj {
    u8 pad0[0x10];
    struct func_80147450_StructObj *next;
    u8 pad1[0x18];
    struct func_80147450_StructSub *sub;
};
struct func_80147450_StructFlags {
    u8 pad[4];
    s32 *values;
};
struct func_80147450_StructTop {
    u8 pad0[0x24];
    struct func_80147450_StructObj *first;
    u8 pad1[0x34];
    struct func_80147450_StructFlags *flags;
};

void func_80147450(struct func_80147450_StructTop *arg0)
{
    struct func_80147450_StructObj *obj;
    struct func_80147450_StructFlags *flags;
    s32 *values;
    u8 index;

    obj = arg0->first;
    index = 0;
    flags = arg0->flags;
    values = flags->values;
    if (obj != NULL) {
        do {
            if (values[index] >= 0) {
                obj->sub->unk24 = D_801BEC98[index];
                if (1 == index) {
                    obj->sub->unk30 = func_8000C3B0(obj) | 0x40000000;
                } else {
                    obj->sub->unk30 = func_8000C3B0(obj);
                }
            }
            obj = obj->next;
            index++;
        } while (obj != NULL);
    }
    func_80147370(arg0, 0xFF, 0xFF, 0xFF, 0xFF);
}
#undef func_80147370
#define func_80147370 func_80147370__decl831


struct func_8014753C_Inner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[8];
    s32 unk30;
};

struct func_8014753C_Node {
    u8 pad0[0x10];
    struct func_8014753C_Node *unk10;
    u8 pad1[0x18];
    struct func_8014753C_Inner *unk2C;
};

struct func_8014753C_Table {
    u8 pad0[4];
    s32 *unk4;
};

struct func_8014753C_Arg0 {
    u8 pad0[0x24];
    struct func_8014753C_Node *unk24;
    u8 pad1[0x34];
    struct func_8014753C_Table *unk5C;
};

void func_8014753C(struct func_8014753C_Arg0 *arg0, s32 arg1)
{
  struct func_8014753C_Node *var_a2;
  int new_var;
  struct func_8014753C_Table *temp_v0;
  s32 *temp_v1;
  u32 var_a3;
  temp_v0 = arg0->unk5C;
  temp_v1 = temp_v0->unk4;
  var_a2 = arg0->unk24;
  var_a3 = 0;
  if (var_a2 != 0)
  {
    new_var = 0;
    do
    {
      if (temp_v1[var_a3] >= new_var)
      {
        var_a2->unk2C->unk24 |= 0x100;
        var_a2->unk2C->unk30 = arg1;
      }
      var_a2 = var_a2->unk10;
      var_a3 = (var_a3 + 1) & 0xFF;
    }
    while (var_a2 != 0);
  }
}



s32 func_80147598(void) {
    if ((D_801BBC1C == 0xA) || (D_801BBC1C == 0xB)) {
        return 1;
    }
    return 0;
}

#define func_8002FC20 func_8002FC20__func_801475C8
extern f32 func_8002FC20(f32);

typedef struct func_801475C8_Struct {
    f32 x, y, z;
} func_801475C8_Struct;

s32 func_801475C8(func_801475C8_Struct *arg0) {
    f32 v;

    v = arg0->x * arg0->x + arg0->y * arg0->y + arg0->z * arg0->z;
    if (v != 0.0f && v != 1.0f) {
        if (v < 0.0 && func_8002FC20(v) == 0.0) {
        } else {
            v = 1.0f / func_8002FC20(v);
        }
        arg0->x *= v;
        arg0->y *= v;
        arg0->z *= v;
    }
    if (v == 0.0f) {
        return 0;
    }
    return 1;
}
#undef func_8002FC20

#define func_8002FC20 func_8002FC20__func_801476E0

typedef struct func_801476E0_Struct { f32 x, y, z; } func_801476E0_Struct;
extern void func_8002FC20(f32);
void func_801476E0(func_801476E0_Struct *a, func_801476E0_Struct *b) {
    f32 dx = a->x - b->x;
    f32 dy = a->y - b->y;
    f32 dz = a->z - b->z;
    f32 s;
    s = dx * dx;
    s += dy * dy;
    s += dz * dz;
    func_8002FC20(s);
}
#undef func_8002FC20


/* GGA: plVecAdd */
void func_80147734(f32 *arg0, f32 *arg1, f32 *arg2) {
    arg2[0] = arg1[0] + arg0[0];
    arg2[1] = arg1[1] + arg0[1];
    arg2[2] = arg1[2] + arg0[2];
}


#define func_801475C8 func_801475C8__decl1134
void func_801475C8(f32);

void func_80147768(void *arg0, f32 arg1) {
    func_801475C8(arg1);
    ((f32 *) arg0)[0] = ((f32 *) arg0)[0] * arg1;
    ((f32 *) arg0)[1] = ((f32 *) arg0)[1] * arg1;
    ((f32 *) arg0)[2] = ((f32 *) arg0)[2] * arg1;
}
#undef func_801475C8


typedef struct func_801477C4_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} func_801477C4_Struct;

void func_801477C4(func_801477C4_Struct *arg0, f32 arg1) {
    arg0->unk0 = arg0->unk0 * arg1;
    arg0->unk4 = arg0->unk4 * arg1;
    arg0->unk8 = arg0->unk8 * arg1;
}



void func_801477F8(s32 arg0, s32 arg1, s32 arg2)
{
  u32 var_v0;
  if (arg0 == 0)
  {
    var_v0 = 0;
    do
    {
      var_v0 += 1;

    }
    while (var_v0 != 3);
    while (1)
    {
      var_v0 = var_v0 + 1;
    }

  }
}


extern u8 D_8017B768[];
extern u32 D_801816B0[];

struct func_80147828_Inner {
    u8 pad0[0x34];
    u32 unk34;
};

struct func_80147828_Node {
    u8 pad0[0x10];
    struct func_80147828_Node *unk10;
    u8 pad1[0x18];
    struct func_80147828_Inner *unk2C;
};

struct func_80147828_Owner {
    u8 pad0[0x24];
    struct func_80147828_Node *unk24;
};

s32 func_80147828(struct func_80147828_Owner *arg0, u8 arg1, u8 arg2, u8 arg3) {
    struct func_80147828_Node *var_v1;
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v1 = arg0->unk24;
        if (var_v1 != NULL) {
            do {
                if (var_v0 == arg2) {
                    var_v1->unk2C->unk34 = D_801816B0[arg1] | 0x40000000;
                }
                if (var_v0 == arg3) {
                    var_v1->unk2C->unk34 = (u32) D_8017B768 | 0x40000000;
                }
                var_v1 = var_v1->unk10;
                var_v0++;
            } while (var_v1 != NULL);
        }
        return 1;
    }
    return 0;
}


typedef struct func_801478D4_Inner {
    u8 pad0[0xC];
    u16 unkC;
} func_801478D4_Inner;

typedef struct func_801478D4_Struct {
    u8 pad0[0x5C];
    func_801478D4_Inner *unk5C;
} func_801478D4_Struct;

s32 func_801478D4(func_801478D4_Struct *arg0, u8 arg1) {
    func_801478D4_Inner *inner;

    if (arg0 != NULL) {
        inner = arg0->unk5C;
        if (func_80147828((struct func_80147828_Owner *) arg0, arg1, 0, (inner->unkC - 1) & 0xFF) != 0) {
            return 1;
        }
    }
    return 0;
}



struct func_80147924_Obj { u8 pad[0x34]; u32 unk34; };
struct func_80147924_Node {
    u8 pad0[0x10];
    struct func_80147924_Node *unk10;
    u8 pad1[0x18];
    struct func_80147924_Obj *unk2C;
};
struct func_80147924_Struct { u8 pad[0x24]; struct func_80147924_Node *unk24; };

s32 func_80147924(struct func_80147924_Struct *arg0, u8 arg1, u8 arg2)
{
    u8 i = 0;
    struct func_80147924_Node *n;
    if (arg0 != NULL) {
        n = arg0->unk24;
        if (n != NULL) {
            do {
                if (i == arg1) n->unk2C->unk34 = (u32)D_8017B768 | 0x40000000;
                if (i == arg2) {
                    n->unk2C->unk34 = (u32)D_8017B768 | 0x40000000;
                }
                n = n->unk10;
                i++;
            } while (n != NULL);
        }
        return 1;
    }
    return 0;
}


struct func_801479A8_Sub {
    u8 pad0[0x34];
    s32 unk34;
};

struct func_801479A8_Node {
    u8 pad0[0x10];
    struct func_801479A8_Node *unk10;
    u8 pad1[0x18];
    struct func_801479A8_Sub *unk2C;
};

struct func_801479A8_Arg {
    u8 pad0[0x24];
    struct func_801479A8_Node *unk24;
};

s32 func_801479A8(struct func_801479A8_Arg *arg0) {
    struct func_801479A8_Node *var_v0;

    if (arg0 != NULL) {
        var_v0 = arg0->unk24;
        if (var_v0 != NULL) {
            do {
                var_v0->unk2C->unk34 = 0;
                var_v0 = var_v0->unk10;
            } while (var_v0 != NULL);
        }
        return 1;
    }
    return 0;
}


struct func_801479E0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct func_801479E0_Obj {
    u8 pad[0x10];
    s32 unk10;
    u8 pad2[0x7C];
    s32 unk90;
};

void *func_8012C4D0(s32, struct func_801479E0_Struct, s32);
extern struct func_801479E0_Struct D_80181A70;
extern s32 D_801BBC2C;

s32 func_801479E0(s32 arg0) {
    struct func_801479E0_Obj *temp_v0;

    temp_v0 = func_8012C4D0(D_801BBC2C, D_80181A70, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk10 = 1;
        return 1;
    }
    return 0;
}


void func_80005700(s32 arg0);
s32 func_800058B8(s32 arg0);

s32 func_80147A6C(void) {
    s32 temp_v0;

    temp_v0 = func_800058B8(1);
    if (temp_v0 != 0) {
        func_80005700(temp_v0);
        return 1;
    }
    return 0;
}


extern u8 D_80181590[];




void func_80147AA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (&arg0 == NULL) {
        arg0 = 0;
    }
    if (&arg1 == NULL) {
        arg1 = 0;
    }
    if (&arg2 == NULL) {
        arg2 = 0;
    }
    if (&arg3 == NULL) {
        arg3 = 0;
    }
    arg0 = arg0 & 0xFF;
    (D_80181590 + arg0 * 24)[4] = arg1;
    (D_80181590 + arg0 * 24)[0] = arg1;
    (D_80181590 + arg0 * 24)[5] = arg2;
    (D_80181590 + arg0 * 24)[1] = arg2;
    (D_80181590 + arg0 * 24)[6] = arg3;
    (D_80181590 + arg0 * 24)[2] = arg3;
}




typedef struct func_80147AF0_Struct {
    u8 pad0[8];
    u8 a8;
    u8 a9;
    u8 aA;
    u8 pad1;
    u8 aC;
    u8 aD;
    u8 aE;
    u8 pad2[9];
} func_80147AF0_Struct;

void func_80147AF0(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    func_80147AF0_Struct *entry;

    entry = (func_80147AF0_Struct *)(arg0 * 0x18 + D_80181590);
    entry->aC = arg1;
    entry->a8 = arg1;
    entry->aD = arg2;
    entry->a9 = arg2;
    entry->aE = arg3;
    entry->aA = arg3;
}


void func_80147B38(u8 arg0, s8 arg1, s8 arg2, s8 arg3) {
    u8 *p;

    p = D_80181590 + arg0 * 0x18;
    p[0] = p[4] += arg1;
    p[1] = p[5] += arg2;
    p[2] = p[6] += arg3;
}


void func_80147BB0(u8 arg0, s8 arg1, s8 arg2, s8 arg3) {
    u8 *temp_v0;

    temp_v0 = D_80181590 + arg0 * 0x18;
    temp_v0[0x8] = (temp_v0[0xC] += arg1);
    temp_v0[0x9] = (temp_v0[0xD] += arg2);
    temp_v0[0xA] = (temp_v0[0xE] += arg3);
}



struct func_80147C28_Struct {
    u8 pad0[0x10];
    s8 unk10;
    s8 unk11;
    s8 unk12;
};

void func_80147C28(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    struct func_80147C28_Struct *temp_v0;

    if (&arg0 == NULL) {
        arg0 = 0;
    }
    if (&arg1 == NULL) {
        arg1 = 0;
    }
    if (&arg2 == NULL) {
        arg2 = 0;
    }
    if (&arg3 == NULL) {
        arg3 = 0;
    }
    arg0 = arg0 & 0xFF;
    temp_v0 = (struct func_80147C28_Struct *) (D_80181590 + arg0 * 24);
    temp_v0->unk10 = arg1;
    temp_v0->unk11 = arg2;
    temp_v0->unk12 = arg3;
}


extern void func_800058DC(void *a0, void *a1);
#define func_80005E44 func_80005E44__decl1023
extern void func_80005E44(void *a0, void *a1);
#define func_80006214 func_80006214__decl1024
extern void func_80006214(void *a0);
extern u8 D_80164F40[];
extern u8 D_801815F0[];
extern void func_80147D48(s32 arg0, s32 arg1);

struct func_80147C7C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct func_80147C7C_Arg0 {
    u8 pad0[0x90];
    s32 unk90;
};

struct func_80147C7C_Node {
    u8 pad0[0x30];
    void *unk30;
};

struct func_80147C7C_Arg1 {
    struct func_80147C7C_Node *unk0;
    struct func_80147C7C_Node *unk4;
};

void func_80147C7C(struct func_80147C7C_Arg0 *arg0, struct func_80147C7C_Arg1 *arg1) {
    struct func_80147C7C_Struct sp20;

    sp20 = *(struct func_80147C7C_Struct *) D_80164F40;
    sp20.unk4 = arg0->unk90 + 1;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    ((struct func_80147C7C_Node *) arg1->unk0->unk30)->unk30 = D_801815F0;
    sp20.unk4 = arg0->unk90 - 1;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    ((struct func_80147C7C_Node *) arg1->unk4->unk30)->unk30 = D_8017B768;
    func_800058DC(arg0, (void *) func_80147D48);
#undef func_80005E44
}
#undef func_80006214


void func_80147D48(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly constants retained after the last ASM donor became C. */

static const unsigned char rodata_801451C0[] = {
    0x45, 0x72, 0x72, 0x6F, 0x72, 0x20, 0x75, 0x6E, 0x6B, 0x6E, 0x6F, 0x77, 0x6E, 0x20, 0x64, 0x6B,
    0x69, 0x6E, 0x64, 0x20, 0x21, 0x21, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x45, 0x72, 0x72, 0x6F,
    0x72, 0x20, 0x75, 0x6E, 0x6B, 0x6E, 0x6F, 0x77, 0x6E, 0x20, 0x64, 0x6B, 0x69, 0x6E, 0x64, 0x20,
    0x21, 0x21, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x65, 0x72, 0x72, 0x6F, 0x72, 0x20, 0x66, 0x6C,
    0x61, 0x67, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x53, 0x64, 0x52, 0x65, 0x73, 0x65, 0x74, 0x50,
    0x69, 0x6E, 0x63, 0x68, 0x28, 0x29, 0x20, 0x63, 0x61, 0x6C, 0x6C, 0x65, 0x64, 0x20, 0x21, 0x21,
    0x21, 0x0A, 0x00, 0x00, 0x3C, 0x3C, 0x3C, 0x20, 0x50, 0x69, 0x6E, 0x63, 0x68, 0x20, 0x53, 0x6F,
    0x75, 0x6E, 0x64, 0x20, 0x53, 0x65, 0x74, 0x20, 0x3E, 0x3E, 0x3E, 0x20, 0x0A, 0x00, 0x00, 0x00,
    0x50, 0x72, 0x69, 0x6E, 0x74, 0x4D, 0x6F, 0x64, 0x65, 0x6C, 0x49, 0x64, 0x6C, 0x69, 0x73, 0x74,
    0x50, 0x6F, 0x69, 0x6E, 0x74, 0x65, 0x72, 0x28, 0x29, 0x0A, 0x00, 0x00, 0x44, 0x6F, 0x62, 0x6A,
    0x20, 0x70, 0x72, 0x69, 0x6F, 0x72, 0x69, 0x74, 0x79, 0x20, 0x69, 0x73, 0x20, 0x25, 0x78, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x45, 0x78, 0x61, 0x6D, 0x70, 0x6C, 0x65, 0x20, 0x0A, 0x00, 0x00, 0x00,
    0x66, 0x6F, 0x67, 0x31, 0x5F, 0x69, 0x6E, 0x69, 0x74, 0x5F, 0x64, 0x6C, 0x5B, 0x5D, 0x20, 0x25,
    0x78, 0x20, 0x20, 0x66, 0x6F, 0x67, 0x31, 0x5F, 0x69, 0x6E, 0x69, 0x74, 0x5F, 0x62, 0x6C, 0x61,
    0x63, 0x6B, 0x5F, 0x64, 0x6C, 0x5B, 0x5D, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x49, 0x64, 0x6C, 0x69,
    0x73, 0x74, 0x5B, 0x25, 0x64, 0x5D, 0x20, 0x61, 0x64, 0x64, 0x72, 0x65, 0x73, 0x73, 0x20, 0x69,
    0x73, 0x20, 0x25, 0x78, 0x00, 0x00, 0x00, 0x00, 0x20, 0x61, 0x6E, 0x64, 0x20, 0x61, 0x66, 0x74,
    0x65, 0x72, 0x20, 0x69, 0x73, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0x54, 0x52, 0x41, 0x4E,
    0x53, 0x20, 0x44, 0x41, 0x4D, 0x45, 0x0A, 0x20, 0x00, 0x00, 0x00, 0x00, 0x42, 0x61, 0x74, 0x74,
    0x6C, 0x65, 0x20, 0x41, 0x73, 0x73, 0x65, 0x72, 0x74, 0x3A, 0x20, 0x66, 0x69, 0x6C, 0x65, 0x3D,
    0x25, 0x73, 0x2C, 0x20, 0x6C, 0x69, 0x6E, 0x65, 0x3D, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x3F, 0x26, 0x66, 0x66,
};
/* hh-owned-pool func_80146894 8018F994 8018F99C */
