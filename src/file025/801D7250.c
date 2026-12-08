#include "common.h"
/* hh-bss-storage begin (tools/hh/bss_splits.json) */
u8 D_801E17A0[0x10];
s32 D_801E17B0;
u8 D_801E17B8[0xC];
struct func_801D7634_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
};
struct func_801D7634_Struct D_801E17C8;
f32 D_801E17D8[3];
/* hh-bss-storage end */

#define func_801D72CC func_801D72CC__func_801D7250

extern void *func_8013B570(void *, u16, u8, u8, s32);
extern s32 D_801DBAD4;
extern s32 D_801DBAD8;
extern s32 D_801DBADC;
extern s32 D_801DBAE0;
extern s32 D_801DBAE4;
extern s32 D_801DBAE8;
extern s32 D_801DBAEC;
extern void func_801D72CC();

void func_801D7250(s32 arg0, s32 arg1) {
    D_801E17B0 = arg0;
    D_801DBAD4 = 0;
    D_801DBAD8 = 0;
    D_801DBADC = 1;
    D_801DBAE0 = 0;
    D_801DBAE4 = 0;
    D_801DBAE8 = 0;
    D_801DBAEC = 0;
    func_8013B570(arg0, 0x11D, 0, 4, func_801D72CC);
}
#undef func_801D72CC

#define func_801D7314 func_801D7314__func_801D72CC
/* starting point: func_801D8764 (file025), whose assembly is 100% the same as this function's */
struct func_801D72CC_Struct { u8 pad[0x24]; s32 unk24; };
extern void func_801D7314();
extern u8 D_801D72CC[];

void func_801D72CC(struct func_801D72CC_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_800058DC(arg0, (void (*)(void))func_801D7314);
        return;
    }
    func_800058DC(arg0, (void (*)(void))D_801D72CC);
}
#undef func_801D7314

#define func_801D83AC func_801D83AC__func_801D7314
extern u8 D_8008DA88[];

struct func_801D7314_StructA { s32 a, b, c; };
struct func_801D7314_StructB { s32 a, b; f32 c; };
struct func_801D7314_StructQ { u8 pad[0x76]; u8 u76; };
struct func_801D7314_StructP { u8 pad[0x5C]; struct func_801D7314_StructQ *u5C; };
struct func_801D7314_StructC { u8 pad[0x5C]; struct func_801D7314_StructA v; };
struct func_801D7314_StructD { u8 pad[0x2C]; struct func_801D7314_StructC *u2C; };
struct func_801D7314_StructR { u8 pad[4]; struct func_801D7314_StructD *u4; };

extern s32 func_801CC540();
extern s32 func_800058DC();
extern s32 func_80006214(void *);
void func_801D83AC(s32 arg0);
extern void func_8013A2E0(void *, struct func_801D7314_StructA);
extern s32 func_80011140();
extern s32 func_80010550();
extern u8 D_801BC025[];
extern u8 D_801D7314[];
extern struct func_801D7314_StructA *D_801DBAD4_p;

void func_801D7314(struct func_801D7314_StructP *arg0, struct func_801D7314_StructR *arg1) {
    struct func_801D7314_StructB *p;
    if (D_801DBAEC == 0) {
        if (func_801CC540() != 0) {
            func_800058DC(arg0, D_801D7314);
            return;
        }
        if (D_801DBAD4 != 0) {
            func_80006214((s32)arg0);
            func_8013A2E0(D_8008DA88, *(struct func_801D7314_StructA *)D_801DBAD4);
            p = (struct func_801D7314_StructB *)arg0->u5C;
            ((struct func_801D7314_StructQ *)p)->u76 = 1;
            D_801DBAD4 = 0;
        }
        p = (struct func_801D7314_StructB *)D_801DBAD8;
        if (p != 0) {
            if (func_80011140(arg1, arg0->u5C, *(struct func_801D7314_StructA *)p, (u32)p->c) != 0) {
                D_801DBAD8 = 0;
            }
        } else {
            if (func_80010550(arg1, arg0->u5C) != 0) {
                D_801DBADC = 1;
            } else {
                D_801DBADC = 0;
            }
            *(struct func_801D7314_StructA *)&D_801E17C8 = arg1->u4->u2C->v;
            *(struct func_801D7314_StructA *)&D_801E17B8 = *(struct func_801D7314_StructA *)(D_801BC025 + 3);
        }
        if (D_801DBAE0 != 0) {
            func_801D83AC((s32)arg0);
        }
    }
}
#undef func_801D83AC



