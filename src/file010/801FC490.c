#include "common.h"


extern u16 D_801BBE08[];
extern void func_800058DC(s32 arg0, void *arg1);
extern void func_801FC4C0();

void func_801FC490(s32 arg0, s32 arg1) {
    D_801BBE08[2] = 0;
    func_800058DC(arg0, func_801FC4C0);
}


extern void (*D_80217120[])(void);

typedef struct func_801FC4C0_Struct0 {
    u8 pad[0];
} func_801FC4C0_Struct0;

void func_801FC4C0(func_801FC4C0_Struct0 arg0, s32 arg1) {
    void (*temp_v0)(void);

    temp_v0 = D_80217120[*(u16 *)((u8 *)D_801BBE08 + 4)];
    if (temp_v0 != NULL) {
        temp_v0();
    }
}


struct func_801FC504_Struct {
    u8 pad0[0x21C];
    s16 unk21C;
    u8 pad1[6];
    s16 unk224;
    s16 unk226;
    u16 unk228;
};

extern u16 func_80020718(u16);
extern struct func_801FC504_Struct D_801BBBF0;

void func_801FC504(s32 arg0) {
    D_801BBBF0.unk226 = D_801BBBF0.unk226 - 1;
    if (D_801BBBF0.unk226 == 0) {
        func_80020718(D_801BBBF0.unk228);
        D_801BBBF0.unk224 = 0;
        D_801BBBF0.unk21C = 0;
    }
}

typedef struct func_801FCAE0_Struct2 {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[4];
    f32 unk44;
} func_801FCAE0_Struct2;
typedef struct func_801FCAE0_Struct1 {
    u8 pad0[0x2C];
    func_801FCAE0_Struct2 *unk2C;
} func_801FCAE0_Struct1;
extern func_801FCAE0_Struct1 *D_801BBCD8;
f32 func_8001EAD0(s16);
s16 func_8001EF38(f32, f32);
void func_8002096C(u16, s32, s16);

extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern f32 D_80218F5C;
extern f32 D_80218F60;

#define D_801BBCD8 D_801BBCD8__func_801FC558
#define func_801FCAE0_Struct1 func_801FCAE0_Struct1__func_801FC558
#define func_801FCAE0_Struct2 func_801FCAE0_Struct2__func_801FC558
typedef struct func_801FCAE0_Struct2 {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[4];
    f32 unk44;
} func_801FCAE0_Struct2;
typedef struct func_801FCAE0_Struct1 {
    u8 pad0[0x2C];
    func_801FCAE0_Struct2 *unk2C;
} func_801FCAE0_Struct1;
extern func_801FCAE0_Struct1 *D_801BBCD8;
#undef D_801BBCD8
#undef func_801FCAE0_Struct1
#undef func_801FCAE0_Struct2
#define D_801BBCD8 D_801BBCD8__func_801FC558_d0fed423
#define func_801FCAE0_Struct1 func_801FCAE0_Struct1__func_801FC558_d0fed423
#define func_801FCAE0_Struct2 func_801FCAE0_Struct2__func_801FC558_d0fed423
typedef struct func_801FCAE0_Struct2 {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[4];
    f32 unk44;
} func_801FCAE0_Struct2;
typedef struct func_801FCAE0_Struct1 {
    u8 pad0[0x2C];
    func_801FCAE0_Struct2 *unk2C;
} func_801FCAE0_Struct1;
extern func_801FCAE0_Struct1 *D_801BBCD8;

void func_801FC558(s32 arg0) {
    s32 angle;
    f32 targetX;
    f32 targetZ;
    f32 dx;
    f32 dz;
    s32 facing;
    f32 dist;

    targetX = -590.0f;
    targetZ = -328.0f;
    angle = ((s16)(func_8001EF38(D_801BBCD8->unk2C->unk30 - targetX, D_801BBCD8->unk2C->unk38 - targetZ) + 0x270)) & 0x1FFF;
    dx = targetX - D_801BBCD8->unk2C->unk30;
    dz = targetZ - D_801BBCD8->unk2C->unk38;
    dist = func_8002FC20(dx * dx + dz * dz);
    func_8002096C(0x1F9, 1, (s16)(s32)(((func_8001EAD0((s16)angle) * dist) / 268.0f) * -64.0f));
    facing = (s16)(func_8001EF38(D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38) + 0x270) & 0x1FFF;
    func_8002096C(0x1F9, 2, (s16)(s32)(func_8001EB64((s16)facing) * 127.0f));
}
#undef D_801BBCD8
#undef func_801FCAE0_Struct1
#undef func_801FCAE0_Struct2
#define D_801BBCD8 D_801BBCD8__func_801FC558
#define func_801FCAE0_Struct1 func_801FCAE0_Struct1__func_801FC558
#define func_801FCAE0_Struct2 func_801FCAE0_Struct2__func_801FC558
#undef D_801BBCD8
#undef func_801FCAE0_Struct1
#undef func_801FCAE0_Struct2


