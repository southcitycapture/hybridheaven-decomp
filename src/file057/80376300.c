#include "common.h"

#define D_801BBBF0 D_801BBBF0__func_80376300
extern u8 D_801BBBF0[];

struct func_80376300_Struct2 { u8 pad[0x12]; s16 unk12; };
struct func_80376300_Struct1 { u8 pad[0x2C]; struct func_80376300_Struct2 *unk2C; };
struct func_80376300_Struct0 { u8 pad[0x24]; struct func_80376300_Struct1 *unk24; };
struct func_80376300_Struct {
    u8 pad[0xDC];
    struct func_80376300_Struct0 *unkDC;
    u8 pad2[0xEC - 0xE0];
    struct func_80376300_Struct0 *unkEC;
    u8 pad3[0xB98 - 0xF0];
    s16 unkB98;
};

#define G ((struct func_80376300_Struct *)base)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

s32 func_80376300(s32 arg0) {
    u32 p;
    u32 base;
    s16 b, a, d;
    b = (p = arg0 - 0x7E8, base = (u32)D_801BBBF0, base == p) ? G->unkDC->unk24->unk2C->unk12 : G->unkEC->unk24->unk2C->unk12;
    a = (p == base) ? G->unkB98 : G->unkB98 + 0x1000;
    d = a - b;
    if (ABS(WRAP(d)) < 0x800) {
        return 1;
    }
    return 0;
}
#undef G
#undef WRAP
#undef ABS
#undef D_801BBBF0

extern u8 gTechTable[];

typedef struct func_803763D4_StructEntry {
    u8 pad[9];
    u8 kind;
    u8 padA[0x12];
} func_803763D4_StructEntry;

typedef struct func_803763D4_StructOutput {
    u8 enabled;
    u8 pad[3];
    func_803763D4_StructEntry *entry;
} func_803763D4_StructOutput;

typedef struct func_803763D4_StructArg {
    u8 pad[0xA8];
    u8 flags[0x214];
    s16 value0;
    s16 value1;
} func_803763D4_StructArg;

extern u8 D_8038CD70;
extern func_803763D4_StructOutput D_8038CD74[];

void func_803763D4(arg0)
    func_803763D4_StructArg *arg0;
{
    func_803763D4_StructOutput *out;
    func_803763D4_StructEntry *entries[13];
    s32 i;
    s32 count;
    s32 n;

    count = 0;
    for (i = 0; i < 14; i = (i + 1) & 0xFF) {
        if (arg0->flags[i * 6] == 1) {
            entries[count] = &(*(func_803763D4_StructEntry (*)[14])gTechTable)[i];
            count = (count + 1) & 0xFF;
        }
    }
    D_8038CD70 = count;
    out = D_8038CD74;
    for (i = 0, n = count; i < n; i = (i + 1) & 0xFF) {
        out->entry = entries[i];
        if ((entries[i]->kind == 0 && arg0->value0 >= 0) ||
            (entries[i]->kind == 1 && arg0->value1 >= 0)) {
            out->enabled = 1;
        } else {
            out->enabled = 0;
        }
        out++;
    }
}


typedef struct func_803764CC_StructEntry {
    u8 pad[9];
    u8 type;
} func_803764CC_StructEntry;

typedef struct func_803764CC_StructOutput {
    u8 enabled;
    u8 pad[3];
    func_803764CC_StructEntry *entry;
} func_803764CC_StructOutput;

extern u8 D_8038CE18;
extern struct func_803767F4_StructOutput D_8038CE1C[];

typedef struct func_803764CC_Arg0 {
    u8 pad0[0x2C0];
    s16 unk2C0;
    s16 unk2C2;
} func_803764CC_Arg0;
void func_803764CC(func_803764CC_Arg0 *arg0) {
    func_803764CC_StructEntry *entries[20];
    func_803764CC_StructOutput *out;
    u8 i;
    u8 count;

    count = 0;
    for (i = 0; i < 20; i++) {
        if (*((u8 *)arg0 + i * 6 + 0xFC) == 1) {
            entries[count++] = (func_803764CC_StructEntry *)(gTechTable + i * 0x1C + 0x188);
        }
    }
    D_8038CE18 = count;
    out = (func_803764CC_StructOutput *)D_8038CE1C;
    for (i = 0; i < count; i++) {
        out->entry = entries[i];
        if ((entries[i]->type == 2 && arg0->unk2C0 >= 0) ||
            (entries[i]->type == 3 && arg0->unk2C2 >= 0)) {
            out->enabled = 1;
        } else {
            out->enabled = 0;
        }
        out++;
    }
}