s32 func_801D7530(void) {
    return D_801DBAD8 != 0;
}



s32 func_801D7540(void) {
    if (D_801DBAD8 != 0) {
        return 0;
    }
    if (D_801DBAD4 != 0) {
        return 0;
    }
    return D_801DBADC;
}


u8 *func_801D7580(void) {
    return D_801E17B8;
}



void func_801D758C(s32 arg0) {
    D_801DBAE4 = arg0;
}



void func_801D7598(s32 arg0) {
    D_801DBAE8 = arg0;
}


void func_801C3370(s32 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

void func_801D75A4(s32 arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        func_80006214(D_801E17B0);
        func_801C3370(D_801E17B0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DBAE0 = 1;
        return;
    }
    D_801DBAE0 = 0;
}



s32 func_801D7624(void) {
    return D_801DBAE0 == 0;
}




s32 func_801D7634(s32 arg0, u16 arg1) {
    if (arg0 != D_801E17C8.unk0) {
        return 0;
    }
    return D_801E17C8.unk4 == arg1;
}

#define D_8008DA88 D_8008DA88__func_801D766C

typedef struct func_801D766C_StructState {
    u8 pad[0x24];
    s32 flags;
    u8 pad28[8];
    s32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} func_801D766C_StructState;
typedef struct func_801D766C_StructObject {
    u8 pad[0x2C];
    func_801D766C_StructState *state;
} func_801D766C_StructObject;
typedef struct func_801D766C_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} func_801D766C_StructList;
typedef struct func_801D766C_StructRoot {
    u8 pad[0x5C];
    func_801D766C_StructList *list;
} func_801D766C_StructRoot;
extern func_801D766C_StructObject *D_8008DA88[];
extern u8 D_801D9360[];
extern u8 D_801D93B8[];
extern s32 D_801DBAF0;

void func_801D766C(f32 arg0, f32 arg1, f32 arg2)
{
  s32 *entry;
  s32 offset;
  func_801D766C_StructObject **object;
  func_801D766C_StructList *list;
  func_801D766C_StructState *state;
  D_801E17D8[0] = arg0;
  D_801E17D8[1] = arg1;
  D_801E17D8[2] = arg2;
 func_80006214(D_801E17B0); list = ((func_801D766C_StructRoot *) D_801E17B0)->list; offset = 4; object = (func_801D766C_StructObject **) list->entries; entry = ((s32 *) object) + 1; if (((s32) list->count) >= 2) { do { object = (func_801D766C_StructObject **) (((u8 *) D_8008DA88) + offset); if ((*entry) < 0) { } else { state = (*object)->state; state->flags = state->flags | 0x100; state = (*object)->state; if ((state->flags & 0xFF) == 0x15) {
          state->address = ((s32) D_801D9360) | 0x40000000;
        }
        else
        {
          state->address = ((s32) D_801D93B8) | 0x40000000;
        }
        (*object)->state->r = 0;
        (*object)->state->g = 0;
        (*object)->state->b = 0;
        (*object)->state->a = 0xFF;
      }
      offset += 4;
      entry++;
    }
    while (offset < (list->count * 4));
  }
  D_801DBAF0 = 0;
}
#undef D_8008DA88

/* Readonly objects, formerly D_801DD5F0.s. */
/* the steps func_801D7798 interpolates through: { duration, value } */
const struct { s32 duration; f32 value; } D_801DD5F0[10] = {
    { 15, 0.0f }, { 15, 0.2f }, { 15, 0.1f }, { 15, 0.4f }, { 15, 0.3f },
    { 15, 0.6f }, { 15, 0.5f }, { 15, 0.8f }, { 15, 0.7f }, { 99, 1.0f },
};
/* end readonly objects */

