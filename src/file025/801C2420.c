#include "common.h"


extern s32 func_800045E8(u32);
extern s32 func_80004ADC(u16, s32);
extern s32 func_80017064(u16);
extern u16 **D_80171CF0[];

typedef struct func_801C2420_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[4];
    s32 unkC;
    s32 unk10;
} func_801C2420_Struct;

#define func_801C2420_Struct func_801C2420_Struct__func_801C2420

typedef struct func_801C2420_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[4];
    s32 unkC;
    s32 unk10;
} func_801C2420_Struct;

s32 func_801C2420(s32 arg0, func_801C2420_Struct *arg1) {
    u16 id;

    id = D_80171CF0[arg0 - 1][0][0] & 0x0FFFFFFF;
    if (func_80017064(id) == -1) {
        if (id) {
            arg1->unk0 = id;
            arg1->unkC = func_800045E8(id);
            func_80004ADC(id, arg1->unkC);
        }
    }
    id = D_80171CF0[arg0 - 1][0][1] & 0x0FFFFFFF;
    if (func_80017064(id) == -1) {
        if (id) {
            arg1->unk4 = id;
            arg1->unk10 = func_800045E8(id);
            func_80004ADC(id, arg1->unk10);
        }
    }
    return 1;
}
#undef func_801C2420_Struct


extern s32 func_8001F540(s32);
#define func_801C288C func_801C288C__decl40
extern s32 func_801C288C(s32);

typedef struct func_801C250C_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
} func_801C250C_Struct;

s32 func_801C250C(func_801C250C_Struct *arg0) {
    if (arg0->unkC != 0) {
        func_801C288C(arg0->unk0);
        func_8001F540(arg0->unkC);
        arg0->unkC = 0;
    }
    if (arg0->unk10 != 0) {
        func_801C288C(arg0->unk4);
        func_8001F540(arg0->unk10);
        arg0->unk10 = 0;
    }
    return 1;
}
#undef func_801C288C


#define func_801C27BC func_801C27BC__decl67
extern s32 func_801C27BC(s32, void *, s32);

void func_801C2570(s32 arg0, s32 arg1) {
    func_801C27BC(arg0, arg1, 0);
}
#undef func_801C27BC



extern s32 func_801C27BC();
void func_801C2590(s32 arg0, s32 arg1) {
    func_801C27BC(arg0, arg1, 1);
}


typedef struct func_801C25B0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801C25B0_Struct;

extern s32 func_801C288C(s32);
s32 func_801C25B0(func_801C25B0_Struct *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0->unk8 != 0) {
        func_801C288C(arg0->unk0);
        func_8001F540(arg0->unk8);
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        return 1;
    }
    return var_v0;
}


typedef struct func_801C2608_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} func_801C2608_Struct;

void func_801C2608(s32 arg0, func_801C2608_Struct *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        arg1[i].unk0 = -1;
        arg1[i].unk4 = -1;
        arg1[i].unkC = 0;
        arg1[i].unk10 = 0;
    }
}


typedef struct func_801C26C4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801C26C4_Struct;

void func_801C26C4(s32 arg0, func_801C26C4_Struct *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        arg1[i].unk0 = -1;
        arg1[i].unk4 = 0;
        arg1[i].unk8 = 0;
    }
}

void *func_80002A04(s32 arg0, struct func_80002A04_Struct *arg1);

void func_801C276C(s32 arg0, struct func_80002A04_Struct *arg1) {
    func_80002A04(arg0, arg1);
}



void func_801C278C(s32 arg0, s32 arg1, s32 arg2)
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

#define D_80171CEC D_80171CEC__func_801C27BC
#define func_80016EAC func_80016EAC__func_801C27BC
#define func_80016F90 func_80016F90__func_801C27BC
#define func_80017014 func_80017014__func_801C27BC
#define func_8001F290 func_8001F290__func_801C27BC
extern s32 func_80016F90(void);
extern s32 func_80017014(s32);
extern void func_80016EAC(u16, s32);
extern s32 func_8001F290(s32);
extern u16 **D_80171CEC[];

typedef struct func_801C27BC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801C27BC_Struct;

s32 func_801C27BC(s32 arg0, func_801C27BC_Struct *arg1, s32 arg2) {
    u16 id;
    s32 temp_v0;

    func_80017014(func_80016F90());
    id = (*D_80171CEC[arg0])[arg2] & 0x0FFFFFFF;
    if (func_80017064(id) == -1) {
        if (id) {
            if (arg1->unk4 != 0) {
                temp_v0 = arg1->unk4;
                arg1->unk0 = id;
                arg1->unk8 = func_8001F290(temp_v0);
                func_80016EAC(id, arg1->unk8);
                func_80004ADC(id, arg1->unk8);
                return 1;
            }
        }
    }
    return 0;
}
#undef D_80171CEC
#undef func_80016EAC
#undef func_80016F90
#undef func_80017014
#undef func_8001F290

#define func_800173E4 func_800173E4__func_801C288C
#define func_800177BC func_800177BC__func_801C288C
extern s32 func_800173E4(s32);
extern void func_800177BC(s32);

s32 func_801C288C(s32 arg0) {
    s32 temp_v0;

    if (arg0 != -1) {
        temp_v0 = func_80017064(arg0);
        if (temp_v0 == -1) {
            func_800177BC(temp_v0);
            return 0;
        }
        if (func_800173E4(temp_v0) == -1) {
            return 0;
        }
    }
    return 1;
}
#undef func_800173E4
#undef func_800177BC

#define D_801D9F30 D_801D9F30__func_801C28F0
#define D_801D9FD8 D_801D9FD8__func_801C28F0
typedef struct func_801C28F0_Struct { s32 a,b,c,d; } func_801C28F0_Struct;
extern func_801C28F0_Struct D_801D9FD8;
extern u32 D_801D9F30[];
void func_801C28F0(func_801C28F0_Struct *arg0) {
    D_801D9FD8 = *arg0;
    D_801D9FD8.a *= 4;
    D_801D9FD8.b *= 4;
    D_801D9FD8.c = 0x80;
    D_801D9FD8.d = 0x80;
    D_801D9F30[0x26] = 0xF2000000 | ((D_801D9FD8.a & 0xFFF) << 12) | (D_801D9FD8.b & 0xFFF), D_801D9F30[0x27] = ((D_801D9FD8.c & 0xFFF) << 12) | (D_801D9FD8.d & 0xFFF);
}
#undef D_801D9F30
#undef D_801D9FD8

