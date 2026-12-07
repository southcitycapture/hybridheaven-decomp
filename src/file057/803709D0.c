#define func_80372654 func_80372654__merge_frozen
#include "common.h"

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct func_803709D0_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0x1038 - 0xE0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_803709D0_StructGlobal;

typedef struct func_803709D0_StructObj {
    u8 pad[0x68];
    void *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
} func_803709D0_StructObj;

extern func_803709D0_StructGlobal D_801BBBF0;
extern u8 D_80387BB0[];
extern void *func_80005670(void *a0, void *a1, void *a2);

void func_803709D0(s32 arg0, f32 arg1, f32 arg2, f32 arg3, u8 arg4) {
    u8 *var_v1;
    u8 *var_a2;
    func_803709D0_StructObj *temp_v0;

    if (arg0 == D_801BBBF0.unkDC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if (arg0 != D_801BBBF0.unkDC) {
        var_a2 = D_801BC03C;
    } else {
        var_a2 = D_801BC3D8;
    }
    if (arg4 < 6) {
        temp_v0 = func_80005670((void *)arg0, D_80387BB0, var_a2);
        if (temp_v0 != NULL) {
            temp_v0->unk68 = var_v1;
            temp_v0->unk6C = arg1;
            temp_v0->unk70 = arg2;
            temp_v0->unk74 = arg3;
            temp_v0->unk78 = arg4;
            temp_v0->unk79 = 0;
            temp_v0->unk7A = 0;
            temp_v0->unk7B = 0;
            temp_v0->unk7C = D_801BBBF0.unk1038;
            temp_v0->unk80 = D_801BBBF0.unk103C;
            temp_v0->unk84 = D_801BBBF0.unk1040;
            temp_v0->unk88 = *(f32 *)(var_a2 + 0x2F4);
        }
    }
}

/* Readonly diagnostics, formerly D_8038B280.s. */
const u8 D_8038B280[0x114] =
    "error  \245\322\245\303\245\310\245\321\245\277\241\274\245\363 \245\354\245\331\245\353 = %d\n\000\000"
    "Error \244\304\244\253\244\337\245\250\245\325\245\247\245\257\245\310\244\316\274\357\316\340\244\254\264\326\260\343\244\303\244\306\244\244\244\336\244\271. %d\n\000\000\000"
    "Error  \244\304\244\253\244\337\244\316\274\357\316\340 %d\n\000"
    "bwp->jfg.tokushu_on %d   bwp %08x s_effect_step %04x  s_effect_gcnt %d\n\000"
    "\245\242\245\244\245\306\245\340\310\326\271\346 %d \244\316\245\250\245\325\245\247\245\257\245\310\244\317\302\270\272\337\244\267\244\336\244\273\244\363\n\000"
    "waza_success_flg %d\n\000\000\000\000"
    "\245\326\245\354\245\271 \245\250\245\325\245\247\245\257\245\310 \275\252\316\273\n";

typedef struct func_80370AB4_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 unk30;
    u8 pad34[0x2F8 - 0x34];
    u8 unk2F8;
} func_80370AB4_Struct;
typedef struct func_80370AB4_Obj {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x68 - 0x50];
    func_80370AB4_Struct *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 pad7A[0x88 - 0x7A];
    f32 unk88;
} func_80370AB4_Obj;
extern s32 D_801CE330(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, f32 a15, s32 a16);
extern void func_800058DC(void *a0, void *a1);
extern void func_80370E90(void *arg0, int arg1);

void func_80370AB4(func_80370AB4_Obj *arg0, s32 arg1) {
    func_80370AB4_Struct *s;
    u8 *p;
    f32 x;
    f32 y;
    f32 z;
    s32 k;
    u8 temp_a1;
    u8 a, b, b2, c, d, e;
    u8 sp60;
    s32 v;

    s = arg0->unk68;
    x = arg0->unk6C;
    y = arg0->unk70;
    z = arg0->unk74;
    p = &arg0->unk79;
    temp_a1 = arg0->unk78;
    sp60 = 0;
    arg0->unk4C = 0;
    arg0->unk4E = 0;
    if ((s->unk2F8 != 0) || (++*p >= 5)) {
        v = temp_a1;
        if (temp_a1 == 0) {
            a = 0; b2 = 0xCF; b = b2; c = 0; d = 0xCF; e = 0xFF;
        } else {
            a = 0xFF; b = 0xFF; c = 0xFF;
            if (v == 1) {
                d = 0; e = 0;
            } else {
                d = 0xFF; e = 0xFF;
                k = v * 4;
                sp60 = k;
            }
        }
        if (s->unk2 <= 0 || ((s->unk30 << 1) >> 30) != 0) {
            D_801CE330(arg0, 0, x, y, z, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0xFF, 0xA, 0xA, (0.01f), 0);
        }
        if (v >= 4 || (v != 0 && arg0->unk88 == 1.0)) {
            D_801CE330(arg0, 0xF, x, y, z, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0, 0, 0xFF, 0x14, 0x14, (0.003f), 1);
        }
        D_801CE330(arg0, 0xD, x, y, z, a, b, 0xFF, 0xFF, c, d, e, 0xFF, 1, 0x18, (0.1f), 1);
        if (v >= 2) {
            D_801CE330(arg0, 0x11, x, y, z, 0xFF, 0xE0, 0, 0xFF, 0xFF, 0xE0, 0, 0, sp60, 0x1E, (0.005f), 1);
        }
        if (v >= 3) {
            D_801CE330(arg0, 0x10, x, y, z, 0xFF, 0x50, 0x50, 0x80, 0xFF, 0x50, 0x50, 0, 1, 0x1E, (0.1f), 1);
        }
        func_800058DC(arg0, func_80370E90);
    }
}

#define func_800058DC func_800058DC__func_80370E90
#define func_801CE1C8 func_801CE1C8__func_80370E90
#define func_8037118C func_8037118C__func_80370E90
extern void func_8037118C();
extern void func_800058DC(void *, void *);
extern void func_801CE1C8(void *, int, f32, f32, f32, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, f32, f32, f32, f32, int);

typedef struct func_80370E90_StructObj {
    u8 pad[0x4C];
    u16 unk4C;
    u8 pad4E[0x6C - 0x4E];
    f32 unk6C, unk70, unk74;
    u8 unk78, unk79, unk7A;
} func_80370E90_StructObj;

void func_80370E90(void *arg0, int arg1) {
    u8 *p;
    f32 x;
    f32 y;
    f32 z;
    int a;
    u8 type;
    u8 r, g, b, r2, b2;
    int v;

    p = &((func_80370E90_StructObj *)arg0)->unk7A;
    x = ((func_80370E90_StructObj *)arg0)->unk6C;
    y = ((func_80370E90_StructObj *)arg0)->unk70;
    z = ((func_80370E90_StructObj *)arg0)->unk74;
    type = ((func_80370E90_StructObj *)arg0)->unk78;
    if ((*p)++ < 5) {
        return;
    }
    v = type;
    switch (type) {
    case 1:
        r = 0xFF; g = 0x6F; b = 0; a = 0x80; r2 = 0xFF; b2 = 0;
        break;
    case 2:
    case 3:
    case 4:
        r = 0xFF; g = 0xAA; b = 0; a = 0xC0; r2 = 0xFF; b2 = 0;
        break;
    case 0:
        r = 0; g = 0xCF; b = 0xFF; a = 0x80; r2 = 0; b2 = 0xFF;
        break;
    default:
        ((func_80370E90_StructObj *)arg0)->unk4C = 0x8000;
        func_800058DC(arg0, func_8037118C);
        return;
    }
    func_801CE1C8(arg0, 0xE, x, y, z, r, g, b, a, r2, 0, b2, a, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0x18, 0.05f, 0.05f, 0.05f, 1.5f, 1);
    if (v >= 2) {
        func_801CE1C8(arg0, 0xE, x, y, z, 0xFF, 0x5F, 0, 0x80, 0xFF, 0, 0, 0x80, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0x18, 0.05f, 0.05f, 0.05f, 3.0f, 1);
    }
    if (v >= 3) {
        func_801CE1C8(arg0, 0xE, x, y, z, 0xE0, 0, 0, 0x80, 0xFF, 0, 0, 0x80, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0x18, 0.05f, 0.05f, 0.05f, 5.0f, 1);
    }
    func_800058DC(arg0, func_8037118C);
}
#undef func_800058DC
#undef func_801CE1C8
#undef func_8037118C

#define func_803711C8 func_803711C8__func_8037118C

struct func_8037118C_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};

extern void func_803711C8(s32 arg0, s32 arg1);

void func_8037118C(struct func_8037118C_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk4C >= (s32) arg0->unk4E) {
        func_800058DC(arg0, func_803711C8);
    }
}
#undef func_803711C8