#define D_801DBAF4 D_801DBAF4__func_801D7798
#define D_801DBB54 D_801DBB54__func_801D7798
#define D_801DD5F0 D_801DD5F0__func_801D7798
#define func_80029EE8 func_80029EE8__func_801D7798
#define func_801D766C_StructList func_801D766C_StructList__func_801D7798
#define func_801D83DC func_801D83DC__func_801D7798
#define func_801D83DC_Struct func_801D83DC_Struct__func_801D7798
typedef struct func_801D766C_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} func_801D766C_StructList;
struct func_801D83DC_Struct {
    f32 m[4][4];
};


typedef struct func_801D7798_StructVec { f32 x, y, z; } func_801D7798_StructVec;
typedef struct func_801D7798_StructState {
    s32 unk0;
    f32 x, y, z;
    u16 rx, ry, rz;
    u8 pad16[2];
    f32 sx, sy, sz;
    u32 flags;
    u8 pad28[8];
    u32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} func_801D7798_StructState;
typedef struct func_801D7798_StructObject {
    u8 pad0[0x1C];
    void *matrix;
    u8 pad20[4];
    struct func_801D7798_StructObject *child;
    u8 pad28[4];
    func_801D7798_StructState *state;
    u8 pad30[0x2C];
    func_801D766C_StructList *list;
} func_801D7798_StructObject;
typedef struct func_801D7798_StructStep { s32 duration; f32 value; } func_801D7798_StructStep;
typedef struct func_801D7798_StructMatrix { f32 m[4][4]; } func_801D7798_StructMatrix;
extern s32 D_801DBAF4[24];
extern s32 D_801DBB54;
extern func_801D7798_StructStep D_801DD5F0[];
extern void func_80029EE8(void *, void *);
struct func_801D83DC_Struct;
void func_801D83DC(f32 *arg0, f32 *arg1, f32 *arg2, u16 *arg3, u16 *arg4, u16 *arg5, f32 *arg6, f32 *arg7, f32 *arg8, struct func_801D83DC_Struct *arg9);

#define ROOT ((func_801D7798_StructObject *)D_801E17B0)
#define OBJS ((func_801D7798_StructObject **)D_8008DA88)
#define OBJB0 (*(func_801D7798_StructObject **)(D_8008DA88 + i0))
#define OBJB(n) (*(func_801D7798_StructObject **)(D_8008DA88 + (n) * 4))



