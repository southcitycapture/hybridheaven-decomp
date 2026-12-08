#include "common.h"


extern u8 D_801BBBF0[];
extern s8 D_8021B0F0;
extern s8 D_8021B0F1;
extern f32 D_8021B0F4;
extern s16 D_8021B0F8;
extern s32 D_8021B0FC;
extern s32 D_8021B100;
extern s32 D_8021B104;
extern s32 D_8021B108;
extern s32 D_8021B10C;
extern s32 D_8021B110;
extern s32 D_8021B114;
extern s32 D_8021B118;
extern s16 D_8021B120;
extern s16 D_8021B122;
extern f32 D_8021B124;
extern f32 D_8021B128;
extern f32 D_8021B12C;
extern s16 D_8021B130;
extern s16 D_8021B132;
extern f32 D_8021B134;
extern f32 D_8021B138;

struct func_80203830_Struct {
    u8 pad0[0x94];
    s32 unk94;
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    s16 unk9C;
    u8 pad1[0x2];
    s32 unkA0;
};

#define func_80203830_Struct func_80203830_Struct__func_80203830


struct func_80203830_Struct {
    u8 pad0[0x94];
    s32 unk94;
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    s16 unk9C;
    u8 pad1[0x2];
    s32 unkA0;
};

s32 func_80203830(void *arg0, s32 arg1)
{
  s32 stride;
  s32 var_v0;
  u8 *temp_a0;
  struct func_80203830_Struct *s = arg0;
  s->unk94 = arg1;
  s->unk98 = 0;
  s->unk9C = 0;
  D_8021B0F0 = 0;
  D_8021B0F1 = 0;
  D_8021B0F4 = 0.0f;
  D_8021B0F8 = 0;
  D_8021B0FC = 0;
  D_8021B100 = (D_8021B104 = (D_8021B108 = (D_8021B10C = (D_8021B110 = (D_8021B114 = (D_8021B118 = 0))))));
  D_8021B120 = 0;
  D_8021B122 = 0;
  D_8021B130 = 0;
  D_8021B132 = 0;
  D_8021B124 = 0.0f;
  D_8021B128 = 0.0f;
  D_8021B12C = 0.0f;
  D_8021B138 = 0.0f;
  D_8021B134 = 0.0f;
  s->unkA0 = 0;
  s->unk9B = 0;
  *((s16 *) (D_801BBBF0 + 0x354)) = 0;
 stride = 0x18; var_v0 = 0; do { temp_a0 = D_801BBBF0 + (var_v0 * stride);
    var_v0 = (var_v0 + 1) & 0xFF;
    *((s8 *) (temp_a0 + 0x1090)) = 0;
    *((s32 *) (temp_a0 + 0x1088)) = 0;
    *((s32 *) (temp_a0 + 0x108C)) = 0;
  }
  while (var_v0 < 5);
  return 1;
}
#undef func_80203830_Struct



s32 func_8020394C(void) {
    s32 i;
    u8 *elem;
    u8 *obj;

    for (i = 0; i < 5; i = (i + 1) & 0xFF) {
        elem = D_801BBBF0 + i * 0x18;
        obj = *(u8 **) (elem + 0x1088);
        if (obj != NULL) {
            if (obj[0x63] == 0) {
                return 0;
            }
            *(s32 *) (elem + 0x108C) = *(s32 *) (obj + 0x5C);
        }
    }
    return 1;
}

#define D_80089354 D_80089354__func_802039B0
#define D_80089474 D_80089474__func_802039B0
#define D_802196FC D_802196FC__func_802039B0
#define D_80219E6C D_80219E6C__func_802039B0
#define D_80219ED8 D_80219ED8__func_802039B0
#define D_80219F44 D_80219F44__func_802039B0
#define D_80219FB4 D_80219FB4__func_802039B0
#define D_8021A030 D_8021A030__func_802039B0
#define D_8021A0A8 D_8021A0A8__func_802039B0
#define D_8021A11C D_8021A11C__func_802039B0
#define D_8021A1B0 D_8021A1B0__func_802039B0
#define D_8021A21C D_8021A21C__func_802039B0
#define D_8021A284 D_8021A284__func_802039B0
#define D_8021B0F2 D_8021B0F2__func_802039B0
#define D_8021B11C D_8021B11C__func_802039B0
#define D_8021B13C D_8021B13C__func_802039B0
#define D_8021B140 D_8021B140__func_802039B0
#define D_8021B144 D_8021B144__func_802039B0
#define func_80006214 func_80006214__func_802039B0
#define func_8000E634 func_8000E634__func_802039B0
#define func_80010550 func_80010550__func_802039B0
#define func_800178E8 func_800178E8__func_802039B0
#define func_80017910 func_80017910__func_802039B0
#define func_800179B0 func_800179B0__func_802039B0
#define func_80020744 func_80020744__func_802039B0
#define func_800208C4 func_800208C4__func_802039B0
#define func_8011AAF4 func_8011AAF4__func_802039B0
#define func_801268CC func_801268CC__func_802039B0
#define func_801268F4 func_801268F4__func_802039B0
#define func_801270C0 func_801270C0__func_802039B0
#define func_80127430 func_80127430__func_802039B0
#define func_80129FB8 func_80129FB8__func_802039B0
#define func_8012C4D0 func_8012C4D0__func_802039B0
#define func_8012CE9C func_8012CE9C__func_802039B0
#define func_801300B0 func_801300B0__func_802039B0
#define func_80133980 func_80133980__func_802039B0
#define func_801339D0 func_801339D0__func_802039B0
#define func_80133A24 func_80133A24__func_802039B0
#define func_8013A2E0 func_8013A2E0__func_802039B0
#define func_801C4A5C func_801C4A5C__func_802039B0
#define func_801FA2E0 func_801FA2E0__func_802039B0
#define func_801FBB20 func_801FBB20__func_802039B0
#define func_801FBB30 func_801FBB30__func_802039B0