#define D_80388400 D_80388400__func_803765D4
#define D_8038CEC0 D_8038CEC0__func_803765D4
#define D_8038CEC4 D_8038CEC4__func_803765D4


typedef struct { s32 a; s32 b; } func_803765D4_S8;
typedef struct { u8 flag; u8 pad[3]; u8 *p; } func_803765D4_E;
typedef struct {
    u8 pad0[0xA];
    s16 value;
    u8 padC[0x2C];
    u32 : 3;
    u32 f : 1;
    u32 : 28;
    u8 pad3C[0x14A];
    u8 flags[20 * 6];
} func_803765D4_A;

extern func_803765D4_S8 D_80388400;
extern u8 D_8038CEC0;
extern func_803765D4_E D_8038CEC4[];

#define OUT ((func_803765D4_E *)p)

void func_803765D4(func_803765D4_A *arg0) {
    s32 count;
    s32 n;
    u8 *entries[18];
    u8 *p;
    u8 i;
    u8 want;
    func_803765D4_S8 sp10;

    sp10 = D_80388400;
    count = 0;
    if (arg0->f == 1) {
        want = 1;
    } else {
        want = 0;
    }
    for (i = 0; i < 20; i++) {
        if (want == gTechTable[i * 0x1C + 0x41C] && arg0->flags[i * 6] == 1) {
            p = &gTechTable[i * 0x1C];
            entries[count] = p + 0x40C;
            count = (count + 1) & 0xFF;
        }
    }
    if (count != 0) {
        D_8038CEC0 = count;
        p = (u8 *)D_8038CEC4;
        for (i = 0, n = count; i < n; i++) {
            OUT->p = entries[i];
            if (arg0->value >= entries[i][6]) {
                OUT->flag = 1;
            } else {
                OUT->flag = 0;
            }
            p += sizeof(func_803765D4_E);
        }
    }
}
#undef OUT
#undef D_80388400
#undef D_8038CEC0
#undef D_8038CEC4

#define D_8038CEC0 D_8038CEC0__func_80376708
#define D_8038CEC4 D_8038CEC4__func_80376708
#define func_803765D4_E func_803765D4_E__func_80376708
extern u8 D_8038CEC0;
typedef struct { u8 flag; u8 pad[3]; u8 *p; } func_803765D4_E;
extern func_803765D4_E D_8038CEC4[];


typedef struct func_80376708_StructEntry {
    u8 pad[6];
    u8 unk6;
} func_80376708_StructEntry;

typedef struct func_80376708_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x1FE - 0xC];
    u8 flags[30];
} func_80376708_StructArg;

void func_80376708(arg0)
    func_80376708_StructArg *arg0;
{
    s32 count;
    func_80376708_StructEntry *entries[19];
    func_803765D4_E *out;
    u8 i;
    s32 n;

    count = 0;
    for (i = 0; i < 5; i++) {
        if (arg0->flags[i * 6] == 1) {
            entries[count] = (func_80376708_StructEntry *)(gTechTable + i * 0x1C + 0x63C);
            count = (count + 1) & 0xFF;
        }
    }
    if (count != 0) {
        D_8038CEC0 = count;
        for (out = D_8038CEC4, i = 0, n = count;i < n; i++, out++) {
            out->p = (u8 *)entries[i];
            if (arg0->value >= entries[i]->unk6) {
                out->flag = 1;
            } else {
                out->flag = 0;
            }
        }
    }
}
#undef D_8038CEC0
#undef D_8038CEC4
#undef func_803765D4_E

extern u8 D_801BBBF0[];

typedef struct func_803767F4_StructEntry {
    u8 pad[6];
    u8 value;
} func_803767F4_StructEntry;

typedef struct func_803767F4_StructOutput {
    u8 enabled;
    u8 pad[3];
    func_803767F4_StructEntry *entry;
} func_803767F4_StructOutput;

typedef struct func_803767F4_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x210];
    u8 flags[18];
} func_803767F4_StructArg;