s32 func_801D7798(void)
{
    s32 i0, i1, i3, i4, i5;
    func_801D7798_StructMatrix matrix;
    f32 x, y, z;
    f32 sx, sy, sz;
    u16 rx, ry, rz;

    s32 *entries;
    func_801D766C_StructList *list;
    func_801D7798_StructObject *obj;
    s32 *base;
    f32 t;
    func_801D7798_StructVec *pos;
    func_801D7798_StructVec *end;
    func_801D766C_StructList *list0;
    s32 *entries0;
    static func_801D7798_StructVec D_801E17E8[24];
    static func_801D7798_StructVec D_801E1908[24];
    static u32 D_801E1A28[24];
    static s32 sT;
    static func_801D7798_StructVec D_801E1A90[24];

    switch (D_801DBAF0) {
    case 0:
        D_801DBAEC = 1;
        func_80006214(D_801E17B0);
        list0 = ROOT->list;
        base = (s32 *)list0->entries;
        entries0 = base + 1;
        i0 = 4; if (list0->count > 1) { do {
                if (*entries0 < 0) {
                } else {
                    OBJB0->state->flags |= 0x100;
                    if ((OBJB0->state->flags & 0xFF) == 0x15) OBJB0->state->address = (u32)D_801D9360 | 0x40000000;
                    else OBJB0->state->address = (u32)D_801D93B8 | 0x40000000;
                    OBJB0->state->r = 255;
                    OBJB0->state->g = 255;
                    OBJB0->state->b = 255;
                    OBJB0->state->a = 0;
                }
                i0 += 4;
                entries0++;
            } while (i0 < list0->count * 4); }
        ROOT->child->state->x = 0.0f;
        ROOT->child->state->y = 0.0f;
        ROOT->child->state->z = 95.0f;
        ROOT->child->state->ry = 0x1000;
        D_801DBAF0++;
        sT = 0;
        break;
    case 1:
        func_80006214(D_801E17B0);
        i1 = 0; do {
            obj = OBJS[D_801DBAF4[i1]];
            entries = (s32 *)&D_801E1A28[i1];
            if (obj != NULL && obj->matrix != NULL) {
            func_80029EE8(&matrix, obj->matrix);
            obj = OBJS[D_801DBAF4[i1]];
            (*entries) = obj->state->flags;
            obj->state->flags &= 0xFFFF;
            obj = OBJS[D_801DBAF4[i1]];
            D_801E17E8[i1].x = obj->state->x;
            D_801E17E8[i1].y = obj->state->y;
            D_801E17E8[i1].z = obj->state->z;
            D_801E1908[i1].x = matrix.m[3][0];
            D_801E1908[i1].y = matrix.m[3][1];
            D_801E1908[i1].z = matrix.m[3][2];
            func_801D83DC(&x, &y, &z, &rx, &ry, &rz, &sx, &sy, &sz, (struct func_801D83DC_Struct *)&matrix);
            OBJS[D_801DBAF4[i1]]->state->rx = rx;
            OBJS[D_801DBAF4[i1]]->state->ry = ry;
            OBJS[D_801DBAF4[i1]]->state->rz = rz;
            D_801E1A90[i1] = *(func_801D7798_StructVec *)D_801E17D8;
            OBJS[D_801DBAF4[i1]]->state->sx = 0.0f;
            OBJS[D_801DBAF4[i1]]->state->sy = 0.0f;
            OBJS[D_801DBAF4[i1]]->state->sz = 0.0f;
            OBJS[D_801DBAF4[i1]]->state->x = D_801E17D8[0];
            OBJS[D_801DBAF4[i1]]->state->y = D_801E17D8[1];
            OBJS[D_801DBAF4[i1]]->state->z = D_801E17D8[2];
            }
        } while (++i1 != 24);
        D_801DBB54 = 0;
        D_801DBAF0++;
        sT = 0;
        break;
    case 2:
        func_80006214(D_801E17B0);
        {
        f32 q = (f32)sT / D_801DD5F0[D_801DBB54].duration;
        f32 r = D_801DD5F0[D_801DBB54].value + (D_801DD5F0[D_801DBB54 + 1].value - D_801DD5F0[D_801DBB54].value) * q;
        for (i5 = 0; i5 < 24; i5++) {
            if (OBJS[D_801DBAF4[i5]] != NULL && OBJS[D_801DBAF4[i5]]->matrix != NULL) {
            OBJS[D_801DBAF4[i5]]->state->sx = r * 0.01f;
            OBJS[D_801DBAF4[i5]]->state->sy = r * 0.01f;
            OBJS[D_801DBAF4[i5]]->state->sz = r * 0.01f;
            OBJS[D_801DBAF4[i5]]->state->a = 255;
            }
        }
        }
        sT++;
        if (D_801DD5F0[D_801DBB54].duration < sT) {
            D_801DBB54++;
            sT = 0;
        }
        if (D_801DBB54 < 9) {
            break;
        }
        D_801DBAF0++;
        sT = 0;
        break;
    case 3:
        t = (f32)sT / 255.0f;
        func_80006214(D_801E17B0);
        i3 = 0; do {
            obj = OBJS[D_801DBAF4[i3]];
            if (obj != NULL && obj->matrix != NULL) {
            end = &D_801E1908[i3];
            OBJS[D_801DBAF4[i3]]->state->x = D_801E17D8[0] + (end->x - D_801E17D8[0]) * t;
            OBJS[D_801DBAF4[i3]]->state->y = D_801E17D8[1] + (end->y - D_801E17D8[1]) * t;
            OBJS[D_801DBAF4[i3]]->state->z = D_801E17D8[2] + (end->z - D_801E17D8[2]) * t;
            }
        } while (++i3 != 24);
        if (++sT >= 256) {
            D_801DBAF0++;
            sT = 0;
        }
        break;
    case 4:
        func_80006214(D_801E17B0);
        i4 = 0; do {
            if (OBJS[D_801DBAF4[i4]] != NULL && OBJS[D_801DBAF4[i4]]->matrix != NULL) {
            pos = &D_801E17E8[i4];
            OBJS[D_801DBAF4[i4]]->state->x = pos->x;
            OBJS[D_801DBAF4[i4]]->state->y = pos->y;
            OBJS[D_801DBAF4[i4]]->state->z = pos->z;
            OBJS[D_801DBAF4[i4]]->state->flags = D_801E1A28[i4];
            OBJS[D_801DBAF4[i4]]->state->sx = 1.0f;
            OBJS[D_801DBAF4[i4]]->state->sy = 1.0f;
            OBJS[D_801DBAF4[i4]]->state->sz = 1.0f;
            }
        } while (++i4 != 24);
        D_801DBAEC = 0;
        D_801DBAF0++;
        sT = 0;
        break;
    case 5:
        func_80006214(D_801E17B0);
        list = ROOT->list;
        i5 = 1;
        pos = (void*)list->entries;
        if (i5 < list->count) {
        do {
            if (((s32*)pos)[i5] < 0) continue;
            t = (f32)sT / 90.0f;
            OBJB(i5)->state->flags |= 0x100;
            i3 = (u32)(-255.0f * t + 255.0f);
            if ((OBJB(i5)->state->flags & 0xFF) == 0x15) OBJB(i5)->state->address = (u32)D_801D9360 | 0x40000000;
            else OBJB(i5)->state->address = (u32)D_801D93B8 | 0x40000000;
            OBJB(i5)->state->r = i3;
            OBJB(i5)->state->g = i3;
            OBJB(i5)->state->b = i3;
            OBJB(i5)->state->a = 255;
        } while (++i5 < list->count);
        }
        if ((sT = sT + 1) >= 91) D_801DBAF0++;
        break;
    case 6:
        return 1;
    }
    return 0;
}
#undef ROOT
#undef OBJS
#undef OBJB0
#undef OBJB
#undef D_801DBAF4
#undef D_801DBB54
#undef D_801DD5F0
#undef func_80029EE8
#undef func_801D766C_StructList
#undef func_801D83DC
#undef func_801D83DC_Struct


