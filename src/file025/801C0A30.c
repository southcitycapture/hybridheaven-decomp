#include "common.h"

/* hh-data-storage begin (tools/hh/data_splits.json) */
u64 D_801D8D80 = 0;
u64 D_801D8D88 = 0;
s32 D_801D8D90 = 0;
s32 D_801D8D94 = 0;
s32 D_801D8D98 = 0;
u64 D_801D8DA0 = 0;
u32 D_801D8DA8 = 0;
/* hh-data-storage end */

extern s32 D_801D8D90;
extern s32 D_801D8D94;
extern s32 D_801D8D98;
extern s32 D_801DE830;
extern s32 func_8001B204();
extern s32 func_801C1228();
extern s32 func_801C1284();
extern s32 func_801C133C();
extern u16 D_80089474[];
extern u32 D_801D8DA8;
extern u64 D_801D8D80;
extern u64 D_801D8D88;
extern u64 D_801D8DA0;
extern u64 func_80026E58(u64, u64);                        /* extern */
extern u64 func_80031190();                                /* extern */
extern u64 func_801C0C08(void);
extern u8 D_801DCE70[];
extern u8 D_801DCE90[];




void func_801C0A30(void) {
    D_801D8D88 = 0;
    D_801D8D80 = func_801C0C08();
}




void func_801C0A68(void) {
    if (D_801D8D90 != 0) {
        D_801D8D88 += func_801C0C08() - D_801D8DA0;
    }
}

#define func_801C0C08 func_801C0C08__func_801C0AE4

extern u64 func_801C0C08(void);

u64 func_801C0AE4(void) {
    u64 temp;

    temp = func_801C0C08() - D_801D8D80;
    return temp;
}
#undef func_801C0C08


u64 func_80026F58(u64 a, u64 b);

void func_801C0B2C(void) {
    u64 temp;

    temp = func_801C0C08();
    temp = func_80026F58(temp - D_801D8D80, 0x40);
    func_80026E58(temp, 0xBB8);
}



s32 func_801C0B8C(u64 arg0) {
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;

    temp_ret = func_801C0C08();
    temp_ret_2 = func_80026F58(temp_ret - D_801D8D80, 0x40);
    temp_ret_3 = func_80026E58(temp_ret_2, 0xBB8);
    return arg0 <= temp_ret_3;
}



u64 func_801C0C08(void) {
    u64 temp_ret;

    temp_ret = func_80031190();
    return temp_ret - D_801D8D88;
}


void func_801C0C44(void) {
    D_801D8DA8 = 0;
}



void func_801C0C50(void) {
    D_801D8DA8 += 1;
}



s32 func_801C0C68(u32 arg0) {
    return D_801D8DA8 >= arg0;
}


typedef struct func_801C0C7C_Struct {
    s32 a0, a4;
    u64 a8;
} func_801C0C7C_Struct;

extern func_801C0C7C_Struct D_801DE838[];
extern func_801C0C7C_Struct D_801DEA38[];

void func_801C0C7C(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_801DE838[i].a0 = -1;
        D_801DE838[i].a4 = -1;
        D_801DE838[i].a8 = 0;
    }
    D_801DE830 = 0;
}


void func_801C0D04(s32 arg0, s32 arg1) {
    u32 i;
    u32 j;

    for (i = 0; i < D_801DE830; i++) {
        if (arg0 == D_801DE838[i].a0 && arg1 == D_801DE838[i].a4) {
            D_801DE838[i].a8 = func_80031190();
            return;
        }
    }
    for (j = 0; j < 32; j++) {
        if (D_801DE838[j].a0 == -1 && D_801DE838[j].a4 == -1) break;
    }
    D_801DE838[j].a0 = arg0;
    D_801DE838[j].a4 = arg1;
    D_801DE838[j].a8 = func_80031190();
    D_801DE830++;
}



#define D_801DCED8 D_801DCED8__func_801C0DE4
#define D_801DE838 D_801DE838__func_801C0DE4
#define func_80034AB8 func_80034AB8__func_801C0DE4
#define func_801C0C7C_Struct func_801C0C7C_Struct__func_801C0DE4
typedef struct func_801C0C7C_Struct {
    s32 a0, a4;
    u64 a8;
} func_801C0C7C_Struct;
extern func_801C0C7C_Struct D_801DE838[];

extern f64 D_801DCED8;
u64 func_80034AB8(f64);

#undef D_801DE838
#undef func_80034AB8
#undef func_801C0C7C_Struct
#define D_801DE838 D_801DE838__func_801C0DE4_90e319cf
#define func_80034AB8 func_80034AB8__func_801C0DE4_90e319cf
#define func_801C0C7C_Struct func_801C0C7C_Struct__func_801C0DE4_90e319cf
typedef struct func_801C0C7C_Struct {
    s32 a0, a4;
    u64 a8;
} func_801C0C7C_Struct;
extern func_801C0C7C_Struct D_801DE838[];
u64 func_80034AB8(f64);