extern void func_80005700(s32 arg0, s32 arg1);

void func_803711C8(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    func_80005700(arg0, *p);
}

#define func_803709D0_StructGlobal func_803709D0_StructGlobal__func_803711E8
#define func_803709D0_StructObj func_803709D0_StructObj__func_803711E8
extern void *D_80005670(void *, void *);
extern u8 D_8008DA88[];
typedef struct func_803709D0_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0x1038 - 0xE0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_803709D0_StructGlobal;
extern s32 func_80006214(void *);
extern void *func_8013A334(void *, void *, void *, u16);
typedef struct func_803709D0_StructObj {
    u8 pad[0x68];
    void *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
} func_803709D0_StructObj;


typedef struct func_803711E8_StructPlayer {
    u8 pad[0x5C];
    void *unk5C;
} func_803711E8_StructPlayer;
typedef struct func_803711E8_StructGlobal {
    u8 pad[0xDC];
    func_803711E8_StructPlayer *unkDC;
    u8 padE0[0xC];
    func_803711E8_StructPlayer *unkEC;
} func_803711E8_StructGlobal;
typedef struct func_803711E8_StructState {
    u8 pad[0x38];
    u32 : 3;
    u32 flag : 1;
} func_803711E8_StructState;
typedef struct func_803711E8_StructAngle {
    u8 pad[0x12];
    s16 unk12;
} func_803711E8_StructAngle;
typedef struct func_803711E8_StructSource {
    u8 pad[0x2C];
    func_803711E8_StructAngle *unk2C;
} func_803711E8_StructSource;
typedef struct func_803711E8_StructVec { f32 x, y, z; } func_803711E8_StructVec;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern u8 D_80387BC4[];

#undef func_803709D0_StructGlobal
#undef func_803709D0_StructObj
#define D_801BBBF0 D_801BBBF0__func_803711E8_1a0ed2d8
#define func_8001EAD0 func_8001EAD0__func_803711E8_1a0ed2d8
#define func_8001EB64 func_8001EB64__func_803711E8_1a0ed2d8
#define func_803709D0_StructGlobal func_803709D0_StructGlobal__func_803711E8_1a0ed2d8
#define func_803709D0_StructObj func_803709D0_StructObj__func_803711E8_1a0ed2d8
#define func_803711E8_StructAngle func_803711E8_StructAngle__func_803711E8_1a0ed2d8
#define func_803711E8_StructGlobal func_803711E8_StructGlobal__func_803711E8_1a0ed2d8
#define func_803711E8_StructPlayer func_803711E8_StructPlayer__func_803711E8_1a0ed2d8
#define func_803711E8_StructSource func_803711E8_StructSource__func_803711E8_1a0ed2d8
#define func_803711E8_StructState func_803711E8_StructState__func_803711E8_1a0ed2d8
#define func_803711E8_StructVec func_803711E8_StructVec__func_803711E8_1a0ed2d8
typedef struct func_803709D0_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0x1038 - 0xE0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_803709D0_StructGlobal;
extern func_803709D0_StructGlobal D_801BBBF0;
extern f32 func_8001EAD0(s32);
extern f32 func_8001EB64(s32);
typedef struct func_803709D0_StructObj {
    u8 pad[0x68];
    void *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
} func_803709D0_StructObj;


typedef struct func_803711E8_StructPlayer {
    u8 pad[0x5C];
    void *unk5C;
} func_803711E8_StructPlayer;
typedef struct func_803711E8_StructGlobal {
    u8 pad[0xDC];
    func_803711E8_StructPlayer *unkDC;
    u8 padE0[0xC];
    func_803711E8_StructPlayer *unkEC;
} func_803711E8_StructGlobal;
typedef struct func_803711E8_StructState {
    u8 pad[0x38];
    u32 : 3;
    u32 flag : 1;
} func_803711E8_StructState;
typedef struct func_803711E8_StructAngle {
    u8 pad[0x12];
    s16 unk12;
} func_803711E8_StructAngle;
typedef struct func_803711E8_StructSource {
    u8 pad[0x2C];
    func_803711E8_StructAngle *unk2C;
} func_803711E8_StructSource;
typedef struct func_803711E8_StructVec { f32 x, y, z; } func_803711E8_StructVec;
#ifndef DPRINT
#define DPRINT(args) ((void)(args))
#endif

void func_803711E8(void *arg0, void *arg1, u8 arg2) {
    func_803711E8_StructPlayer *other;
    s32 state;
    func_803711E8_StructState *defaultState;
    void *player5C;
    void *other5C;
    func_803711E8_StructVec pos;
    func_803711E8_StructVec direction;
    func_803709D0_StructObj *result;

    if (arg0 != (func_803711E8_StructPlayer *)D_801BBBF0.unkDC)
        other = (func_803711E8_StructPlayer *)D_801BBBF0.unkDC;
    else
        other = ((func_803711E8_StructGlobal *)&D_801BBBF0)->unkEC;
    state = ((func_803711E8_StructPlayer *)D_801BBBF0.unkDC == arg0) ? (s32)D_801BC03C : (s32)D_801BC3D8;
    defaultState = ((func_803711E8_StructPlayer *)D_801BBBF0.unkDC != arg0) ? (func_803711E8_StructState *)D_801BC03C : (func_803711E8_StructState *)D_801BC3D8;
    DPRINT((defaultState));
    player5C = ((func_803711E8_StructPlayer *)arg0)->unk5C;
    other5C = other->unk5C;
    switch (arg2) {
    case 0:
        func_80006214(other);
        if (((func_803711E8_StructState *)state)->flag == 0) {
            func_8013A334(&pos.x, (s32)D_8008DA88, (s32)other5C, 0x1A);
        } else {
            func_8013A334(&pos.x, (s32)D_8008DA88, (s32)other5C, 0x1B);
        }
        break;
    case 1:
    case 2:
        func_8013A334(&pos.x, (s32)arg1, (s32)player5C, 0xC);
        func_8013A334(&direction.x, (s32)arg1, (s32)player5C, 9);
        break;
    case 3:
        func_80006214(other);
        if (((func_803711E8_StructState *)state)->flag == 1) {
            func_8013A334(&pos.x, (s32)D_8008DA88, (s32)other5C, 0x1A);
            direction.x = func_8001EB64((*(func_803711E8_StructSource **)D_8008DA88)->unk2C->unk12);
            direction.z = func_8001EAD0((*(func_803711E8_StructSource **)D_8008DA88)->unk2C->unk12);
        } else {
            func_8013A334(&pos.x, (s32)D_8008DA88, (s32)other5C, 0x1B);
            direction.x = -func_8001EB64((*(func_803711E8_StructSource **)D_8008DA88)->unk2C->unk12);
            direction.z = -func_8001EAD0((*(func_803711E8_StructSource **)D_8008DA88)->unk2C->unk12);
        }
        direction.y = 0.0f;
        break;
    case 4:
        func_8013A334(&pos.x, (s32)arg1, (s32)player5C, 0x20);
        func_80006214(other);
        func_8013A334(&direction.x, (s32)D_8008DA88, (s32)other5C, 0x20);
        pos.x = (pos.x + direction.x) * 0.5;
        pos.y = (pos.y + direction.y) * 0.5;
        pos.z = (pos.z + direction.z) * 0.5;
        break;
    default:
        return;
    }
    func_80006214(arg0);
    result = D_80005670(arg0, D_80387BC4);
    if (result != NULL) {
        result->unk6C = pos.x;
        result->unk70 = pos.y;
        result->unk74 = pos.z;
        result->unk78 = arg2;
        result->unk7C = direction.x;
        result->unk80 = direction.y;
        result->unk84 = direction.z;
    }
}
#undef DPRINT
#undef D_801BBBF0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_803709D0_StructGlobal
#undef func_803709D0_StructObj
#undef func_803711E8_StructAngle
#undef func_803711E8_StructGlobal
#undef func_803711E8_StructPlayer
#undef func_803711E8_StructSource
#undef func_803711E8_StructState
#undef func_803711E8_StructVec
#define func_803709D0_StructGlobal func_803709D0_StructGlobal__func_803711E8
#define func_803709D0_StructObj func_803709D0_StructObj__func_803711E8
#undef func_803709D0_StructGlobal
#undef func_803709D0_StructObj

#define func_8037118C func_8037118C__func_803714B4
#define func_8037118C_Struct func_8037118C_Struct__func_803714B4
struct func_8037118C_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void func_8037118C(struct func_8037118C_Struct *arg0, s32 arg1);