extern s32 D_801DA138;

#define OBJ (*(func_801D766C_StructObject **)(D_8008DA88 + i * 4))

void func_801D82B8(u8 arg0) {
    s32 entries;
    s32 i;
    func_801D766C_StructList *list;

    func_80006214(D_801E17B0);
    list = ((func_801D766C_StructRoot *)D_801E17B0)->list;
    entries = list->entries;
    if (list->count < 2) {
        return;
    }
    i = 1;
    do {
        if (*(s32 *)(entries + i * 4) < 0) {
        } else {
            OBJ->state->flags |= 0x100;
            OBJ->state->address = (s32)&D_801DA138 | 0x40000000;
            OBJ->state->r = 0xFF;
            OBJ->state->g = 0xFF;
            OBJ->state->b = 0xFF;
            OBJ->state->a = arg0;
        }
        i++;
    } while (i * 4 < list->count * 4);
}

#define func_80006214 func_80006214__func_801D83AC

extern s32 func_80006214(void *);
extern s32 func_801C354C(s32);

void func_801D83AC(s32 arg0) {
    func_80006214(arg0);
    D_801DBAE0 = func_801C354C(arg0) == 0;
}
#undef func_80006214

#define func_801D85D0 func_801D85D0__func_801D83DC
struct func_801D85D0_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 pad0C[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0xC];
    f32 unk28;
};
void func_801D85D0(u16 *arg0, u16 *arg1, u16 *arg2, f32 arg3, struct func_801D85D0_Struct *arg4);