void func_803767F4(arg0)
    func_803767F4_StructArg *arg0;
{
    func_803767F4_StructEntry *entries[3];
    func_803767F4_StructOutput *out;
    u8 i;
    u8 count;

    count = 0;
    for (i = 0; i < 3; i++) {
        if (arg0->flags[i * 6] == 1) {
            entries[count++] = (func_803767F4_StructEntry *)(gTechTable + i * 0x1C + 0x6C8);
        }
    }
    D_8038CE18 = count;
    out = D_8038CE1C;
    for (i = 0; i < count; i++) {
        out->entry = entries[i];
        if (arg0->value >= entries[i]->value && *(f32 *)((u8 *)&D_801BBBF0 + 0xB94) < 20.0f) {
            out->enabled = 1;
        } else {
            out->enabled = 0;
        }
        out++;
    }
}

#define D_801BC03C D_801BC03C__func_80376900
#define D_801BC3D8 D_801BC3D8__func_80376900
#define D_8038CEC0 D_8038CEC0__func_80376900
#define D_8038CEC4 D_8038CEC4__func_80376900
#define func_80376300 func_80376300__func_80376900
#define func_80376300_Struct func_80376300_Struct__func_80376900
#define func_80376300_Struct0 func_80376300_Struct0__func_80376900
#define func_80376300_Struct1 func_80376300_Struct1__func_80376900
#define func_80376300_Struct2 func_80376300_Struct2__func_80376900
#define func_803767F4_StructEntry func_803767F4_StructEntry__func_80376900
#define func_803767F4_StructOutput func_803767F4_StructOutput__func_80376900
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
s32 func_80376300(s32 arg0);
struct func_80376300_Struct2 { u8 pad[0x12]; s16 unk12; };
struct func_80376300_Struct1 { u8 pad[0x2C]; struct func_80376300_Struct2 *unk2C; };
struct func_80376300_Struct0 { u8 pad[0x24]; struct func_80376300_Struct1 *unk24; };
struct func_80376300_Struct {
    u8 pad[0xDC];
    struct func_80376300_Struct0 *unkDC;
    u8 pad2[0xEC - 0xE0];
    struct func_80376300_Struct0 *unkEC;
    u8 pad3[0xB98 - 0xF0];
    s16 unkB98;
};
typedef struct func_803767F4_StructEntry {
    u8 pad[6];
    u8 value;
} func_803767F4_StructEntry;
typedef struct func_803767F4_StructOutput {
    u8 enabled;
    u8 pad[3];
    func_803767F4_StructEntry *entry;
} func_803767F4_StructOutput;

extern u8 D_8038CEC0;
extern func_803767F4_StructOutput D_8038CEC4[];

typedef struct func_80376900_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x222];
    u8 flags[0xAA];
    u8 unk2D8;
} func_80376900_StructArg;

typedef struct func_80376900_StructBf {     /* a fighter (D_801BC03C / D_801BC3D8): the stance bits of its flag word */
    u8 pad0[0x30];
    u32 pad : 11;
    u32 mode : 2;
    u32 rest : 19;
} func_80376900_StructBf;

typedef struct func_80376900_StructArray {
    func_803767F4_StructEntry *items[12];
} func_80376900_StructArray;

void func_80376900(void *a0) {
    func_80376900_StructArray entries;
    func_80376900_StructArg *arg0 = a0;
    u8 i;
    u8 count;
    func_803767F4_StructOutput *out;
    u8 *self;
    u8 *ra;
    u8 type;
    s32 n;

    count = 0;
    self = (u8 *)arg0 - 0x44C;
    if (self == D_801BBBF0) {
        ra = (u8 *)((struct func_80376300_Struct *)D_801BBBF0)->unkEC;
    } else {
        ra = (u8 *)((struct func_80376300_Struct *)D_801BBBF0)->unkDC;
    }
    out = (func_803767F4_StructOutput *)((self == D_801BBBF0) ? &D_801BC3D8 : &D_801BC03C);
    if (((func_80376900_StructBf *)out)->mode == 1) {
        if (func_80376300((s32)arg0) != 0) {
            type = 9;
            arg0->unk2D8 = 5;
        } else {
            type = 7;
            arg0->unk2D8 = 4;
        }
    } else {
        if (func_80376300((s32)arg0) != 0) {
            type = 8;
            arg0->unk2D8 = 6;
        } else {
            type = 10;
            arg0->unk2D8 = 7;
        }
    }
    for (i = 0; i < 12; i++) {
        if ((gTechTable + i * 0x1C)[0x72C] == type) {
            if (1 != arg0->flags[6 * i]) continue;
            n = count;
            entries.items[n] = (func_803767F4_StructEntry *)(gTechTable + i * 0x1C + 0x71C);
            count = n + 1;
        }
    }
    if (count != 0) {
        D_8038CEC0 = count;
        for (i = 0, n = count, out = D_8038CEC4; i < n; i++) {
            out->entry = entries.items[i];
            if (arg0->value >= entries.items[i]->value && *(f32 *)(D_801BBBF0 + 0xB94) < 20.0f && *(u16 *)(ra + 0x36) != 0xF4 && *(u16 *)(ra + 0x36) != 0xF5 && *(u16 *)(ra + 0x36) != 0xF6) {
                out->enabled = 1;
            } else {
                out->enabled = 0;
            }
            out++;
        }
    }
}
#undef D_801BC03C
#undef D_801BC3D8
#undef D_8038CEC0
#undef D_8038CEC4
#undef func_80376300
#undef func_80376300_Struct
#undef func_80376300_Struct0
#undef func_80376300_Struct1
#undef func_80376300_Struct2
#undef func_803767F4_StructEntry
#undef func_803767F4_StructOutput