typedef struct func_803714B4_Struct {
    u8 pad[0x4C];
    u16 flags;
    u8 pad4E[0x6C - 0x4E];
    f32 x, y, z;
    u8 type;
    u8 pad79[3];
    f32 x2, y2, z2;
} func_803714B4_Struct;
typedef s32 (*func_803714B4_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
#define EMIT D_801CE330

void func_803714B4(func_803714B4_Struct *arg0, s32 arg1) {
    f32 x = arg0->x;
    f32 y = arg0->y;
    f32 z = arg0->z;
    u8 type = arg0->type;
    f32 x2 = arg0->x2;
    f32 y2 = arg0->y2;
    f32 z2 = arg0->z2;
    void *cb = func_8037118C;

    switch (type) {
    case 0:
        EMIT(arg0, 0, x, y, z, 255, 160, 0, 255, 255, 64, 0, 0, 10, 10, (0.01f), 0);
        break;
    case 1:
        EMIT(arg0, 25, x, y, z, 0, 224, 64, 64, 0, 0, 0, 64, 3, 10, (0.005f), 1);
        EMIT(arg0, 25, x2, y2, z2, 0, 224, 64, 64, 0, 0, 0, 64, 3, 10, (0.005f), 1);
        break;
    case 2:
        EMIT(arg0, 17, x, y, z, 0, 160, 128, 255, 0, 0, 0, 0, 10, 10, (0.01f), 1);
        EMIT(arg0, 17, x2, y2, z2, 0, 160, 128, 255, 0, 0, 0, 0, 10, 10, (0.01f), 1);
        break;
    case 3:
        break;
    case 4:
        EMIT(arg0, 0, x, y, z, 255, 255, 255, 255, 255, 160, 0, 0, 5, 20, (0.001f), 0);
        EMIT(arg0, 0, x, y, z, 255, 255, 255, 255, 255, 80, 0, 0, 6, 20, (0.001f), 0);
        EMIT(arg0, 0, x, y, z, 255, 255, 255, 255, 255, 0, 0, 0, 7, 20, (0.001f), 0);
        break;
    default:
        arg0->flags = 0x8000;
        func_800058DC(arg0, cb);
    }
    func_800058DC(arg0, cb);
}
#undef func_8037118C
#undef func_8037118C_Struct


typedef struct func_80371930_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80371930_Struct;

typedef struct func_80371930_Obj {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
} func_80371930_Obj;

extern u8 D_80387BD8[];

#define func_80371930_Obj func_80371930_Obj__func_80371930
#define func_80371930_Struct func_80371930_Struct__func_80371930


typedef struct func_80371930_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80371930_Struct;

typedef struct func_80371930_Obj {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
} func_80371930_Obj;

void func_80371930(func_80371930_Struct *arg0, s32 arg1, u8 arg2) {
    void *func_80005670();
    f32 sp2C[5];
    func_80371930_Obj *temp_v0;
    s32 source;
    s32 part;
    u8 *objDef;

    source = arg0->unk5C;
    part = 0x20;
    func_8013A334(sp2C, arg1, source, part);
    objDef = D_80387BD8;
    temp_v0 = func_80005670(arg0, objDef);
    if (temp_v0 != NULL) {
        temp_v0->unk6C = sp2C[0];
        temp_v0->unk70 = sp2C[1];
        temp_v0->unk74 = sp2C[2];
        temp_v0->unk78 = arg2;
    }
}
#undef func_80371930_Obj
#undef func_80371930_Struct

#define func_8037118C func_8037118C__func_80371994

typedef struct func_80371994_Struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_80371994_Struct;

extern s32 func_801CE330(f32 a0, s32 a1, f32 a2, f32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, f32 a15, s32 a16);
extern void func_8037118C(struct func_8037118C_Struct *arg0, s32 arg1);

void func_80371994(func_80371994_Struct *arg0, s32 arg1) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fa0;

    temp_fv0 = arg0->unk6C;
    temp_fv1 = arg0->unk70;
    temp_fa0 = arg0->unk74;
    func_801CE330(temp_fa0, 0x33, temp_fv0, temp_fv1, temp_fa0, 0xFF, 0xFF, 0, 0xFF, 0x1E, 0x90, 0, 0x80, 1, 0x14, (0.05f), 2);
    func_800058DC(arg0, func_8037118C);
}
#undef func_8037118C


typedef struct func_80371A40_Sub {
    u8 pad0[0x68];
    void *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[1];
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad8C[0x10];
    u8 unk9C;
} func_80371A40_Sub;

typedef struct func_80371A40_Struct {
    u8 pad0[0x5C];
    func_80371A40_Sub *unk5C;
} func_80371A40_Struct;

extern s32 D_801BBCCC;
extern u8 D_80387BEC[];

void func_80371A40(func_80371A40_Struct *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *var_a2;
    func_80371A40_Sub *temp_v0;
    func_80371A40_Sub *temp_v0_2;

    if ((s32) arg0 == D_801BBCCC) {
        var_a2 = D_801BC03C;
    } else {
        var_a2 = D_801BC3D8;
    }
    temp_v0 = arg0->unk5C;
    if ((temp_v0->unk9C == 1) || (temp_v0->unk9C == 2)) {
        temp_v0->unk9C = 3;
    }
    temp_v0_2 = func_80005670(arg0, D_80387BEC, var_a2);
    if (temp_v0_2 != NULL) {
        temp_v0_2->unk68 = var_a2;
        temp_v0_2->unk6C = *(f32 *) &arg1;
        temp_v0_2->unk70 = *(f32 *) &arg2;
        temp_v0_2->unk74 = *(f32 *) &arg3;
        temp_v0_2->unk79 = 0;
        temp_v0_2->unk7A = 0;
        temp_v0_2->unk7C = 0.0f;
        temp_v0_2->unk80 = 0.0f;
        temp_v0_2->unk84 = 0.0f;
        temp_v0_2->unk88 = 0.0f;
    }
}

#define func_80371D04 func_80371D04__func_80371AF8
void func_80371D04();
typedef struct func_80371AF8_StructSub { u8 pad[2]; s16 unk2; u8 pad4[0x2C]; u32 unk30; u8 pad34[0x2C4]; u8 unk2F8; } func_80371AF8_StructSub;
void func_80371AF8(func_80371A40_Sub *arg0, s32 arg1) {
    u8 *cnt;
    func_80371AF8_StructSub *sub;
    f32 x, y, z;
    sub = arg0->unk68;
    x = arg0->unk6C;
    y = arg0->unk70;
    z = arg0->unk74;
    cnt = &arg0->unk79;
    if (sub->unk2F8 != 0 || ++*cnt >= 5) {
        *(u16 *)((u8 *)arg0 + 0x4C) = 0;
        if (sub->unk2 <= 0 || ((sub->unk30 << 1) >> 30) != 0) {
            D_801CE330(arg0, 0, x, y, z, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0xFF, 10, 10, (0.01f), 0);
        }
        D_801CE330(arg0, 0xD, x, y, z, 0xFF, 0, 0, 0xFF, 0xFF, 0xE0, 0, 0xFF, 1, 0x18, (0.05f), 1);
        D_801CE330(arg0, 0x11, x, y, z, 0xFF, 0xE0, 0, 0xFF, 0xFF, 0xE0, 0, 0, 0x14, 0x1E, (0.005f), 1);
        sub->unk2F8 = 0;
        func_800058DC(arg0, (void *)func_80371D04);
    }
}
#undef func_80371D04


typedef struct func_80371D04_Struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x7A - 0x78];
    u8 unk7A;
} func_80371D04_Struct;
void func_801CE1C8(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, s32 a15, s32 a16, s32 a17, s32 a18, s32 a19, s32 a20, s32 a21, s32 a22, f32 a23, f32 a24, f32 a25, f32 a26, s32 a27);

#define func_8037118C func_8037118C__func_80371D04
#define func_8037118C_Struct func_8037118C_Struct__func_80371D04
#define func_80371D04_Struct func_80371D04_Struct__func_80371D04
struct func_8037118C_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void func_8037118C(struct func_8037118C_Struct *arg0, s32 arg1);


typedef struct func_80371D04_Struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x7A - 0x78];
    u8 unk7A;
} func_80371D04_Struct;

void func_80371D04(func_80371D04_Struct *arg0, s32 arg1)
{
  f32 temp_fv1;
  f32 temp_fa0;
  f32 temp_fa1;

  temp_fv1 = arg0->unk6C;
  temp_fa0 = arg0->unk70;
  temp_fa1 = arg0->unk74;
  if ((++arg0->unk7A) >= 5)
  {
    func_801CE1C8(arg0, 0xE, temp_fv1, temp_fa0, temp_fa1, 0xFF, 0x6F, 0, 0x60, 0xFF, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0x12, 0.05f, 0.05f, 0.05f, 1.0f, 1);
    func_800058DC(arg0, &func_8037118C);
  }
}
#undef func_8037118C
#undef func_8037118C_Struct
#undef func_80371D04_Struct


extern u8 D_80387C00[];