extern f32 func_8002FC20(f32);

struct func_801D83DC_Struct {
    f32 m[4][4];
};

struct func_801D83DC_StructScratch {
    u8 pad0[4];
    u16 saved[3];
    u8 pad1[0x24];
};

void func_801D83DC(f32 *arg0, f32 *arg1, f32 *arg2, u16 *arg3,
                   u16 *arg4, u16 *arg5, f32 *arg6, f32 *arg7,
                   f32 *arg8, struct func_801D83DC_Struct *arg9) {
    struct func_801D83DC_StructScratch scratch;
    f32 x, y, z, z0;

    scratch.saved[0] = *arg3;
    scratch.saved[1] = *arg4;
    scratch.saved[2] = *arg5;
    *arg3 = 0x200;
    *arg0 = arg9->m[3][0];
    *arg1 = arg9->m[3][1];
    *arg2 = arg9->m[3][2];
    x = arg9->m[0][0];
    y = arg9->m[0][1];
    z0 = arg9->m[0][2];
    *arg6 = func_8002FC20((z0 * z0) + ((x * x) + (y * y)));
    y = arg9->m[1][0];
    z = arg9->m[1][1];
    x = arg9->m[1][2];
    *arg7 = func_8002FC20((x * x) + ((y * y) + (z * z)));
    y = arg9->m[2][0];
    z = arg9->m[2][1];
    x = arg9->m[2][2];
    *arg8 = func_8002FC20((x * x) + ((y * y) + (z * z)));
    if (*arg6 != 0.0f) {
        arg9->m[0][0] = arg9->m[0][0] / *arg6;
        arg9->m[0][1] = arg9->m[0][1] / *arg6;
        arg9->m[0][2] = arg9->m[0][2] / *arg6;
    }
    if (*arg7 != 0.0f) {
        arg9->m[1][0] = arg9->m[1][0] / *arg7;
        arg9->m[1][1] = arg9->m[1][1] / *arg7;
        arg9->m[1][2] = arg9->m[1][2] / *arg7;
    }
    if (*arg8 != 0.0f) {
        arg9->m[2][0] = arg9->m[2][0] / *arg8;
        arg9->m[2][1] = arg9->m[2][1] / *arg8;
        arg9->m[2][2] = arg9->m[2][2] / *arg8;
    }
    y = arg9->m[0][1];
    x = arg9->m[0][0];
    func_801D85D0(arg3, arg4, arg5, func_8002FC20((y * y) + (x * x)),
                  (struct func_801D85D0_Struct *)arg9);
}
#undef func_801D85D0

#define func_801D85D0_Struct func_801D85D0_Struct__func_801D85D0

struct func_801D85D0_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 pad0C[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0xC];
    f32 unk28;
};

u16 func_8001EF38(f32, f32);

void func_801D85D0(u16 *arg0, u16 *arg1, u16 *arg2, f32 arg3, struct func_801D85D0_Struct *arg4) {
    *arg1 = func_8001EF38(-arg4->unk8, arg3);
    if (arg3 < 0.00100000005f) {
        if ((arg3 > 0.0f) || ((arg3 == 0.0f) && (*arg0 & 0x200))) {
            *arg0 = 0;
            *arg2 = func_8001EF38(-arg4->unk10, arg4->unk14);
            return;
        }
        *arg0 = 0x200;
        *arg2 = func_8001EF38(arg4->unk10, -arg4->unk14);
        return;
    }
    *arg0 = func_8001EF38(arg4->unk18 / arg3, arg4->unk28 / arg3);
    *arg2 = func_8001EF38(arg4->unk4 / arg3, arg4->unk0 / arg3);
}
#undef func_801D85D0_Struct