s32 func_801C0DE4(s32 arg0, s32 arg1, f32 arg2) {
    s32 i;
    u64 now;
    u64 t;
    u64 d;
    for (i = 0; i < 32; i++) {
        if (arg0 == D_801DE838[i].a0 && arg1 == D_801DE838[i].a4) break;
    }
    now = func_80031190();
    d = func_80026F58(now - D_801DE838[i].a8, 0x40);
    t = func_80026E58(d, 0xBB8);
    return t >= func_80034AB8((f64)arg2 * (1e+06));
}
#undef D_801DE838
#undef func_80034AB8
#undef func_801C0C7C_Struct
#define D_801DE838 D_801DE838__func_801C0DE4
#define func_80034AB8 func_80034AB8__func_801C0DE4
#define func_801C0C7C_Struct func_801C0C7C_Struct__func_801C0DE4
#undef D_801DCED8
#undef D_801DE838
#undef func_80034AB8
#undef func_801C0C7C_Struct


void func_801C0EB0(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == D_801DE838[i].a0 && arg1 == D_801DE838[i].a4) {
            break;
        }
    }
    D_801DE838[i].a0 = -1;
    D_801DE838[i].a4 = -1;
    D_801DE838[i].a8 = 0;
    D_801DE830--;
}


#define D_801DE838 D_801DE838__func_801C0F18
#define func_80026E58 func_80026E58__func_801C0F18
#define func_80026F58 func_80026F58__func_801C0F18
#define func_801C0C7C_Struct func_801C0C7C_Struct__func_801C0F18
typedef struct func_801C0C7C_Struct {
    s32 a0, a4;
    u64 a8;
} func_801C0C7C_Struct;
extern func_801C0C7C_Struct D_801DE838[];
extern u64 func_80026E58();
extern u64 func_80026F58();


u64 func_801C0F18(s32 arg0, s32 arg1) {
    s32 i;
    u64 now;
    u64 scaled;
    u64 duration;

    for (i = 0; i < 32; i++) {
        if (arg0 == D_801DE838[i].a0 && arg1 == D_801DE838[i].a4) {
            break;
        }
    }
    now = func_80031190();
    scaled = func_80026F58(now - D_801DE838[i].a8, 64ULL);
    duration = func_80026E58(scaled, 3000ULL);
    return duration;
}
#undef D_801DE838
#undef func_80026E58
#undef func_80026F58
#undef func_801C0C7C_Struct

#define D_801DEA40 D_801DEA40__func_801C0FA8
#define func_801C1134_Struct func_801C1134_Struct__func_801C0FA8
struct func_801C1134_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

typedef struct func_801C0FA8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801C0FA8_Struct;

extern struct func_801C1134_Struct D_801DEA40[];

void func_801C0FA8(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        ((func_801C0FA8_Struct *)D_801DEA40)[i].unk0 = -1;
        ((func_801C0FA8_Struct *)D_801DEA40)[i].unk4 = -1;
        ((func_801C0FA8_Struct *)D_801DEA40)[i].unk8 = 0;
    }
    D_801DEA38[0].a0 = 0;
}
#undef D_801DEA40
#undef func_801C1134_Struct

#define D_801DEA38 D_801DEA38__func_801C1000
#define D_801DEA40 D_801DEA40__func_801C1000
#define D_801DEBC0 D_801DEBC0__func_801C1000
#define func_801C0C7C_Struct func_801C0C7C_Struct__func_801C1000
#define func_801C1134_Struct func_801C1134_Struct__func_801C1000
typedef struct func_801C0C7C_Struct {
    s32 a0, a4;
    u64 a8;
} func_801C0C7C_Struct;
extern func_801C0C7C_Struct D_801DEA38[];
struct func_801C1134_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_801C1134_Struct D_801DEA40[];
extern struct func_801C1134_Struct D_801DEBC0[];


void func_801C1000(s32 arg0, s32 arg1) {
    struct func_801C1134_Struct *p;
    u32 count;
    u32 i;
    u32 duplicates = arg0;
    s32 empty;

    i = 0;
    count = D_801DEA38[0].a0;
    if (count != 0) {
        do {
            if (D_801DEA40[i].unk0 == arg0 && D_801DEA40[i].unk4 == arg1) {
                duplicates++;
            }
            i++;
        } while (i < count);
    }
    empty = -1;
    i = 0;
loop:
    if ((D_801DEA40[i].unk0 != empty) || (D_801DEA40[i].unk4 != empty)) {
        i++;
        if (D_801DEBC0 != &D_801DEA40[i]) {
            goto loop;
        }
    }
    p = &D_801DEA40[i];
    p->unk0 = arg0;
    p->unk4 = arg1;
    p->unk8 = D_801D8DA8;
    D_801DEA38[0].a0 = count + 1;
}
#undef D_801DEA38
#undef D_801DEA40
#undef D_801DEBC0
#undef func_801C0C7C_Struct
#undef func_801C1134_Struct

struct func_801C1134_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_801C1134_Struct D_801DEA40[];
extern struct func_801C1134_Struct D_801DEBC0[];