typedef struct func_80371DF4_StructVec {
    u8 pad[4];
    f32 x;
    f32 y;
    f32 z;
} func_80371DF4_StructVec;

typedef struct func_80371DF4_StructSource {
    u8 pad[0x2C];
    func_80371DF4_StructVec *pos;
} func_80371DF4_StructSource;

void func_80371DF4(s32 arg0, func_80371DF4_StructSource **arg1) {
    u8 *data;
    func_803709D0_StructObj *obj;
    func_80371DF4_StructVec *pos;

    if (arg0 == D_801BBCCC) {
        data = D_801BC03C;
    } else {
        data = D_801BC3D8;
    }
    pos = (*arg1)->pos;
    obj = func_80005670((void *)arg0, D_80387C00, data);
    if (obj != NULL) {
        obj->unk68 = data;
        obj->unk6C = pos->x;
        obj->unk70 = pos->y;
        obj->unk74 = pos->z;
        obj->unk78 = 0;
        obj->unk79 = 0;
        obj->unk7A = 0;
        obj->unk7B = 0;
    }
}

#define func_80372094 func_80372094__func_80371E84

typedef struct func_80371E84_Struct {
    u8 pad[0x68];
    u8 *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
} func_80371E84_Struct;
struct func_80372094_Struct;
void func_80372094(struct func_80372094_Struct *arg0, s32 arg1);

#undef func_80372094
#define func_80371E84_Struct func_80371E84_Struct__func_80371E84_ce8acb7f
#define func_80372094 func_80372094__func_80371E84_ce8acb7f
#define func_80372094_Struct func_80372094_Struct__func_80371E84_ce8acb7f
#define DPRINT(args) ((void)(args))
#define DPRINT(args) ((void)(args))
typedef struct func_80372094_Struct {
    u8 pad[0x68];
    u8 *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
} func_80372094_Struct;

typedef struct func_80371E84_Struct {
    u8 pad[0x68];
    u8 *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
} func_80371E84_Struct;
struct func_80372094_Struct;
void func_80372094(struct func_80372094_Struct *arg0, s32 arg1);

void func_80371E84(func_80371E84_Struct *arg0, s32 arg1) {
    s32 ret;
    f32 fx, fy, fz;
    u8 *c;
    u8 *p;
    u8 v0, t0, n, t1, t2, t3;

    p = arg0->unk68;
    fx = arg0->unk6C;
    fy = arg0->unk70;
    fz = arg0->unk74;
    c = &arg0->unk79;
    if (p[0x2F8] == 0) {
        if (++*c < 5) return;
    }
    if (p[0x2D8] == 0x12 && p[0x2DB] != 0) {
        n = 1;
        arg0->unk78 = n;
        v0 = 0;
        t0 = 0xCF;
        t1 = 0xCF;
        t2 = 0xCF;
        t3 = 0;
    } else {
        n = 0;
        arg0->unk78 = n;
        v0 = 0xA0;
        t0 = 0;
        t1 = 0xFF;
        t2 = 0xFF;
        t3 = 0xFF;
    }
    if (*(s16 *)(p + 2) <= 0 || ((u32)(*(u32 *)(p + 0x30) * 2) >> 30) != 0) {
        func_801CE330(fz, 0, fx, (f32)((f64)fy + 1.0), fz, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0xFF, 0xA, 0xA, 0.00999999978f, 0);
    }
    ret = func_801CE330(fz, 0x13, fx, (f32)((f64)fy + 1.0), fz, v0, t0, 0, 0xFF, t1, t2, t3, 0, 1, 0xA, 0.234375f, 4);
    DPRINT((ret));
    func_800058DC(arg0, (void *)func_80372094);
}
#undef DPRINT
#undef func_80371E84_Struct
#undef func_80372094
#undef func_80372094_Struct
#define func_80372094 func_80372094__func_80371E84
#undef func_80372094

#define func_80372198 func_80372198__func_80372094

typedef struct func_80372094_Struct {
    u8 pad[0x68];
    u8 *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
} func_80372094_Struct;

struct func_80372198_Struct;
void func_80372198(struct func_80372198_Struct *arg0, s32 arg1);

void func_80372094(func_80372094_Struct *arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;
    u8 *sub;
    f32 x;
    f32 y;
    f32 z;
    u8 flag;

    sub = arg0->unk68;
    x = arg0->unk6C;
    y = arg0->unk70;
    z = arg0->unk74;
    flag = arg0->unk78;
    if (arg0->unk7A++ < 3) {
    } else {
        if (sub[0x2F8] >= 3) {
            arg0->unk7C = 0;
            if (flag != 0) {
                var_v0 = 0;
                var_v1 = 0xE0;
            } else {
                var_v0 = 0xFF;
                var_v1 = 0x90;
            }
            func_801CE330(z, 0x12, x, (f32) ((f64) y + 1.0), z, var_v0, var_v1, 0, 0xFF, var_v0, var_v1, 0, 0, 1, 0x14, 0.15625f, 4);
        } else {
            arg0->unk7C = 1;
        }
        arg0->unk7A = 0;
        func_800058DC(arg0, func_80372198);
    }
}
#undef func_80372198

#define func_803721E0 func_803721E0__func_80372198
typedef struct func_803721E0_Struct { u8 pad[0x6C]; f32 u6C; f32 u70; f32 u74; u8 u78; u8 pad2[2]; u8 u7B; u8 u7C; } func_803721E0_Struct;
void func_803721E0(func_803721E0_Struct *arg0, s32 arg1);


struct func_80372198_Struct {
    u8 pad[0x7A];
    u8 unk7A;
    u8 unk7B;
};

void func_80372198(struct func_80372198_Struct *arg0, s32 arg1) {
    if (arg0->unk7A++ < 3) {
        return;
    }
    arg0->unk7A = 1;
    arg0->unk7B = 0;
    func_800058DC(arg0, func_803721E0);
}
#undef func_803721E0

#define func_8037118C func_8037118C__func_803721E0
#define func_8037118C_Struct func_8037118C_Struct__func_803721E0
#define func_803721E0_Struct func_803721E0_Struct__func_803721E0
struct func_8037118C_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void func_8037118C(struct func_8037118C_Struct *arg0, s32 arg1);

extern s32 func_8012C6B4(s32 a);
typedef struct func_803721E0_Struct { u8 pad[0x6C]; f32 u6C; f32 u70; f32 u74; u8 u78; u8 pad2[2]; u8 u7B; u8 u7C; } func_803721E0_Struct;
void func_803721E0(func_803721E0_Struct *arg0, s32 arg1) {
    f32 a; f32 b; f32 c; u8 d; s32 t; u8 e; u8 f; s32 v; u8 *p = &arg0->u7B;
    a = arg0->u6C; b = arg0->u70; c = arg0->u74; d = arg0->u78; e = arg0->u7C;
    t = func_8012C6B4(3) + 1; f = t;
    D_801CE330(arg0, 0x14, a, b, c, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, t, 0x18, (0.05f), 1);
    D_801CE330(arg0, 0x15, a, b, c, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, 1, 0x18, (0.05f), 1);
    *p += f;
    if (d != 0 || e != 0) v = 5; else v = 10;
    if (v < *p) func_800058DC(arg0, func_8037118C);
}
#undef func_8037118C
#undef func_8037118C_Struct
#undef func_803721E0_Struct


struct func_80372388_StructA { u8 pad[0x5C]; s32 unk5C; };
struct func_80372388_StructB { s16 unk0; u8 pad[0x2E]; u32 unk30; u8 pad2[0x66]; u16 unk9A; };
struct func_80372388_StructC { u8 pad[0x2C]; f32 *unk2C; };
struct func_80372388_StructD { u8 pad[0x6C]; f32 unk6C; f32 unk70; f32 unk74; u8 unk78; u8 unk79; u8 unk7A; u8 unk7B; u8 unk7C; u8 pad2[3]; f32 unk80; };
extern void func_80020718(s32);
extern u8 D_80387C14[];

#define func_80372388_StructA func_80372388_StructA__func_80372388
#define func_80372388_StructB func_80372388_StructB__func_80372388
#define func_80372388_StructC func_80372388_StructC__func_80372388
#define func_80372388_StructD func_80372388_StructD__func_80372388
#define DPRINT(args) ((void)(args))
#define DPRINT(args) ((void)(args))


struct func_80372388_StructA { u8 pad[0x5C]; s32 unk5C; };
struct func_80372388_StructB { s16 unk0; u8 pad[0x2E]; u32 unk30; u8 pad2[0x66]; u16 unk9A; };
struct func_80372388_StructC { u8 pad[0x2C]; f32 *unk2C; };
struct func_80372388_StructD { u8 pad[0x6C]; f32 unk6C; f32 unk70; f32 unk74; u8 unk78; u8 unk79; u8 unk7A; u8 unk7B; u8 unk7C; u8 pad2[3]; f32 unk80; };