struct func_801FC6AC_Struct {
    u8 pad0[0x21C];
    s16 unk21C;
    u8 pad1[6];
    s16 unk224;
    s16 unk226;
    u16 unk228;
};

extern u16 func_800208C4(u16);

void func_801FC6AC(s32 arg0) {
    D_801BBBF0.unk226 = D_801BBBF0.unk226 - 1;
    if (D_801BBBF0.unk226 == 0) {
        func_800208C4(D_801BBBF0.unk228);
        D_801BBBF0.unk224 = 0;
        D_801BBBF0.unk21C = 0;
    }
}


void func_801FC700(void) {
    D_801BBBF0.unk21C = 0;
    *(s32 *)&D_801BBBF0.pad1[2] = 0;
    D_801BBBF0.unk224 = 0;
    D_801BBBF0.unk226 = 0;
    D_801BBBF0.unk228 = 0;
}

s32 func_801FC720(u16 arg0, u16 arg1, s32 arg2) {
    u32 s;

    if (arg1 >= 6) {
        return 0;
    }
    s = arg1;
    D_801BBBF0.unk228 = arg0;
    D_801BBBF0.unk21C = (u16)s;
    *(s32 *)((u8 *)&D_801BBBF0 + 0x220) = arg2;
    D_801BBBF0.unk224 = 0;
    D_801BBBF0.unk226 = 0;
    if (arg1 == 0) {
        D_801BBBF0.unk228 = 0;
        D_801BBBF0.unk21C = 0;
        return 1;
    }
    if (arg1 == 1) {
        func_80020718(D_801BBBF0.unk228);
        D_801BBBF0.unk21C = 0;
        return 1;
    }
    if (arg1 == 4) {
        func_800208C4(D_801BBBF0.unk228);
        D_801BBBF0.unk21C = 0;
        return 1;
    }
    s = (u16)D_801BBBF0.unk21C;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    if (s != 5) goto end;
    if (1) goto c5;
c2:
    D_801BBBF0.unk226 = arg2;
    if (1) goto end;
c3:
    func_80020718(D_801BBBF0.unk228);
    return 1;
c5:
    D_801BBBF0.unk226 = arg2;
end:
    return 1;
}


u16 func_801FC824(void) {
    return D_801BBE08[2];
}


extern void func_800207D0(u16, u8, u8);
extern f32 D_8012FFDC(f32, f32, f32, f32, f32, f32);
extern f64 D_80218F68;

typedef struct func_801FC830_Struct {
    s16 angle;
    u8 pad[6];
    s32 vol;
    u8 pad2[4];
} func_801FC830_Struct;

#define func_801FC830_Struct func_801FC830_Struct__func_801FC830
typedef struct func_801FC830_Struct {
    s16 angle;
    u8 pad[6];
    s32 vol;
    u8 pad2[4];
} func_801FC830_Struct;

void func_801FC830(f32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    func_801FC830_Struct s;
    f32 fv0;
    f32 fv1;

    s.angle = func_8001EF38(D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38);
    s.vol = (s32)(func_8001EAD0((s16)(s.angle - func_8001EF38(arg0 - D_801BBCD8->unk2C->unk30, arg2 - D_801BBCD8->unk2C->unk38)) & 0x1FFF) * 63.0f + 64.0f);
    fv0 = D_8012FFDC(arg0, arg1, arg2, D_801BBCD8->unk2C->unk30, *(f32 *)((u8 *)D_801BBCD8->unk2C + 0x34), D_801BBCD8->unk2C->unk38);
    if (arg3 == 0.0f) {
        func_800207D0(arg4, s.vol, 0);
        return;
    }
    if (arg3 < 0.0f) {
        arg3 = -arg3;
    }
    fv1 = (f32)((255.0) / (f64)arg3);
    if ((s32)(255.0f - fv1 * fv0) > 0) {
        func_800207D0(arg4, s.vol, (s32)(255.0f - fv1 * fv0));
    }
}
#undef func_801FC830_Struct

extern f32 func_8012FFDC(s32, s32, s32, s32, f32, f32);
extern void func_800207A0(u16, s32);
extern f64 D_80218F70;
typedef struct func_801FC9C0_Struct { u8 pad[0x30]; s32 a; f32 b; f32 c; } func_801FC9C0_Struct;

#define func_801FC9C0_Struct func_801FC9C0_Struct__func_801FC9C0
typedef struct func_801FC9C0_Struct { u8 pad[0x30]; s32 a; f32 b; f32 c; } func_801FC9C0_Struct;

void func_801FC9C0(s32 arg0, s32 arg1, s32 arg2, f32 arg3, u16 arg4) {
    s32 *q = &arg2;
    func_801FC9C0_Struct *p = (func_801FC9C0_Struct *)D_801BBCD8->unk2C;
    f32 r;
    s32 t;
    r = func_8012FFDC(arg0, arg1, arg2, p->a, p->b, p->c);
    t = (s32)(255.0f - ((f32)((255.0) / (f64)arg3) * r));
    if (t > 0) {
        func_800207A0(arg4, t & 0xFF);
    }
}
#undef func_801FC9C0_Struct


extern f64 D_80218F78;