#define func_803765D4 func_803765D4__decl188
extern void func_803765D4();
extern void func_80376708();
extern void func_80376900(void *);
extern u8 D_801BC03C;
extern u8 D_801BC3D8;

typedef struct func_80376B2C_Arg0 {
    u8 pad0[0x38];
    u32 unk38;
} func_80376B2C_Arg0;
void func_80376B2C(func_80376B2C_Arg0 *arg0) {
    u8 *var_v0;
    u32 temp_v1;

    if ((u32) arg0 == (u32) &D_801BBBF0 + 0x44C) {
        var_v0 = &D_801BC3D8;
    } else {
        var_v0 = &D_801BC03C;
    }
    temp_v1 = arg0->unk38;
    if ((temp_v1 >> 0x1F) == 0) {
        if (((u32) (*(u32 *) (var_v0 + 0x30) << 0xB) >> 0x1E) != 0) {
            func_803767F4();
            func_80376900(arg0);
            return;
        }
        func_803763D4();
        func_803764CC(arg0);
        return;
    }
    if (((u32) (temp_v1 * 8) >> 0x1F) == 1) {
        func_80376708();
        return;
    }
    func_803765D4();
}
#undef func_803765D4


struct func_80376BE4_Struct {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
extern u8 D_801842B0[];

void func_80376BE4(struct func_80376BE4_Struct *arg0)
{
  u8 temp_v1;
  if (arg0->unk2D9 < 0xE)
  {
    arg0->unk2D8 = 0;
    return;
  }
  if (arg0->unk2D9 < 0x22)
  {
    arg0->unk2D8 = 1;
    return;
  }
  if (arg0->unk2D9 < 0x25)
  {
    arg0->unk2D8 = 3;
    return;
  }
  if (arg0->unk2D9 < 0x3E)
  {
    arg0->unk2D8 = 2;
    return;
  }
  if (arg0->unk2D9 < 0x41)
  {
    arg0->unk2D8 = 8;
    return;
  }
  if (arg0->unk2D9 < 0x4E)
  {
    temp_v1 = D_801842B0[((unsigned int) arg0->unk2D9) * 0x1C];
    if (temp_v1 == 7)
    {
      goto case7;
    }
    if (temp_v1 == 8)
    {
      goto case8;
    }
    if (temp_v1 == 9)
    {
      goto case9;
    }
    if (temp_v1 == 10)
    {
      goto case10;
    }
    arg0->unk2D8 = 4;
    return;
    case7:
    arg0->unk2D8 = 4;

    return;
    case8:
    arg0->unk2D8 = 6;

    return;
    case9:
    arg0->unk2D8 = 5;

    return;
    case10:
    arg0->unk2D8 = 7;

  }
}


struct func_80376CCC_Struct {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

void func_80376CCC(struct func_80376CCC_Struct *arg0) {
    if (arg0->unk2D9 < 0x14) {
        arg0->unk2D8 = 0xB;
        return;
    }
    if (arg0->unk2D9 < 0x1E) {
        arg0->unk2D8 = 0xC;
        return;
    }
    arg0->unk2D8 = 0xB;
}