void func_80372388(struct func_80372388_StructA *arg0, void **arg1) {
    struct func_80372388_StructB *v1;
    s32 sp38;
    s32 type;
    f32 *sp30;
    f32 sp24[3];
    s32 count;
    struct func_80372388_StructD *r;
extern void *func_80005670();

    if ((s32)arg0 == D_801BBCCC) {
        v1 = (void *)D_801BC03C;
    } else {
        v1 = (void *)D_801BC3D8;
    }
    sp38 = arg0->unk5C;
    sp30 = ((struct func_80372388_StructC *)*arg1)->unk2C;
    func_80020718(0x13A);
    func_8013A334(sp24, (s32)arg1, sp38, (u16)(((v1->unk30 << 9) >> 30) == 3 ? 0x1D : 0x1C));
    DPRINT((type, count));
    r =func_80005670(arg0, D_80387C14);
    if (r != NULL) {
        r->unk6C = sp24[0];
        r->unk70 = sp24[1] - 10.0;
        r->unk74 = sp24[2];
        r->unk78 = 0;
        r->unk79 = 0;
        r->unk7A = 0;
        r->unk7B = 0;
        if (v1->unk9A < v1->unk0 / 8) {
            r->unk7C = 0;
        } else {
            r->unk7C = 1;
        }
        r->unk80 = sp30[2];
    }
}
#undef DPRINT
#undef func_80372388_StructA
#undef func_80372388_StructB
#undef func_80372388_StructC
#undef func_80372388_StructD

struct func_803724C4_Struct {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[8];
    f32 unk80;
};
extern void func_801CE3F8(void *a0, s32 a1, f32 a2, s32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, f32 a15, s32 a16);
void func_803724C4(struct func_803724C4_Struct *arg0, s32 arg1) {
    f32 sp84 = arg0->unk6C;
    f32 sp70 = arg0->unk70;
    f32 sp7C = arg0->unk74;
    f32 sp78 = arg0->unk80;
    func_801CE1C8(arg0, 0x2C, sp84, sp70, sp7C, 0xFF, 0xFF, 0xFF, 0x80, 0xFF, 0xFF, 0xFF, 0x80, 0, 0xFF, 0x80, 0, 0, 0xFF, 0x80, 0, 1, 0xA, (0.1f), (0.35f), (0.01f), 0.0f, 5);
    func_801CE3F8(arg0, 0x2E, sp84, *(s32 *)&sp78, sp7C, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0xFF, 0x80, 0x20, 1, 0xC, (0.055f), 1);
    func_800058DC(arg0, func_8037118C);
}


typedef struct func_80372654_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_80372654_StructVec;


#undef func_80372654
#define func_80372654_StructVec func_80372654_StructVec__func_80372654


typedef struct func_80372654_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_80372654_StructVec;

func_80372654_StructVec func_80372654(void *arg1, void *arg2) {
    s32 temp;
    func_80372654_StructVec sp30;
    func_80372654_StructVec sp24;
    func_80372654_StructVec sp18;

    temp = *(s32 *) ((u8 *) arg1 + 0x5C);
    func_8013A334((f32 *) &sp24, (s32) arg2, temp, 9);
    func_8013A334((f32 *) &sp18, (s32) arg2, temp, 0xC);
    sp30.x = (sp24.x + sp18.x) / (f32) 2;
    sp30.y = (sp24.y + sp18.y) / (f32) 2;
    sp30.z = (sp24.z + sp18.z) / (f32) 2;
    return sp30;
}
#undef func_80372654_StructVec
#define func_80372654 func_80372654__merge_frozen


struct func_80372708_Struct {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x1C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
};
extern u8 D_80387C28[];

#undef func_80372654
#define func_80372654 func_80372654__func_80372708
#define func_80372654_StructVec func_80372654_StructVec__func_80372708
#define func_80372708_Struct func_80372708_Struct__func_80372708
typedef struct func_80372654_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_80372654_StructVec;
func_80372654_StructVec func_80372654(void *arg1, void *arg2);


struct func_80372708_Struct {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x1C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
};
#define DPRINT(args) ((void)(args))

void func_80372708(void *arg0, void *arg1) {
    func_80372654_StructVec prev;
    s32 id;
    func_80372654_StructVec pos;
    struct func_80372708_Struct *obj;

    if (arg0) {
        DPRINT((arg0, id, prev.x));
    }
    pos = func_80372654(arg0, arg1);
    obj = D_80005670(arg0, D_80387C28);
    if (obj != NULL) {
        obj->unk4C = 0;
        obj->unk4E = 0;
        obj->unk6C = pos.x;
        obj->unk70 = pos.y;
        obj->unk74 = pos.z;
        obj->unk78 = 0;
        obj->unk79 = 0;
        obj->unk7A = 0;
        obj->unk7B = 0;
        obj->unk7C = 0;
    }
}
#undef DPRINT
#undef func_80372654
#undef func_80372654_StructVec
#undef func_80372708_Struct
#define func_80372654 func_80372654__merge_frozen

#define func_8037296C func_8037296C__func_80372784
struct func_8037296C_Struct;
typedef struct func_80372784_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_80372784_Struct;
void func_8037296C(struct func_8037296C_Struct *arg0, s32 arg1);

#undef func_80372654
#undef func_8037296C
#define func_80372654 func_80372654__func_80372784_d80f7e6c
#define func_80372654_StructVec func_80372654_StructVec__func_80372784_d80f7e6c
#define func_80372784_Struct func_80372784_Struct__func_80372784_d80f7e6c
#define func_8037296C func_8037296C__func_80372784_d80f7e6c
#define func_8037296C_Struct func_8037296C_Struct__func_80372784_d80f7e6c
typedef struct func_80372654_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_80372654_StructVec;
func_80372654_StructVec func_80372654(void *arg1, void *arg2);
struct func_8037296C_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x6C - 0x50];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
};

struct func_8037296C_Struct;
typedef struct func_80372784_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_80372784_Struct;
void func_8037296C(struct func_8037296C_Struct *arg0, s32 arg1);

void func_80372784(func_80372784_Struct *arg0, s32 arg1) {
    func_80372654_StructVec v;
    void *model;
    f32 scale;

    model = arg0->unkC;
    func_80006214(model);
    v = func_80372654(arg0->unkC, D_8008DA88);
    func_80006214(arg0);
    arg0->unk6C = v.x;
    arg0->unk70 = v.y;
    arg0->unk74 = v.z;
    scale = 0.01f;
    func_801CE1C8(arg0, 0x32, v.x, v.y, v.z, 0xFF, 0, 0xFF, 0, 0xFF, 0xFF, 0, 0x80, 0, 0xFF, 0xFF, 0, 0xFF, 0, 0xFF, 0x80, 2, 0x18, scale, scale, scale, 0.0f, 4);
    scale = 0.06f;
    func_801CE1C8(arg0, 0x31, v.x, v.y, v.z, 0xFF, 0, 0xFF, 0x40, 0xFF, 0xFF, 0, 0x80, 0, 0xFF, 0xFF, 0xC0, 0xFF, 0, 0xFF, 0x40, 1, 0x18, scale, scale, scale, 0.0f, 5);
    func_800058DC(arg0, func_8037296C);
}
#undef func_80372654
#undef func_80372654_StructVec
#undef func_80372784_Struct
#undef func_8037296C
#undef func_8037296C_Struct
#define func_80372654 func_80372654__merge_frozen
#define func_8037296C func_8037296C__func_80372784
#undef func_8037296C

#define func_803711C8 func_803711C8__func_8037296C
#define func_80372654 func_80372654__func_8037296C

struct func_8037296C_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x6C - 0x50];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
};

struct func_8037296C_StructB {
    u8 pad0[0x30];
    s32 unk30;
};

struct func_8037296C_StructC {
    u8 pad0[0x8];
    f32 unk8[3];
};

extern void func_80372654(f32 *arg0, void *arg1, void *arg2);
extern void func_803711C8(s32 arg0, s32 arg1);