typedef struct func_802039B0_StructPos {
    u8 pad0[0x4];
    f32 x, y, z;
    u8 pad10[0x2];
    s16 angle;
    u8 pad14[0x8];
    f32 unk1C;
    u8 pad20[0x10];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_802039B0_StructPos;

typedef struct func_802039B0_StructObj24 {
    u8 pad[0x2C];
    func_802039B0_StructPos *pos;
} func_802039B0_StructObj24;

typedef struct func_802039B0_StructObj {
    u8 pad[0x24];
    func_802039B0_StructObj24 *sub;
    u8 pad28[0x4];
    s32 flags;
    u8 pad30[0x48];
    u16 unk78;
} func_802039B0_StructObj;

typedef struct func_802039B0_StructVec {
    s32 x, y, z;
} func_802039B0_StructVec;

typedef struct func_802039B0_StructTok {
    s32 v;
    s32 w[4];
} func_802039B0_StructTok;

typedef struct func_802039B0_StructEntry {
    func_802039B0_StructObj *obj;
    func_802039B0_StructObj *data;
    u8 state;
    u8 active;
    u8 pad[2];
    func_802039B0_StructVec *vec;
    f32 speed;
    s32 angle;
} func_802039B0_StructEntry;

typedef struct func_802039B0_StructGlob {
    u8 pad0[0xE8];
    func_802039B0_StructObj24 *camera;
    u8 padEC[0x18E - 0xEC];
    u16 unk18E;
    u16 unk190;
    u16 unk192;
    u16 unk194;
    u16 unk196;
    u8 pad198[0x354 - 0x198];
    u16 unk354;
    u16 unk356;
    u16 unk358;
    u8 pad35A[0x438 - 0x35A];
    f32 unk438, unk43C, unk440;
    u8 pad444[0x104C - 0x444];
    func_802039B0_StructVec pts[5];
    func_802039B0_StructEntry entries[5];
    u8 pad1100[0x112C - 0x1100];
    s32 unk112C;
} func_802039B0_StructGlob;

typedef struct func_802039B0_StructArg {
    u8 pad[0x90];
    u8 timer0;
    u8 timer1;
    u16 id;
    func_802039B0_StructTok *script;
    u8 state;
    u8 unk99;
    u8 unk9A;
    u8 count;
    s16 timer;
    u8 pad2[2];
    func_802039B0_StructTok *previous;
} func_802039B0_StructArg;

typedef struct func_802039B0_StructRet {
    u8 pad[0x90];
    f32 unk90;
} func_802039B0_StructRet;

extern s8 D_8021B0F2;
extern s32 D_8021B11C;
extern s32 D_8021B13C;
extern s32 D_8021B140;
extern s32 D_8021B144;
extern u16 D_80089474[];
extern s16 D_80089354;
extern const char D_802196FC[];
extern const char D_80219E6C[];
extern const char D_80219ED8[];
extern const char D_80219F44[];
extern const char D_80219FB4[];
extern const char D_8021A030[];
extern const char D_8021A0A8[];
extern const char D_8021A11C[];
extern const char D_8021A1B0[];
extern const char D_8021A21C[];
extern const char D_8021A284[];
extern void func_80006214(void *);
extern s32 func_8000E634(s32);
extern u8 func_80010550(func_802039B0_StructObj24 **, void *);
extern s32 func_800178E8(void);
extern s32 func_80017910(void);
extern void func_800179B0(s32);
extern void func_80020744(u16);
extern void func_800208C4(u16);
extern u8 func_8011AAF4(char *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801268CC(u16);
extern s32 func_801268F4(s32);
extern s32 func_801270C0(func_802039B0_StructObj *);
extern s32 func_80127430(f32, f32, f32, u16, f32, f32);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern func_802039B0_StructRet *func_8012C4D0(s32, func_802039B0_StructTok, s32);
extern s32 func_8012CE9C(func_802039B0_StructObj24 **, void *, func_802039B0_StructVec, u32);
extern void func_801300B0(f32, s32, s32, f32, f32);
extern void func_80133980(u16);
extern void func_801339D0(u16);
extern s32 func_80133A24(s32);
extern void func_8013A2E0(func_802039B0_StructObj24 **, func_802039B0_StructVec);
extern void func_801C4A5C(func_802039B0_StructObj *, s32);
extern s32 func_801FA2E0(void);
extern void func_801FBB20(void);
extern void func_801FBB30(void);

#define G ((func_802039B0_StructGlob *)D_801BBBF0)
#define F0 (*(u8 *)&D_8021B0F0)
#define F1 (*(u8 *)&D_8021B0F1)
#define IDX(n) ((u8)s[n].v)
#define PT(n) (**(s32 **)&(n))

s32 func_802039B0(func_802039B0_StructArg *arg0, func_802039B0_StructObj24 **arg1)
{
    func_802039B0_StructObj24 **obj;
    s32 st;
    func_802039B0_StructRet *ret;
    func_802039B0_StructVec *va;
    void (*fn0)(void);
    s32 (*fn1)(void);
    u16 mode;
    u8 i;
    func_802039B0_StructTok *s;
    s32 t;

    if (arg0->script == arg0->previous) {
        D_8021B0F2 = 0;
    } else {
        *(u8 *)&D_8021B0F2 = 1;
        arg0->count++;
    }
    s = arg0->script;
    arg0->previous = s;
    D_8021B13C = G->camera->pos->unk30 * 1000.0f;
    D_8021B140 = G->camera->pos->unk30 * 1000.0f;
    D_8021B144 = G->camera->pos->unk30 * 1000.0f;
    for (i = 0; i < 5; i++) {
        if (G->entries[i].obj != NULL) {
            func_80006214(G->entries[i].obj);
            obj = arg1;
            st = G->entries[i].state;
            if (st == 1U) {
                if (G->entries[i].speed != 0.0f) {
                    do {
                        if (func_8012CE9C(arg1, G->entries[i].data, *G->entries[i].vec, G->entries[i].speed) == 0) {
                            G->entries[i].state = 2;
                        }
                    } while (0);
                } else {
                    G->unk440 = 0.0f;
                    G->unk43C = G->unk440;
                    G->unk438 = G->unk43C;
                    func_8013A2E0(obj, *G->entries[i].vec);
                    G->entries[i].state = 2;
                }
            }
            if (G->entries[i].state == 2) {
                G->entries[i].active = func_80010550(obj, G->entries[i].data);
                if (G->entries[i].active == 0) {
                    (*obj)->pos->angle += G->entries[i].angle;
                }
            }
        }
    }
    func_80006214(arg0);
    if (F0 != 0) {
        F1 = func_8011AAF4(D_802196FC, 0xF2, arg0, 0, 2,
            PT(D_8021B118) / 1000.0f,
            PT(D_8021B100) / 1000.0f,
            PT(D_8021B104) / 1000.0f,
            PT(D_8021B108) / 1000.0f,
            4294967296.0f,
            PT(D_8021B10C) / 1000.0f,
            PT(D_8021B110) / 1000.0f,
            PT(D_8021B114) / 1000.0f,
            D_8021B0F4,
            PT(D_8021B11C) / 1000.0f,
            D_8021B0F8, D_8021B0FC);
        if (F1 == 0) {
            F0 = 0;
        }
    }
    if (arg0->timer0 != 0) {
        if (--arg0->timer0 == 0) {
            func_80133980(arg0->id);
        }
    }
    if (arg0->timer1 != 0) {
        if (--arg0->timer1 == 0) {
            func_801339D0(arg0->id);
        }
    }
    t = D_8021B120;
    if (t != 0) {
        D_8021B120 = t - 1;
        if (D_8021B120 == 0) {
            func_80020744(D_8021B130);
        }
    }
    t = D_8021B122;
    if (t != 0) {
        D_8021B122--;
        if (D_8021B122 == 0) {
            func_80127430(D_8021B124, D_8021B128, D_8021B12C,
                D_8021B132, D_8021B138, D_8021B134);
        }
    }
    while ((u32)s->v != 0x12340015) {
        switch ((u32)s->v) {
        case 0x12340001:
            s += 1;
            if (D_80089474[2] != 0x8000) {
                return 0;
            }
            arg0->script = s;
            break;
        case 0x12340002:
            G->unk356 = 1;
            s += 1;
            arg0->script = s;
            break;
        case 0x12340003:
            G->unk356 = 0;
            s += 1;
            arg0->script = s;
            break;
        case 0x12340004:
            s += 1;
            if (G->unk358 == 0) {
                return 0;
            }
            arg0->script = s;
            break;
        case 0x12340005:
            func_800179B0(s[1].v);
            s += 2;
            arg0->script = s;
            break;
        case 0x1234000E:
            i = IDX(3);
            if (G->entries[i].state == 1) {
                return 0;
            }
            G->entries[i].state = 0;
            {
                u32 one = ((u32)G->entries[i].state >= 0U); G->unk354 = one; G->entries[i].state = one; G->entries[i].data->unk78 = one;
            }
            G->entries[i].vec = (func_802039B0_StructVec *)s[1].v;
            G->entries[i].speed = s[2].v / 1000.0f;
            G->entries[i].angle = 0;
            s += 4;
            arg0->script = s;
            G->entries[i].active = 0;
            return 0;
        case 0x1234000F:
            i = IDX(3);
            if (G->entries[i].active) { st = (u32)i >= 0U;
                G->entries[i].state = st;
                G->entries[i].data->unk78 = st;
                G->unk354 = 0;
                G->entries[i].vec = (func_802039B0_StructVec *)s[1].v;
                G->entries[i].speed = s[2].v / 1000.0f;
                G->entries[i].angle = 0;
                s += 4;
                arg0->script = s;
                G->entries[i].active = 0;
            }
            return 0;
        case 0x1234000C:
            i = IDX(4);
            if (G->entries[i].state == 1) {
                return 0;
            }
            G->entries[i].state = 0;
            {
                u16 one;
                one = (u32)G->entries[i].state >= 0U; G->unk354 = one;
                G->entries[i].state = one;
                G->entries[i].data->unk78 = one;
            }
            G->entries[i].vec = (func_802039B0_StructVec *)s[1].v;
            G->entries[i].speed = s[2].v / 1000.0f;
            G->entries[i].angle = s[3].v / func_8000E634((s32)G->entries[i].vec);
            s += 5;
            arg0->script = s;
            G->entries[i].active = 0;
            return 0;
        case 0x1234000D:
            i = IDX(4);
            if (G->entries[i].active) { st = (u32)G->entries[i].state >= 0U;
                G->entries[i].state = st;
                G->entries[i].data->unk78 = st;
                G->unk354 = 0;
                G->entries[i].vec = (func_802039B0_StructVec *)s[1].v;
                G->entries[i].speed = s[2].v / 1000.0f;
                G->entries[i].angle = s[3].v / func_8000E634((s32)G->entries[i].vec);
                s += 5;
                arg0->script = s;
                G->entries[i].active = 0;
            }
            return 0;
        case 0x12340010:
            if (G->entries[i = IDX(1)].active == 0) {
                return 0;
            }
            G->unk354 = 0;
            s += 2;
            arg0->script = s;
            return 0;
        case 0x12340009:
            func_801FA2E0();
            s += 1;
            arg0->script = s;
            return 0;
        case 0x12340011:
            if (func_801270C0(G->entries[i = IDX(1)].obj) == 0) {
                return 0;
            }
            func_801268CC(s[2].v);
            func_80020744(7);
            s += 3;
            arg0->script = s;
            return 0;
        case 0x1234000A:
            G->entries[i = IDX(1)].obj->sub->pos->angle += s[2].v;
            s += 3;
            arg0->script = s;
            break;
        case 0x12340006:
            G->entries[i = IDX(1)].obj->flags |= s[2].v;
            s += 3;
            arg0->script = s;
            break;
        case 0x12340007:
            G->entries[i = IDX(1)].obj->flags &= ~s[2].v;
            s += 3;
            arg0->script = s;
            break;
        case 0x12340008:
            func_801C4A5C(G->entries[i = IDX(1)].obj, 0);
            s += 2;
            arg0->script = s;
            break;
        case 0x1234000B:
            i = IDX(5);
            G->entries[i].obj->sub->pos->x = s[1].v / 1000.0f;
            G->entries[i].obj->sub->pos->y = s[2].v / 1000.0f;
            G->entries[i].obj->sub->pos->z = s[3].v / 1000.0f;
            G->entries[i].obj->sub->pos->angle = s[4].v;
            s += 6;
            arg0->script = s;
            break;
        case 0x12340017:
            G->entries[i = IDX(2)].obj->sub->pos->angle += s[1].v;
            s += 3;
            arg0->script = s;
            break;
        case 0x12340012:
            if (func_80017910() == 0) {
                return 0;
            }
            s += 1;
            arg0->script = s;
            return 0;
        case 0x12340026:
            func_801300B0(s[1].v / 1000.0f, s[2].v, s[3].v, s[4].v / 1000.0f, s[5].v / 1000.0f);
            s += 6;
            arg0->script = s;
            return 0;
        case 0x12340027:
            G->unk112C = 0;
            s += 1;
            arg0->script = s;
            return 0;
        case 0x12340013:
            if (func_800178E8() == 0) {
                return 0;
            }
            s += 1;
            arg0->script = s;
            return 0;
        case 0x12340019:
            if (func_801268F4(0) == 0) {
                return 0;
            }
            s += 1;
            arg0->script = s;
            break;
        case 0x1234001A:
            st = arg0->state;
            if (st == 0) {
                if (G->unk190 != 1 && G->unk190 != 6 && (u16)G->unk18E != 0) {
                    return 0;
                }
                {
                    mode = (u32)G->unk18E >= 0U; G->unk18E = mode;
                    G->unk190 = 6;
                    G->unk192 = 7;
                    G->unk196 = 0;
                    arg0->state = mode;
                }
                return 0;
            }
            if (st == 1 && G->unk196 == 1) {
                i = IDX(1); G->entries[i].state = 2;
                s += 2;
                arg0->state = 0;
                arg0->script = s;
                break;
            }
            return 0;
        case 0x1234001B:
            G->unk194 = 2;
            s += 1;
            arg0->script = s;
            break;
        case 0x1234001D:
            va = (func_802039B0_StructVec *)s[1].v;
            *(f32 *)va = s[2].v / 1000.0f;
            s += 2;
            arg0->script = s;
            break;
        case 0x1234001C:
            va = (func_802039B0_StructVec *)s[1].v;
            *(s32 *)va = s[2].v;
            s += 2;
            arg0->script = s;
            break;
        case 0x12340014:
            s += 2;
            arg0->script = s;
            break;
        case 0x12340016:
            return 0;
        case 0x1234001E:
            st = arg0->state;
            if (st == 0) {
                arg0->timer = s[1].v;
                arg0->state = 1;
                return 0;
            }
            if (st == 1) {
                s += 2;
                if (arg0->timer--) {
                    return 0;
                }
                arg0->state = 0;
                arg0->script = s;
            }
            break;
        case 0x1234001F:
            st = arg0->state;
            if (st == 0) {
                arg0->timer = s[1].v;
                arg0->state = 1;
                return 0;
            }
            if (st == 1) {
                s -= s[2].v;
                arg0->state = 2;
                break;
            }
            s += 3;
            if (st == 2) {
                if (arg0->timer--) {
                    arg0->state = 1;
                    return 0;
                }
            }
            arg0->state = 0;
            arg0->script = s;
            break;
        case 0x12340020:
            if (func_80133A24(s[1].v) == 0) {
                return 0;
            }
            s += 2;
            arg0->script = s;
            break;
        case 0x12340021:
            arg0->timer0 = s[2].v;
            arg0->id = s[1].v;
            if (arg0->timer0 == 0) {
                func_80133980(arg0->id);
            }
            s += 3;
            arg0->script = s;
            break;
        case 0x12340022:
            arg0->timer1 = s[2].v;
            arg0->id = s[1].v;
            if (arg0->timer1 == 0) {
                func_801339D0(arg0->id);
            }
            s += 3;
            arg0->script = s;
            break;
        case 0x12340029:
            D_8021B0FC = s[1].v;
            D_8021B0F4 = s[2].v / 1000.0f;
            D_8021B0F8 = s[3].v;
            s += 4;
            arg0->script = s;
            break;
        case 0x12340028:
            func_8011AAF4(D_80219E6C, 0x2AF, arg0, 0, 2, 0.0f,
                G->camera->pos->unk30, G->camera->pos->unk34, G->camera->pos->unk38, 0.0f,
                G->camera->pos->unk3C, G->camera->pos->unk40, G->camera->pos->unk44, 0.0f,
                G->camera->pos->unk1C, 0, D_8021B0FC);
            s += 1;
            arg0->script = s;
            return 0;
        case 0x12340024:
            F0 = 0;
            func_8011AAF4(D_80219ED8, 0x2BF, arg0, 0, 1, 5.0f,
                s[1].v / 1000.0f, s[2].v / 1000.0f, s[3].v / 1000.0f, 4294967296.0f,
                s[4].v / 1000.0f, s[5].v / 1000.0f, s[6].v / 1000.0f, 0.0f,
                s[7].v / 1000.0f, 0, 0);
            s += 8;
            arg0->script = s;
            return 0;
        case 0x12340025:
            F0 = 0;
            func_8011AAF4(D_80219F44, 0x2CD, arg0, 0, 1, 5.0f,
                s[1].v / 1000.0f, s[2].v / 1000.0f, s[3].v / 1000.0f, 4294967296.0f,
                s[4].v / 1000.0f, s[5].v / 1000.0f, s[6].v / 1000.0f, 0.0f,
                s[7].v / 1000.0f, 0, 0);
            s += 8;
            arg0->script = s;
            break;
        case 0x12340023:
            F0 = 0;
            func_8011AAF4(D_80219FB4, 0x2DD, arg0, 0, 1, 5.0f,
                s[1].v / 1000.0f, s[2].v / 1000.0f, s[3].v / 1000.0f, 4294967296.0f,
                s[4].v / 1000.0f, s[5].v / 1000.0f, s[6].v / 1000.0f, 0.0f,
                s[7].v / 1000.0f, 0, s[8].v);
            s += 9;
            arg0->script = s;
            return 0;
        case 0x1234002A:
            F0 = 1;
            D_8021B100 = (s32)&s[1];
            D_8021B104 = (s32)&s[2];
            D_8021B108 = (s32)&s[3];
            D_8021B10C = (s32)&s[4];
            D_8021B110 = (s32)&s[5];
            D_8021B114 = (s32)&s[6];
            D_8021B118 = (s32)&s[7];
            D_8021B11C = (s32)&s[8];
            func_8011AAF4(D_8021A030, 0x2F8, arg0, 0, 2, s[7].v / 1000.0f,
                s[1].v / 1000.0f, s[2].v / 1000.0f, s[3].v / 1000.0f, 4294967296.0f,
                s[4].v / 1000.0f, s[5].v / 1000.0f, s[6].v / 1000.0f, D_8021B0F4,
                s[8].v / 1000.0f, D_8021B0F8, D_8021B0FC);
            s += 9;
            arg0->script = s;
            return 0;
        case 0x1234002B:
            F0 = 0;
            func_8011AAF4(D_8021A0A8, 0x307, arg0, 0, 1, 5.0f,
                G->camera->pos->unk30, G->camera->pos->unk34, G->camera->pos->unk38, 4294967296.0f,
                s[1].v / 1000.0f, s[2].v / 1000.0f, s[3].v / 1000.0f, 0.0f,
                s[4].v / 1000.0f, 0, 0);
            s += 5;
            arg0->script = s;
            return 0;
        case 0x1234002C:
            F0 = 1;
            D_8021B100 = (s32)&D_8021B13C;
            D_8021B104 = (s32)&D_8021B140;
            D_8021B108 = (s32)&D_8021B144;
            D_8021B10C = (s32)&s[1];
            D_8021B110 = (s32)&s[2];
            D_8021B114 = (s32)&s[3];
            D_8021B118 = (s32)&s[4];
            D_8021B11C = (s32)&s[5];
            func_8011AAF4(D_8021A11C, 0x31F, arg0, 0, 2, s[4].v / 1000.0f,
                G->camera->pos->unk30, G->camera->pos->unk34, G->camera->pos->unk38, 4294967296.0f,
                s[1].v / 1000.0f, s[2].v / 1000.0f, s[3].v / 1000.0f, D_8021B0F4,
                s[5].v / 1000.0f, D_8021B0F8, D_8021B0FC);
            s += 6;
            arg0->script = s;
            return 0;
        case 0x1234002D:
            G->pts[s[4].v].x = s[1].v;
            G->pts[s[4].v].y = s[2].v;
            G->pts[s[4].v].z = s[3].v;
            s += 5;
            arg0->script = s;
            break;
        case 0x1234002E:
            F0 = 0;
            func_8011AAF4(D_8021A1B0, 0x33B, arg0, 0, 1, 5.0f,
                G->pts[s[1].v].x / 1000.0f, G->pts[s[1].v].y / 1000.0f, G->pts[s[1].v].z / 1000.0f, 4294967296.0f,
                G->pts[s[2].v].x / 1000.0f, G->pts[s[2].v].y / 1000.0f, G->pts[s[2].v].z / 1000.0f, 0.0f,
                s[3].v / 1000.0f, 0, 0);
            s += 4;
            arg0->script = s;
            break;
        case 0x1234002F:
            F0 = 1;
            D_8021B100 = (s32)&G->pts[s[1].v].x;
            D_8021B104 = (s32)&G->pts[s[1].v].y;
            D_8021B108 = (s32)&G->pts[s[1].v].z;
            D_8021B10C = (s32)&G->pts[s[2].v].x;
            D_8021B110 = (s32)&G->pts[s[2].v].y;
            D_8021B114 = (s32)&G->pts[s[2].v].z;
            D_8021B118 = (s32)&s[3];
            D_8021B11C = (s32)&s[4];
            func_8011AAF4(D_8021A21C, 0x35A, arg0, 0, 2, s[3].v / 1000.0f,
                G->pts[(u32)s[1].v].x / 1000.0f, G->pts[(u32)s[1].v].y / 1000.0f, G->pts[(u32)s[1].v].z / 1000.0f, 4294967296.0f,
                G->pts[(u32)s[2].v].x / 1000.0f, G->pts[(u32)s[2].v].y / 1000.0f, G->pts[(u32)s[2].v].z / 1000.0f, D_8021B0F4,
                s[4].v / 1000.0f, D_8021B0F8, D_8021B0FC);
            s += 5;
            arg0->script = s;
            return 0;
        case 0x12340030:
            F0 = 0;
            func_8011AAF4(D_8021A284, 0x365, arg0, 2, 1, 10.0f,
                G->camera->pos->unk30, G->camera->pos->unk34, G->camera->pos->unk38, 4294967296.0f,
                G->camera->pos->unk3C, G->camera->pos->unk40, G->camera->pos->unk44, 0.0f,
                35.0f, 0, 0);
            s += 1;
            arg0->script = s;
            return 0;
        case 0x12340031:
            s += 1;
            /* D_8021B0F1: the byte after D_8021B0F0 (both are really u8 flags) */
            st = ((u8 *)&D_8021B0F0)[1];
            if (st != 0) {
                return 0;
            }
            arg0->script = s;
            break;
        case 0x12340032:
            func_800208C4(s[1].v);
            s += 2;
            arg0->script = s;
            break;
        case 0x12340033:
            if (s[2].v == 0) {
                func_80020744(s[1].v);
            } else {
                D_8021B130 = s[1].v;
                D_8021B120 = s[2].v;
            }
            s += 3;
            arg0->script = s;
            break;
        case 0x12340034:
            D_8021B132 = s[1].v;
            D_8021B122 = s[2].v;
            D_8021B124 = G->pts[s[3].v].x / 1000.0f;
            D_8021B128 = G->pts[s[3].v].y / 1000.0f;
            D_8021B12C = G->pts[s[3].v].z / 1000.0f;
            D_8021B138 = s[4].v / 1000.0f;
            D_8021B134 = s[5].v / 1000.0f;
            s += 6;
            arg0->script = s;
            break;
        case 0x12340035:
            s += 1;
            t = D_8021B120; st = D_8021B122;
            if ((t | st) != 0) {
                return 0;
            }
            arg0->script = s;
            break;
        case 0x12340036:
            s += 1;
            st = D_8021B122;
            if (st != 0) {
                return 0;
            }
            arg0->script = s;
            break;
        case 0x12340037:
            ret = func_8012C4D0(s[1].v, s[2], s[3].v);
            if (ret != NULL) {
                ret->unk90 = s[4].v;
            }
            s += 5;
            arg0->script = s;
            break;
        case 0x12340038:
            fn0 = (void (*)(void))s[1].v;
            fn0();
            s += 2;
            arg0->script = s;
            break;
        case 0x12340039:
            fn1 = (s32 (*)(void))s[1].v;
            if (fn1() == 0) {
                return 0;
            }
            s += 2;
            arg0->script = s;
            break;
        case 0x1234003A:
            func_801FBB20();
            s += 1;
            arg0->script = s;
            break;
        case 0x1234003B:
            func_801FBB30();
            s += 1;
            arg0->script = s;
            break;
        case 0x12340018:
            D_80089354 = s[1].v;
            s += 2;
            arg0->script = s;
            break;
        case 0x1234003C:
            func_80129FB8(s[1].v / 1000.0f, s[2].v / 1000.0f, s[3].v / 1000.0f,
                s[4].v / 1000.0f, s[5].v / 1000.0f, s[6].v / 1000.0f, s[7].v / 1000.0f,
                s[8].v, s[9].v, s[10].v, s[11].v, s[12].v, s[13].v, s[14].v, s[15].v,
                s[16].v / 1000.0f, s[17].v, s[18].v);
            s += 19;
            arg0->script = s;
            break;
        case 0x1234003D:
            s += 1;
            arg0->script = s;
            return 0;
        }
    }
    return 1;
}
#undef G
#undef F0
#undef F1
#undef IDX
#undef PT
#undef D_80089354
#undef D_80089474
#undef D_802196FC
#undef D_80219E6C
#undef D_80219ED8
#undef D_80219F44
#undef D_80219FB4
#undef D_8021A030
#undef D_8021A0A8
#undef D_8021A11C
#undef D_8021A1B0
#undef D_8021A21C
#undef D_8021A284
#undef D_8021B0F2
#undef D_8021B11C
#undef D_8021B13C
#undef D_8021B140
#undef D_8021B144
#undef func_80006214
#undef func_8000E634
#undef func_80010550
#undef func_800178E8
#undef func_80017910
#undef func_800179B0
#undef func_80020744
#undef func_800208C4
#undef func_8011AAF4
#undef func_801268CC
#undef func_801268F4
#undef func_801270C0
#undef func_80127430
#undef func_80129FB8
#undef func_8012C4D0
#undef func_8012CE9C
#undef func_801300B0
#undef func_80133980
#undef func_801339D0
#undef func_80133A24
#undef func_8013A2E0
#undef func_801C4A5C
#undef func_801FA2E0
#undef func_801FBB20
#undef func_801FBB30



/* Readonly diagnostics, formerly D_80219660.s. */
const u8 D_80219660[0x9C] =
    "\312\270\276\317No %x  :g = %x--------------------------\r\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\312\344\264\326\303\346\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\312\344\264\326\244\312\244\267 !!!!!\r\000"
    "\245\342\241\274\245\267\245\347\245\363\303\346\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_802196FC[0x770] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "1\245\265\245\246\245\363\245\311\245\277\245\244\245\336\241\274\270\272\273\273\303\346(3)-------------%d\r\000\000"
    "\245\265\245\246\245\363\245\311\245\277\245\244\245\336\241\2740-------------\r\000"
    "\312\270\276\317\245\335\245\244\245\363\245\277 %x \306\260\273\354\245\263\241\274\245\311 %x \n\000"
    "\245\307\241\274\245\277\244\316\312\270\313\241\244\313\245\337\245\271\244\254\244\242\244\352\244\336\244\271\241\243%x  %x \n\000\000"
    "\245\334\245\277\245\363\244\362\302\324\244\304\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "\245\341\245\303\245\273\241\274\245\270\244\362\273\337\244\341\244\353\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "\245\341\245\303\245\273\241\274\245\270\244\362\273\337\244\341\244\353\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "\245\341\245\303\245\273\241\274\245\270\244\254\301\367\244\352\244\336\244\307\302\324\244\304\241\274\241\274\241\274\241\274\r\000\000\000"
    "\245\341\245\303\245\273\241\274 \245\341\245\303\245\273\241\274\245\270\245\342\241\274\245\311\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\n\000"
    "\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\263\253\273\317\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "\245\242\245\325\245\277\241\274\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\n\000"
    "\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\263\253\273\317\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "anime_suu2 %x %x  %x %f\r\000\000\000\000"
    "\245\242\245\325\245\277\241\274\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "anime_suu2 %x %x  %x %f\r\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\244\316\302\324\244\301\245\273\245\303\245\310\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000"
    "\245\310\245\353\245\336\241\274\245\257\275\320\244\271(1)\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\244\362\245\320\245\310\245\353\244\313\244\271\244\353(2)\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000"
    "\245\342\241\274\245\267\245\347\245\363\244\316\302\324\244\301\245\273\245\303\245\310\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\277\315\267\301\244\316status\244\362\245\252\245\363\245\273\245\303\245\310(3)\r\000\000"
    "\245\342\241\274\245\267\245\347\245\363\277\315\267\301\244\316status\244\362off\245\273\245\303\245\310(3)\r\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\316\245\263\241\274\245\307\245\243\245\315\245\244\245\310(\243\262)\r\000"
    "\245\342\241\274\245\267\245\347\245\363\277\315\267\301\244\316XYZ\245\273\245\303\245\310\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\277\315\267\301\244\316XYZ\245\273\245\303\245\310\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000\000"
    "\245\341\245\303\245\273\241\274\245\270\301\367\244\352\244\362\302\324\244\304 \241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000\000"
    "\245\253\245\341\245\351\245\267\245\247\241\274\245\257\270\306\275\320\241\274\241\274\241\274\241\274\241\274\r\000\000\000"
    "\245\341\245\303\245\273\241\274\245\270\275\252\244\357\244\352\244\362\302\324\244\304 \241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\362\245\307\245\342\244\313\244\271\244\353\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\362\245\257\245\260\245\304\244\313\244\271\244\353\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\263\253\273\317\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000"
    "\245\327\245\354\245\244\245\344\241\274\245\307\245\342\244\362\262\362\275\374 \241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000\000"
    "FLOAT\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310 \241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000"
    "sl\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310 \241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000"
    "\245\327\245\352\245\363\245\310\244\362\274\302\271\324  NO#########################################%x\r\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\273\245\303\245\310\275\252\244\357\244\352\245\353\241\274\245\327 \241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\241\274\r\000\000\000\000"
    "\264\366\244\351\244\253\302\324\244\304 (\243\262)--------------\r\000\000"
    "\264\366\244\351\244\253\302\324\244\304 (\243\262)--------------\r\000\000"
    "\264\366\244\351\244\253\302\324\244\3042 (\243\262)--------------\r\000"
    "\264\366\244\351\244\253\302\324\244\3043 (\243\262)--------------\r\000"
    "\245\325\245\351\245\260\244\254\316\251\244\304\244\336\244\307\302\324\244\304 (\243\262)-------------\r\000"
    "\245\325\245\351\245\260\244\362\316\251\244\306\244\353 (3)-------------\r\000\000\000\000"
    "\245\325\245\351\245\260\244\362\277\262\244\253\244\271 (3)-------------\r\000\000\000\000"
    "\245\253\245\341\245\351\244\316\245\325\245\251\245\323\241\274\302\256\305\331\244\310\245\355\241\274\245\353\244\362\245\273\245\303\245\310(4)-------------\r\000\000\000"
    "\245\271\245\340\241\274\245\271\244\362\266\257\300\251\245\271\245\310\245\303\245\327(\243\261)----------\r\000\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_80219E6C[0x6C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351\244\362\245\244\245\363\245\271\245\277\245\363\245\310\244\307\245\273\245\303\245\310(8)-------------\r\000\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_80219ED8[0x6C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351\244\362\245\244\245\363\245\271\245\277\245\363\245\310\244\307\245\273\245\303\245\310(8)-------------\r\000\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_80219F44[0x70] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351\244\362\245\244\245\363\245\271\245\277\245\363\245\310\244\307\245\325\245\353\245\273\245\303\245\310(9)-------------\r\000\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_80219FB4[0x7C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351\244\362\245\271\245\340\241\274\245\271\244\307\245\273\245\303\245\310(9)-------------\r\000\000\000"
    "\245\253\245\341\245\351-- %f %f \r\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_8021A030[0x78] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351\244\362\273\353\305\300\312\321\244\250\244\272\244\313\245\244\245\363\245\271\245\277\245\363\245\310\244\307\245\273\245\303\245\310(5)-------------\r\000\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_8021A0A8[0x74] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351\244\362\273\353\305\300\312\321\244\250\244\272\244\313\245\271\245\340\241\274\245\271\244\307\245\273\245\303\245\310(6)-------------\r\000\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_8021A11C[0x94] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351BUF\244\362\245\273\245\303\245\310(5)-------------\r\000\000"
    "\245\253\245\341\245\351\244\362\245\244\245\363\245\271\245\277\245\363\245\310\244\307xyz\244\313\245\273\245\303\245\310(4)-------------\r\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_8021A1B0[0x6C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351\244\362\245\271\245\340\241\274\245\272\244\307xyz\244\313\245\273\245\303\245\310(5)-------------\r\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_8021A21C[0x68] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\253\245\341\245\351\244\362\245\300\245\363\245\270\245\347\245\363\244\313\314\341\244\271(\243\261)-------------\r\000";

/* Readonly diagnostics, formerly frozen rodata_80203830_80219660. */
const char D_8021A284[0x224] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/kugutu.c\000\000\000"
    "\245\271\245\340\241\274\245\271\245\253\245\341\245\351\244\316\302\324\244\301(\243\261)-------------\r\000\000"
    "BGM\244\362\245\273\245\303\245\310(3)-------------\r\000\000\000\000"
    "\245\277\245\244\245\336\241\274\244\307\245\265\245\246\245\363\245\311\244\362\245\273\245\303\245\310(3)-------------\r\000"
    "\245\277\245\244\245\336\241\274\244\307\245\265\245\246\245\363\245\311\244\362xyz2\244\313\245\273\245\303\245\310(6)-------------\r\000\000\000"
    "SD\244\316\302\324\244\301(\243\261)-------------\r\000\000"
    "SD_PAN\244\316\302\324\244\301(\243\261)-------------\r\000\000"
    "\245\277\245\271\245\257\310\257\300\270(2)-------------\r\000"
    "\245\265\245\326\245\353\241\274\245\301\245\363\245\263\241\274\245\353(2)-------------\r\000"
    "RET\311\325\245\265\245\326\245\353\241\274\245\301\245\363\245\263\241\274\245\353(2)-------------\r\000\000\000\000"
    "\245\262\241\274\245\270\245\252\245\363(1)-------------\r\000"
    "\245\262\241\274\245\270\245\252\245\325(1)-------------\r\000"
    "DISP_FG(2)-------------\r\000\000\000\000"
    "\307\372\310\257(19)-------------\r\000\000"
    "NEXT(1)-------------\r\000\000\000"
    "\244\252\244\357\244\352------------\r";