typedef struct func_801FCA4C_Struct {
    u8 pad[0x30];
    s32 a;
    f32 b;
    f32 c;
} func_801FCA4C_Struct;

#define func_801FCA4C_Struct func_801FCA4C_Struct__func_801FCA4C
typedef struct func_801FCA4C_Struct {
    u8 pad[0x30];
    s32 a;
    f32 b;
    f32 c;
} func_801FCA4C_Struct;

void func_801FCA4C(s32 arg0, s32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    func_801FCA4C_Struct *pos;
    f32 dist;
    s32 value;
    s32 temp;

    pos = (func_801FCA4C_Struct *) D_801BBCD8->unk2C;
    dist = func_8012FFDC(arg0, arg1, *(s32 *)&arg2, pos->a, pos->b, pos->c);
    temp = -((f32) ((255.0) / arg3) * dist);
    value = temp;
    if (temp < -255) {
        value = -255;
    }
    func_8002096C(arg4, 1, value);
}
#undef func_801FCA4C_Struct





void func_801FCAE0(f32 arg0, f32 arg1, f32 arg2, u16 arg3) {
    func_801FCAE0_Struct2 *temp_v1;
    s16 temp_a0;
    s16 sp18;

    temp_v1 = D_801BBCD8->unk2C;
    sp18 = func_8001EF38(temp_v1->unk3C - temp_v1->unk30, temp_v1->unk44 - temp_v1->unk38);
    temp_v1 = D_801BBCD8->unk2C;
    temp_a0 = (s16) (sp18 - func_8001EF38(arg0 - temp_v1->unk30, arg2 - temp_v1->unk38)) & 0x1FFF;
    func_8002096C(arg3, 2, (s16) (s32) (func_8001EAD0(temp_a0) * 127.0f));
}


s32 func_80020DAC(u16);

void func_801FCBA8(u16 arg0) {
    if (func_80020DAC(arg0) == 0) {
        func_800208C4(arg0);
    }
}


/* Original readonly objects; named loads retain their original addresses. */





static const unsigned char rodata_801FC490[] = {
    0x65, 0x72, 0x72, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0xB2, 0xBB, 0xB3, 0xDA, 0xCD, 0xD1, 0xA5, 0xBF, 0xA5, 0xB9, 0xA5, 0xAF, 0xA5, 0xBB, 0xA5, 0xC3,
    0xA5, 0xC8, 0x0A, 0x00, 0xB0, 0xEC, 0xC4, 0xEA, 0xBB, 0xFE, 0xB4, 0xD6, 0xB7, 0xD0, 0xB2, 0xE1,
    0xB8, 0xE5, 0x42, 0x67, 0x6D, 0x58, 0xB1, 0xE9, 0xC1, 0xD5, 0x0A, 0x00, 0x42, 0x67, 0x6D, 0x58,
    0xB1, 0xE9, 0xC1, 0xD5, 0x0A, 0x00, 0x00, 0x00, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x20, 0x3A,
    0x20, 0xC2, 0xA8, 0xB1, 0xE9, 0xC1, 0xD5, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xBD, 0xE9, 0xB4, 0xFC,
    0xB2, 0xBD, 0x20, 0x3A, 0x20, 0x42, 0x67, 0x6D, 0x58, 0xB1, 0xE9, 0xC1, 0xD5, 0x0A, 0x00, 0x00,
    0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x20, 0x3A, 0x20, 0xB0, 0xEC, 0xC4, 0xEA, 0xBB, 0xFE, 0xB4,
    0xD6, 0xB7, 0xD0, 0xB2, 0xE1, 0xB8, 0xE5, 0xB1, 0xE9, 0xC1, 0xD5, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x20, 0x3A, 0x20, 0xA5, 0xA8, 0xA5, 0xEA, 0xA5, 0xA2, 0xA3,
    0xB1, 0xA1, 0xBC, 0xA3, 0xB5, 0xA4, 0xCE, 0xBB, 0xF5, 0xBC, 0xD6, 0xB2, 0xBB, 0xC4, 0xB4, 0xC0,
    0xE1, 0x0A, 0x00, 0x00, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x20, 0x3A, 0x20, 0xB0, 0xEC, 0xC4,
    0xEA, 0xBB, 0xFE, 0xB4, 0xD6, 0xB7, 0xD0, 0xB2, 0xE1, 0xB8, 0xE5, 0x42, 0x67, 0x6D, 0x58, 0xB1,
    0xE9, 0xC1, 0xD5, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xC6, 0xB1, 0xA4, 0xB8, 0xB6, 0xCA, 0xA4, 0xAC,
    0xA4, 0xCA, 0xA4, 0xC3, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xCE, 0xA4, 0xC7, 0xB1, 0xE9,
    0xC1, 0xD5, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00,
};
/* hh-owned-pool func_801FC558 80218F5C 80218F64 */
/* hh-owned-pool func_801FC830 80218F68 80218F70 */
/* hh-owned-pool func_801FC9C0 80218F70 80218F78 */
/* hh-owned-pool func_801FCA4C 80218F78 80218F80 */