void func_8037296C(struct func_8037296C_Struct *arg0, s32 arg1)
{
  struct func_8037296C_StructB *sp3C;
  struct func_8037296C_StructC sp20;
  if (D_801BBCCC == ((s32) arg0->unkC))
  {
    sp3C = (struct func_8037296C_StructB *) D_801BC03C;
  }
  else
  {
    sp3C = (struct func_8037296C_StructB *) D_801BC3D8;
  }
  ;
  func_80006214(arg0->unkC);
  func_80372654(sp20.unk8, arg0->unkC, D_8008DA88);
  func_80006214(arg0);
  arg0->unk6C = sp20.unk8[0];
  arg0->unk70 = sp20.unk8[1];
  arg0->unk74 = sp20.unk8[2];
  if ((((u32) (sp3C->unk30 << 0x1B)) >> 0x1E) == 0)
  {
    arg0->unk4C = (u16) (arg0->unk4C | 0x8000);
  }
  if (((s32) arg0->unk4C) >= (arg0->unk4E | 0x8000))
  {
    func_800058DC(arg0, func_803711C8);
  }
}
#undef func_803711C8
#undef func_80372654
#define func_80372654 func_80372654__merge_frozen
#define func_8001EAD0 func_8001EAD0__func_80372A48
#define func_8001EB64 func_8001EB64__func_80372A48
#define func_803709D0_StructGlobal func_803709D0_StructGlobal__func_80372A48
typedef struct func_803709D0_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0x1038 - 0xE0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_803709D0_StructGlobal;
extern s32 D_8038CC10;


typedef struct func_80372A48_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_80372A48_StructVec;

typedef struct func_80372A48_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80372A48_StructArg;

typedef struct func_80372A48_StructPos {
    u8 pad[8];
    f32 unk8;
    u8 padC[6];
    s16 unk12;
} func_80372A48_StructPos;

typedef struct func_80372A48_StructSource {
    u8 pad[0x2C];
    func_80372A48_StructPos *unk2C;
} func_80372A48_StructSource;

typedef struct func_80372A48_StructGlobal {
    u8 pad[0xEC];
    s32 unkEC;
} func_80372A48_StructGlobal;

typedef struct func_80372A48_StructData {
    u8 pad[0x2D9];
    u8 unk2D9;
    u8 pad2DA[0x20];
    u8 unk2FA;
} func_80372A48_StructData;

typedef struct func_80372A48_StructResult {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    u8 unk40;
    u8 pad41[0x2B];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[4];
    u8 unk7C;
    u8 pad7D[3];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    func_80372A48_StructArg *unk8C;
    s32 unk90;
} func_80372A48_StructResult;
extern f32 func_8001EAD0(s32);
extern f32 func_8001EB64(s32);
extern s32 func_8035A3D8(u8);
extern s32 D_8013A334(f32 *, s32, s32, s32);
extern u8 D_80387C3C[];

void *func_80372A48(func_80372A48_StructArg *arg0, void **arg1) {
    s32 sp6C;
    s32 sp68;
    void *ret;
    func_80372A48_StructData *sp60;
    func_80372A48_StructPos *sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    func_80372A48_StructVec sp44;
    func_80372A48_StructVec sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    u8 idx;
    u8 sp26;

    sp6C = ((s32)arg0 != D_801BBBF0.unkDC) ? D_801BBBF0.unkDC : ((func_80372A48_StructGlobal *)&D_801BBBF0)->unkEC;
    sp68 = arg0->unk5C;
    sp60 = (func_80372A48_StructData *)(((s32)arg0 == D_801BBBF0.unkDC) ? D_801BC03C : D_801BC3D8);
    sp5C = ((func_80372A48_StructSource *)*arg1)->unk2C;
    D_8013A334(&sp44.x, (s32)arg1, sp68, 6);
    D_8013A334(&sp38.x, (s32)arg1, sp68, 0x20);
    sp2C = (sp44.x + sp38.x) / 2;
    sp30 = (sp44.y + sp38.y) / 2;
    sp34 = (sp44.z + sp38.z) / 2;
    sp54 = 3.5 + sp5C->unk8;
    if (sp54 > sp30) {
        sp54 = sp30 - 1.0;
    }
    sp28 = (sp30 - sp54) * 1.5;
    if (sp28 < 20.0) {
        sp28 = 20.0f;
    }
    sp50 = func_8001EAD0((s16)sp5C->unk12) * sp28 + sp2C;
    sp58 = func_8001EB64((s16)sp5C->unk12) * sp28 + sp34;
    idx = sp60->unk2D9;
    sp26 = (u8)func_8035A3D8(idx);
    D_8038CC10 = (s32)D_80005670(arg0, D_80387C3C);
    if (D_8038CC10 != 0) {
        ((func_80372A48_StructResult *)D_8038CC10)->unk40 = sp26;
        ((func_80372A48_StructResult *)D_8038CC10)->unk6C = sp2C;
        ((func_80372A48_StructResult *)D_8038CC10)->unk70 = sp30;
        ((func_80372A48_StructResult *)D_8038CC10)->unk74 = sp34;
        ((func_80372A48_StructResult *)D_8038CC10)->unk80 = sp50;
        ((func_80372A48_StructResult *)D_8038CC10)->unk84 = sp54;
        ((func_80372A48_StructResult *)D_8038CC10)->unk88 = sp58;
        ((func_80372A48_StructResult *)D_8038CC10)->unk8C = arg0;
        ((func_80372A48_StructResult *)D_8038CC10)->unk90 = sp6C;
        ((func_80372A48_StructResult *)D_8038CC10)->unk3C = 0;
        ((func_80372A48_StructResult *)D_8038CC10)->unk7C = 0;
        sp60->unk2FA = 0;
    }
    ret = (void *)D_8038CC10;
    return ret;
}
#undef func_8001EAD0
#undef func_8001EB64
#undef func_803709D0_StructGlobal

#define func_80372F8C func_80372F8C__func_80372CB0


typedef struct func_80372CB0_Struct {
    u8 pad0[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 unk37;
    u8 unk38;
    u8 unk39;
    u8 unk3A;
    u8 unk3B;
    u16 unk3C;
    u8 pad3E[2];
    u8 unk40;
    u8 pad41[0xB];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x2C];
    u8 unk7C;
    u8 unk7D;
} func_80372CB0_Struct;

extern u8 func_80372F8C[];

void func_80372CB0(func_80372CB0_Struct *arg0, s32 arg1) {
    switch (arg0->unk40) {
    case 1:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk36 = 0x40;
        arg0->unk39 = 0x20;
        arg0->unk38 = 0xFF;
        arg0->unk3A = 0;
        arg0->unk3B = 0;
        break;
    case 2:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk39 = (arg0->unk38 = 0x80, 0xA0);
        arg0->unk3A = 0xC0;
        arg0->unk3B = 0;
        break;
    default:
    case 0:
        arg0->unk35 = 0xA0;
        arg0->unk34 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk38 = 0xBE;
        arg0->unk39 = 0;
        arg0->unk3A = 0xFF;
        arg0->unk3B = 0;
        break;
    }
    arg0->unk4E = 0;
    arg0->unk4C = 0;
    arg0->unk7D = 0;
    arg0->unk3C = 0;
    arg0->unk7C = 0;
    func_800058DC(arg0, func_80372F8C);
}
#undef func_80372F8C



typedef struct { u8 pad[0x2C]; f32 *unk2C; } func_80372D9C_StructA;
typedef struct { u8 pad[0xC8]; f32 unkC8; f32 unkCC; f32 unkD0; f32 unkD4; f32 unkD8; f32 unkDC; } func_80372D9C_StructC;
typedef struct { u8 pad[0x24]; func_80372D9C_StructA *unk24; u8 pad28[0x34]; func_80372D9C_StructC *unk5C; } func_80372D9C_StructB;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[0x3B];
    u8 unk7C;
    u8 pad7D[0x13];
    func_80372D9C_StructB *unk90;
} func_80372D9C_Struct;
extern void *func_8035AFEC(s32, u8);
extern void func_8035C638(func_80372D9C_Struct *a0);

#define func_8035AFEC func_8035AFEC__func_80372D9C
#define func_8035C638 func_8035C638__func_80372D9C
#define func_80372D9C_Struct func_80372D9C_Struct__func_80372D9C
#define func_80372D9C_StructA func_80372D9C_StructA__func_80372D9C
#define func_80372D9C_StructB func_80372D9C_StructB__func_80372D9C
#define func_80372D9C_StructC func_80372D9C_StructC__func_80372D9C
typedef struct { u8 pad[0x2C]; f32 *unk2C; } func_80372D9C_StructA;
typedef struct { u8 pad[0xC8]; f32 unkC8; f32 unkCC; f32 unkD0; f32 unkD4; f32 unkD8; f32 unkDC; } func_80372D9C_StructC;
typedef struct { u8 pad[0x24]; func_80372D9C_StructA *unk24; u8 pad28[0x34]; func_80372D9C_StructC *unk5C; } func_80372D9C_StructB;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[0x3B];
    u8 unk7C;
    u8 pad7D[0x13];
    func_80372D9C_StructB *unk90;
} func_80372D9C_Struct;
extern void func_8035AFEC(s32 a0, u8 a1, func_80372D9C_Struct *a2, u8 *a3);
extern void func_8035C638(func_80372D9C_Struct *a0);