s32 func_801C1088(u32 arg0, s32 arg1, u32 arg2)
{
  struct func_801C1134_Struct *p;
 p = D_801DEA40; do { if ((arg0 == p->unk0) && (arg1 == p->unk4)) {
      break;
    }
    p++;
  }
  while (p != D_801DEBC0);
  arg0 = D_801D8DA8 - p->unk8;
  return arg0 >= arg2;
}


void func_801C10D8(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
    do {
        if (arg0 == D_801DEA40[i].unk0 && arg1 == D_801DEA40[i].unk4) {
            break;
        }
        i++;
    } while (i != 32);
    D_801DEA40[i].unk0 = -1;
    D_801DEA40[i].unk4 = -1;
    D_801DEA40[i].unk8 = 0;
    D_801DEA38[0].a0 -= 1;
}




#define D_801DEA40 D_801DEA40__func_801C1134
#define D_801DEBC0 D_801DEBC0__func_801C1134
#define func_801C1134_Struct func_801C1134_Struct__func_801C1134
struct func_801C1134_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_801C1134_Struct D_801DEA40[];
extern struct func_801C1134_Struct D_801DEBC0[];


s32 func_801C1134(s32 arg0, s32 arg1) {
    struct func_801C1134_Struct *var_v1;

    var_v1 = D_801DEA40; do {
        if (arg0 == var_v1->unk0) {
            if (arg1 == var_v1->unk4) {
                break;
            }
        }
        var_v1++;
    } while (var_v1 != D_801DEBC0);
    return D_801D8DA8 - var_v1->unk8;
}
#undef D_801DEA40
#undef D_801DEBC0
#undef func_801C1134_Struct




void func_801C117C(void) {
    D_801D8D90 = 0;
    D_801D8D98 = 0;
    D_801D8D94 = D_801D8D98;
    D_801D8DA0 = 0;
}




void func_801C11B0(void) {
    D_801D8D98 = 0;
    D_801D8D94 = D_801D8D98;
    D_801D8D90 = 1;
    D_801D8DA0 = func_801C0C08();
}

#define func_801C0A68 func_801C0A68__func_801C11F4
extern void func_801C0A68(void);

void func_801C11F4(void) {
    D_801D8D90 = 0;
    func_801C0A68();
    D_801D8DA0 = 0;
}
#undef func_801C0A68



s32 func_801C1228(void) {
    return D_801D8D90;
}

#define func_801C1228 func_801C1228__func_801C1234
#define func_801C1284 func_801C1284__func_801C1234
#define func_801C133C func_801C133C__func_801C1234

s32 func_801C1228();
s32 func_801C1284();
s32 func_801C133C();

s32 func_801C1234(void) {
    s32 sp1C;

    sp1C = 0;
    if (func_801C1228() != 0) {
        if (func_801C1284() != 0) {
            sp1C = 1;
        } else {
            sp1C = func_801C133C();
        }
    }
    return sp1C;
}
#undef func_801C1228
#undef func_801C1284
#undef func_801C133C




s32 func_801C1284() {
    if (D_801D8D90 != 0) {
        D_801D8D94 = D_801D8D98;
        if (D_80089474[1] & 0x1000) {
            D_801D8D98 = 1;
            func_8001B204(7, 0x14, 0x28, D_801DCE70);
        } else {
            D_801D8D98 = 0;
            func_8001B204(7, 0x14, 0x28, D_801DCE90);
        }
        return (D_801D8D98 == 1) && (D_801D8D94 == 0);
    }
    return 0;
}


#define func_80026F58 func_80026F58__func_801C133C

u64 func_80026F58(u64, u64);
#ifndef DPRINT
#define DPRINT(args)
#endif

s32 func_801C133C(void) {
    u64 t = func_801C0C08();
    u64 r = func_80026F58(t - D_801D8DA0, 0x40);
    s32 a;
    r = func_80026E58(r, 0xBB8);
    a = r >= 0x989680;
    if (a) {
        DPRINT((r));
    }
    return a;
}
#undef DPRINT
#undef func_80026F58


static const unsigned char rodata_801C0A30[] = {
    0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20,
    0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x00, 0x00, 0x00, 0x00,
    0x44, 0x45, 0x4D, 0x4F, 0x54, 0x49, 0x4D, 0x45, 0x52, 0x20, 0x4F, 0x42, 0x4A, 0x45, 0x43, 0x54,
    0x20, 0x57, 0x41, 0x49, 0x54, 0x49, 0x4E, 0x47, 0x20, 0x2E, 0x2E, 0x2E, 0x00, 0x00, 0x00, 0x00,
    0x09, 0x57, 0x41, 0x49, 0x54, 0x49, 0x4E, 0x47, 0x20, 0x44, 0x45, 0x4D, 0x4F, 0x4B, 0x45, 0x59,
    0x20, 0x2E, 0x2E, 0x2E, 0x20, 0x54, 0x49, 0x4D, 0x45, 0x20, 0x4F, 0x55, 0x54, 0x20, 0x21, 0x21,
    0x21, 0x21, 0x21, 0x0A, 0x00, 0x00, 0x00, 0x00,
};
/* hh-owned-pool func_801C0DE4 801DCED8 801DCEE0 */