void func_80372D9C(func_80372D9C_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    func_80372D9C_StructB *obj;
    func_80372D9C_StructC *v;
    f32 *p;
    u8 *g;
    f32 m;

    obj = arg0->unk90;
    v = obj->unk5C;
    p = obj->unk24->unk2C;
    if (D_801BBCCC == arg0->unkC) {
        g = D_801BC03C;
    } else {
        g = D_801BC3D8;
    }
    if (arg0->unk7C == 0) {
        m = (v->unkC8 < 0.0f) ? -v->unkC8 : v->unkC8;
        if (m < ((v->unkD4 < 0.0f) ? -v->unkD4 : v->unkD4)) {
            m = (v->unkD4 < 0.0f) ? -v->unkD4 : v->unkD4;
        }
        if (m < ((v->unkD0 < 0.0f) ? -v->unkD0 : v->unkD0)) {
            m = (v->unkD0 < 0.0f) ? -v->unkD0 : v->unkD0;
        }
        if (m < ((v->unkDC < 0.0f) ? -v->unkDC : v->unkDC)) {
            m = (v->unkDC < 0.0f) ? -v->unkDC : v->unkDC;
        }
        if ((p[3] - arg2) * (p[3] - arg2) + (p[1] - arg1) * (p[1] - arg1) < arg3 * arg3 + m) {
            func_8035AFEC(arg0->unkC, arg0->unk40, arg0, g);
            g[0x2FA] = 1;
            g[0x2DA] = 1;
            arg0->unk7C = 1;
            func_8035C638(arg0);
        }
    }
}
#undef func_8035AFEC
#undef func_8035C638
#undef func_80372D9C_Struct
#undef func_80372D9C_StructA
#undef func_80372D9C_StructB
#undef func_80372D9C_StructC

#define func_80372D9C func_80372D9C__func_80372F8C
#define func_80372D9C_Struct func_80372D9C_Struct__func_80372F8C
#define func_80372D9C_StructA func_80372D9C_StructA__func_80372F8C
#define func_80372D9C_StructB func_80372D9C_StructB__func_80372F8C
#define func_80372D9C_StructC func_80372D9C_StructC__func_80372F8C
#define func_80373634 func_80373634__func_80372F8C
typedef struct { u8 pad[0x2C]; f32 *unk2C; } func_80372D9C_StructA;
typedef struct { u8 pad[0xC8]; f32 unkC8; f32 unkCC; f32 unkD0; f32 unkD4; f32 unkD8; f32 unkDC; } func_80372D9C_StructC;
typedef struct { u8 pad[0x24]; func_80372D9C_StructA *unk24; u8 pad28[0x34]; func_80372D9C_StructC *unk5C; } func_80372D9C_StructB;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[0x3B];
    u8 unk7C;
    u8 pad7D[0x13];
    func_80372D9C_StructB *unk90;
} func_80372D9C_Struct;
void func_80372D9C(func_80372D9C_Struct *arg0, f32 arg1, f32 arg2, f32 arg3);
typedef struct func_80373634_StructB { u8 pad0[0xC8]; f32 unkC8; u8 padCC[4]; f32 unkD0; f32 unkD4; u8 padD8[4]; f32 unkDC; } func_80373634_StructB;
typedef struct func_80373634_StructC { u8 pad0[0x4]; f32 unk4; u8 pad8[4]; f32 unkC; } func_80373634_StructC;
typedef struct func_80373634_StructD { u8 pad0[0x2C]; func_80373634_StructC *unk2C; } func_80373634_StructD;
typedef struct func_80373634_StructA { u8 pad0[0x24]; func_80373634_StructD *unk24; u8 pad28[0x34]; func_80373634_StructB *unk5C; } func_80373634_StructA;
typedef struct func_80373634_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[3];
    f32 unk44;
    u8 pad48[4];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x1C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[4];
    u8 unk7C;
    u8 pad7D[3];
    f32 unk80;
    u8 pad84[4];
    f32 unk88;
    u8 pad8C[4];
    func_80373634_StructA *unk90;
} func_80373634_Struct;
void func_80373634(func_80373634_Struct *arg0, s32 arg1);


typedef struct func_80372F8C_StructSub {
    u8 pad[0x36];
    u16 unk36;
} func_80372F8C_StructSub;

typedef struct func_80372F8C_Struct {
    u8 pad0[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37;
    u8 unk38;
    u8 unk39;
    u8 unk3A;
    u8 pad3B;
    u16 unk3C;
    u8 pad3E[2];
    u8 unk40;
    u8 pad41[3];
    f32 unk44;
    u8 pad48[0x24];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[8];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    func_80372F8C_StructSub *unk8C;
} func_80372F8C_Struct;

void func_80372F8C(func_80372F8C_Struct *arg0, s32 arg1) {
    func_80372F8C_StructSub *sub;
    f32 x, y, z;
    f32 step, fraction;
    f32 distance;
    u32 r, g, b;
    u16 id;
    u8 effect;
    u8 alpha;

    sub = arg0->unk8C;
    id = sub->unk36;
    effect = 0x30;
    step = 1.0f;
    distance = arg0->unk70 - arg0->unk84;
    if (id == 0x11D && arg0->unk3C < 5) {
        step = distance / 12.0;
    } else if (distance < 6.0) {
        step = distance / 6.0;
    } else if (distance > 10.0) {
        step = distance / 10.0;
    }
    goto l2;
l2:
    distance = arg0->unk70 - arg0->unk84;
    goto l3;
l3:
    y = arg0->unk70 - (f32)(u32)arg0->unk3C * step;
    goto l1;
l1:
    if (distance < 0.01) {
        distance = 0.01f;
    }
    fraction = (arg0->unk70 - y) / distance;
    if (fraction <= 0.0) {
        fraction = 0.0f;
    } else if (fraction >= 1.0) {
        fraction = 1.0f;
    }
    x = (arg0->unk80 - arg0->unk6C) * fraction + arg0->unk6C;
    z = (arg0->unk88 - arg0->unk74) * fraction + arg0->unk74;
    if (arg0->unk40 == 1) {
        effect = 0x2F;
        r = arg0->unk34;
        g = arg0->unk35;
        b = arg0->unk36;
    } else {
        r = (u8)(u32)(((f32)(arg0->unk38 - arg0->unk34) * fraction / 2) + (f32)(u32)arg0->unk34);
        g = (u8)(u32)(((f32)(arg0->unk39 - arg0->unk35) * fraction / 2) + (f32)(u32)arg0->unk35);
        b = (u8)(u32)(((f32)(arg0->unk3A - arg0->unk36) * fraction / 2) + (f32)(u32)arg0->unk36);
    }
    if (id == 0x11D) {
        distance = (f64)(u32)arg0->unk3C * 0.7;
    } else {
        distance = (f64)(u32)arg0->unk3C * 0.3;
    }
    if (y <= arg0->unk84) {
        distance *= 2;
    }
    if (arg0->unk3C < 5) {
        step = (f64)(u32)arg0->unk3C * 0.003;
    } else {
        step = (arg0->unk3C + 10) * 0.001;
    }
    alpha = (u8)(u32)(192.0f * fraction + 63.0f);
    func_801CE1C8(arg0, effect, x, y, z, r, g, b, alpha,
                  r, g, b, 0, arg0->unk38, arg0->unk39, arg0->unk3A,
                  alpha, arg0->unk38, arg0->unk39, arg0->unk3A,
                  0, 1, 0x3C, step, step, step, distance, 5);
    arg0->unk3C++;
    func_80372D9C((func_80372D9C_Struct *)arg0, x, z, distance + 1.0);
    if (y <= arg0->unk84 || arg0->unk3C >= 13) {
        arg0->unk80 = x;
        arg0->unk84 = y;
        arg0->unk88 = z;
        arg0->unk44 = distance + 1.0;
        func_800058DC(arg0, func_80373634);
    }
}
#undef func_80372D9C
#undef func_80372D9C_Struct
#undef func_80372D9C_StructA
#undef func_80372D9C_StructB
#undef func_80372D9C_StructC
#undef func_80373634

#define func_8035AFEC func_8035AFEC__func_80373634
#define func_8035C638 func_8035C638__func_80373634
#define func_80372D9C func_80372D9C__func_80373634
#define func_80373634_Struct func_80373634_Struct__func_80373634
#define func_80373634_StructA func_80373634_StructA__func_80373634
#define func_80373634_StructB func_80373634_StructB__func_80373634
#define func_80373634_StructC func_80373634_StructC__func_80373634
#define func_80373634_StructD func_80373634_StructD__func_80373634


typedef struct func_80373634_StructC { u8 pad0[0x4]; f32 unk4; u8 pad8[4]; f32 unkC; } func_80373634_StructC;
typedef struct func_80373634_StructB { u8 pad0[0xC8]; f32 unkC8; u8 padCC[4]; f32 unkD0; f32 unkD4; u8 padD8[4]; f32 unkDC; } func_80373634_StructB;
typedef struct func_80373634_StructD { u8 pad0[0x2C]; func_80373634_StructC *unk2C; } func_80373634_StructD;
typedef struct func_80373634_StructA { u8 pad0[0x24]; func_80373634_StructD *unk24; u8 pad28[0x34]; func_80373634_StructB *unk5C; } func_80373634_StructA;
typedef struct func_80373634_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[3];
    f32 unk44;
    u8 pad48[4];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x1C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[4];
    u8 unk7C;
    u8 pad7D[3];
    f32 unk80;
    u8 pad84[4];
    f32 unk88;
    u8 pad8C[4];
    func_80373634_StructA *unk90;
} func_80373634_Struct;
extern s16 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 func_8035AFEC(s32, u8);
extern void func_8035C638(void *);
extern void func_80372D9C(void *, f32, f32, f32);

#define FABS(x) (((x) < 0.0f) ? -(x) : (x))
#define ANGD(a, b) ANG1((s16)((a) - (b)))
#define ANG1(a) (((a) & 0x1000) ? (((a) & 0x1FFF) - 0x2000) : ((a) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

#undef ABS
#undef ANG1
#undef ANGD
#undef FABS
#undef func_8035AFEC
#undef func_8035C638
#undef func_80372D9C
#undef func_80373634_Struct
#undef func_80373634_StructA
#undef func_80373634_StructB
#undef func_80373634_StructC
#undef func_80373634_StructD
#define func_8035AFEC func_8035AFEC__func_80373634_fa67bc12
#define func_8035C638 func_8035C638__func_80373634_fa67bc12
#define func_80372D9C func_80372D9C__func_80373634_fa67bc12
#define func_80372D9C_Struct func_80372D9C_Struct__func_80373634_fa67bc12
#define func_80372D9C_StructA func_80372D9C_StructA__func_80373634_fa67bc12
#define func_80372D9C_StructB func_80372D9C_StructB__func_80373634_fa67bc12
#define func_80372D9C_StructC func_80372D9C_StructC__func_80373634_fa67bc12
#define func_80373634_Struct func_80373634_Struct__func_80373634_fa67bc12
#define func_80373634_StructA func_80373634_StructA__func_80373634_fa67bc12
#define func_80373634_StructB func_80373634_StructB__func_80373634_fa67bc12
#define func_80373634_StructC func_80373634_StructC__func_80373634_fa67bc12
#define func_80373634_StructD func_80373634_StructD__func_80373634_fa67bc12
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ANG1(a) (((a) & 0x1000) ? (((a) & 0x1FFF) - 0x2000) : ((a) & 0x1FFF))
#define ANGD(a, b) ANG1((s16)((a) - (b)))
#define FABS(x) (((x) < 0.0f) ? -(x) : (x))
typedef struct { u8 pad[0x2C]; f32 *unk2C; } func_80372D9C_StructA;
typedef struct { u8 pad[0xC8]; f32 unkC8; f32 unkCC; f32 unkD0; f32 unkD4; f32 unkD8; f32 unkDC; } func_80372D9C_StructC;
typedef struct { u8 pad[0x24]; func_80372D9C_StructA *unk24; u8 pad28[0x34]; func_80372D9C_StructC *unk5C; } func_80372D9C_StructB;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[0x3B];
    u8 unk7C;
    u8 pad7D[0x13];
    func_80372D9C_StructB *unk90;
} func_80372D9C_Struct;
void func_80372D9C(func_80372D9C_Struct *arg0, f32 arg1, f32 arg2, f32 arg3);
typedef struct func_80373634_StructB { u8 pad0[0xC8]; f32 unkC8; u8 padCC[4]; f32 unkD0; f32 unkD4; u8 padD8[4]; f32 unkDC; } func_80373634_StructB;
typedef struct func_80373634_StructC { u8 pad0[0x4]; f32 unk4; u8 pad8[4]; f32 unkC; } func_80373634_StructC;
typedef struct func_80373634_StructD { u8 pad0[0x2C]; func_80373634_StructC *unk2C; } func_80373634_StructD;
typedef struct func_80373634_StructA { u8 pad0[0x24]; func_80373634_StructD *unk24; u8 pad28[0x34]; func_80373634_StructB *unk5C; } func_80373634_StructA;
typedef struct func_80373634_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[3];
    f32 unk44;
    u8 pad48[4];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x1C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[4];
    u8 unk7C;
    u8 pad7D[3];
    f32 unk80;
    u8 pad84[4];
    f32 unk88;
    u8 pad8C[4];
    func_80373634_StructA *unk90;
} func_80373634_Struct;

extern s32 func_8035AFEC(s32, u8);
extern void func_8035C638(void *, void *);

#define FABS(x) (((x) < 0.0f) ? -(x) : (x))
#define ANGD(a, b) ANG1((s16)((a) - (b)))
#define ANG1(a) (((a) & 0x1000) ? (((a) & 0x1FFF) - 0x2000) : ((a) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

void func_80373634(func_80373634_Struct *arg0, s32 arg1) {
    u8 *spA4;
    func_80373634_StructA *obj;
    func_80373634_StructC *sp9C;
    func_80373634_StructB *sp98;
    f32 sp94, sp90, sp8C, sp88;
    f32 fa;
    s32 hit;

    if (D_801BBCCC == arg0->unkC) {
        spA4 = D_801BC03C;
    } else {
        spA4 = D_801BC3D8;
    }
    obj = arg0->unk90;
    sp98 = obj->unk5C;
    sp9C = obj->unk24->unk2C;
    if ((s32) arg0->unk4C < (arg0->unk4E - 1)) {
        func_80372D9C((func_80372D9C_Struct *) arg0, arg0->unk80, arg0->unk88, arg0->unk44);
        if (arg0->unk7C == 0) {
            fa = FABS(sp98->unkC8);
            if (fa < FABS(sp98->unkD4)) {
                fa = FABS(sp98->unkD4);
            }
            if (fa < FABS(sp98->unkD0)) {
                fa = FABS(sp98->unkD0);
            }
            if (fa < FABS(sp98->unkDC)) {
                fa = FABS(sp98->unkDC);
            }
            sp8C = arg0->unk80 - arg0->unk6C;
            sp88 = arg0->unk88 - arg0->unk74;
            sp94 = sp9C->unk4 - arg0->unk6C;
            sp90 = sp9C->unkC - arg0->unk74;
            if ((((sp94 * sp94) + (sp90 * sp90)) < ((sp8C * sp8C) + (sp88 * sp88) + fa)))
            if ((ABS(ANGD(func_8001EF38(sp94, sp90), func_8001EF38(sp8C, sp88))) <
                    ABS(ANG1(func_8001EF38(arg0->unk44, func_8002FC20((sp8C * sp8C) + (sp88 * sp88))))))) {
                func_8035AFEC(arg0->unkC, arg0->unk40);
                hit = 1;
                spA4[0x2FA] = hit;
                spA4[0x2DA] = hit;
                arg0->unk7C = hit;
                func_8035C638(arg0, spA4);
            }
        }
    }
    if ((s32) arg0->unk4C >= (s32) arg0->unk4E) {
extern void func_80005700();
        D_8038CC10 = 0;
        func_80005700(arg0);
    }
}
#undef ABS
#undef ANG1
#undef ANGD
#undef FABS
#undef func_8035AFEC
#undef func_8035C638
#undef func_80372D9C
#undef func_80372D9C_Struct
#undef func_80372D9C_StructA
#undef func_80372D9C_StructB
#undef func_80372D9C_StructC
#undef func_80373634_Struct
#undef func_80373634_StructA
#undef func_80373634_StructB
#undef func_80373634_StructC
#undef func_80373634_StructD
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ANG1(a) (((a) & 0x1000) ? (((a) & 0x1FFF) - 0x2000) : ((a) & 0x1FFF))
#define ANGD(a, b) ANG1((s16)((a) - (b)))
#define FABS(x) (((x) < 0.0f) ? -(x) : (x))
#define func_8035AFEC func_8035AFEC__func_80373634
#define func_8035C638 func_8035C638__func_80373634
#define func_80372D9C func_80372D9C__func_80373634
#define func_80373634_Struct func_80373634_Struct__func_80373634
#define func_80373634_StructA func_80373634_StructA__func_80373634
#define func_80373634_StructB func_80373634_StructB__func_80373634
#define func_80373634_StructC func_80373634_StructC__func_80373634
#define func_80373634_StructD func_80373634_StructD__func_80373634
#undef func_8035AFEC
#undef func_8035C638
#undef func_80372D9C
#undef func_80373634_Struct
#undef func_80373634_StructA
#undef func_80373634_StructB
#undef func_80373634_StructC
#undef func_80373634_StructD


#undef func_80372654
