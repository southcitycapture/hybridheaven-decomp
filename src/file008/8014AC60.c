#include "common.h"

extern u8 D_801BED38;

struct func_8014AC60_Struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
};

void func_8014AC60(void) {
    struct func_8014AC60_Struct *p;
    struct func_8014AC60_Struct *q;
    u32 i;

    p = (struct func_8014AC60_Struct *)&D_801BED38;
    for (i = 0; i < 32; i++) {
        q = &p[i];
        q->unk0 = 0;
        q->unk1 = 0;
        q->unk2 = 0;
        q->unk4 = 0;
        q->unk6 = 0;
        q->unk8 = 0;
        q->unkA = 0;
        q->unkE = 0;
        q->unkC = 0;
        q->unkD = 0;
    }
}

extern u8 D_801BEF38;

extern s16 D_801BED30;
extern s16 D_801BED32;
extern u8 D_801BF178;

typedef struct func_8014AD20_Struct {
    u8 a;
    u8 b;
    s16 c;
    s32 d;
    u8 e;
    u8 f;
    u8 pad[2];
} func_8014AD20_Struct;

void func_8014AD20(void) {
    func_8014AD20_Struct *p;
    s32 i;

    D_801BED30 = 1;
    D_801BED32 = 0;
    for (i = 0; i < 48; i++) {
        p = (func_8014AD20_Struct *)&D_801BEF38 + i;
        p->a = 0;
        p->b = 0;
        p->c = 0;
        p->d = 0;
        p->e = 0;
        p->f = 0;
    }
}


extern u16 func_8014B518();
extern u8 *func_8014B670(void);
extern void *func_8014B7CC(u16 arg0);
extern s32 func_8014B6F8(u16);
s32 func_801FF180(f32, f32, s32, s16, void *, u8, u16);

struct func_8014ADB4_Struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    u8 unk8;
    u8 unk9;
};

u16 func_8014ADB4(f32 arg0, f32 arg1, s32 arg2, s16 arg3, u16 arg4, u8 arg5, volatile u16 arg6) {
    struct func_8014ADB4_Struct *p;
    s32 sp2C;

    if (arg5 >= 0x2E) {
        return 0;
    }
    if (arg6 >= 4) {
        return 0;
    }
    sp2C = arg4;
    if (sp2C >= 0x8000) {
        if (func_8014B7CC(arg4) != 0) {
            return 0;
        }
        if (func_8014B6F8(arg4) != 0) {
            return 0;
        }
    }
    p = (struct func_8014ADB4_Struct *)func_8014B670();
    if (p != NULL) {
        p->unk0 = 1;
        p->unk1 = 0;
        if (sp2C >= 0x8000) {
            p->unk2 = arg4;
        } else {
            p->unk2 = func_8014B518();
        }
        p->unk8 = arg5;
        p->unk9 = arg6;
        p->unk4 = func_801FF180(arg0, arg1, arg2, arg3, p, arg5, arg6);
        if (p->unk4 == 0) {
            return 0;
        }
        return p->unk2;
    }
    return 0;
}


struct func_8014AEF4_Struct { u8 a; u8 b; u16 c; s32 d; u8 e; u8 f; };
extern s32 func_801FF260(f32, f32, s32, s16, void *, u8, u16);

u16 func_8014AEF4(f32 arg0, f32 arg1, s32 arg2, s16 arg3, u16 arg4, unsigned char arg5, volatile u16 arg6)
{
  struct func_8014AEF4_Struct *p;
  s32 sp2C;
  if (arg5 >= 0x2E)
  {
    return 0;
  }
  if (arg6 >= 3)
  {
    return 0;
  }
  sp2C = arg4;
  if (sp2C >= 0x8000)
  {
    if (func_8014B7CC(arg4) != 0)
    {
      return 0;
    }
    if (func_8014B6F8(arg4) != 0)
    {
      return 0;
    }
  }
  p = func_8014B670();
  if (p != 0)
  {
    (*p).a = 3;
    p->b = 0;
    if (sp2C >= 0x8000)
    {
      p->c = arg4;
    }
    else
    {
      p->c = func_8014B518();
    }
    p->e = arg5;
    p->f = arg6;
    sp2C = func_801FF260(arg0, arg1, arg2, arg3, p, arg5, arg6);
    p->d = sp2C;
    if (p->d == 0)
    {
      return 0;
    }
    return p->c;
  }
  return 0;
}


struct func_8014B034_Struct {
    s8 unk0;
    u8 pad1[3];
    s32 unk4;
};

extern void func_801FF438(s32, u16);

s32 func_8014B034(volatile u16 arg0, u16 arg1) {
    s8 *temp_v0_2;
    struct func_8014B034_Struct *temp_v0;
    u16 id;

    temp_v0 = func_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        temp_v0->unk0 = 0;
        if (temp_v0->unk4 != 0) {
            func_801FF438(temp_v0->unk4, arg1);
        }
    } else {
        return 0;
    }
    id = arg0;
    if ((s32) id >= 0x8000) {
        temp_v0_2 = (s8 *)func_8014B6F8(id);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = 0;
        }
    }
    return 1;
}

void *func_8014B5E8(void);


struct func_8014B0BC_Struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
};

s32 func_8014B0BC(f32 arg0, f32 arg1, f32 arg2, s16 arg3, u16 arg4, u8 arg5, u16 arg6, u16 arg7, u8 arg8, u8 arg9) {
    struct func_8014B0BC_Struct *temp_v0;

    if ((s32) arg4 < 0x8000) {
        return 0;
    }
    if (func_8014B6F8(arg4) != 0) {
        return 0;
    }
    temp_v0 = (struct func_8014B0BC_Struct *) func_8014B5E8();
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk0 = (s8) (arg8 | 1);
    temp_v0->unk1 = arg9;
    temp_v0->unk2 = (s16) (s32) arg0;
    temp_v0->unk4 = (s16) (s32) arg1;
    temp_v0->unk6 = (s16) (s32) arg2;
    temp_v0->unk8 = arg3;
    temp_v0->unkA = arg4;
    temp_v0->unkE = arg7;
    temp_v0->unkC = arg5;
    temp_v0->unkD = (s8) arg6;
    return 1;
}


struct func_8014B1A4_Struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
};


s32 func_8014B1A4(f32 arg0, f32 arg1, f32 arg2, s16 arg3, u16 arg4, u8 arg5, u16 arg6, u16 arg7, u8 arg8, u8 arg9)
{
  struct func_8014B1A4_Struct *temp_v0;
  if (((s32) arg4) < 0x8000)
  {
    return 0;
  }
  if (func_8014B6F8(arg4) != 0)
  {
    return 0;
  }
  temp_v0 = (struct func_8014B1A4_Struct *) func_8014B5E8();
  if (temp_v0 == 0)
  {
    return 0;
  }
  temp_v0->unk0 = (s8) ((arg8 & 0xFFu) | 3);
  temp_v0->unk1 = arg9;
  temp_v0->unk2 = (s16) ((s32) arg0);
  temp_v0->unk4 = (s16) ((s32) arg1);
  temp_v0->unk6 = (s16) ((s32) arg2);
  temp_v0->unk8 = arg3;
  temp_v0->unkA = arg4;
  temp_v0->unkE = arg7;
  temp_v0->unkC = arg5;
  temp_v0->unkD = (s8) arg6;
  return 1;
}


struct func_8014B420_Struct;
extern struct func_8014B420_Struct *D_8014B7CC(u16);

s32 func_8014B28C(u16 arg0, u8 arg1) {
    u8 *p = (u8 *)D_8014B7CC(arg0);
    if (p != NULL) {
        p[1] = arg1;
        return 1;
    }
    return 0;
}




s32 func_8014B2CC(u16 arg0) {
    u8 *entry;

    entry = func_8014B7CC(arg0);
    if (entry != NULL) {
        return entry[1];
    }
    return 0xFF00;
}

#define func_8014B420_Struct func_8014B420_Struct__func_8014B2FC
#define func_8014B420_StructInner func_8014B420_StructInner__func_8014B2FC
struct func_8014B420_StructInner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
struct func_8014B420_Struct {
    u8 pad[4];
    struct func_8014B420_StructInner *unk4;
};

struct func_8014B420_Struct;

s32 func_8014B2FC(arg0, arg1)
    u16 arg0;
    u8 arg1;
{
    u8 *temp_v0;

    temp_v0 = (u8 *)D_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
        return 1;
    }
    return 0;
}
#undef func_8014B420_Struct
#undef func_8014B420_StructInner




s32 func_8014B33C(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = func_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        return *temp_v0;
    }
    return 0xFF00;
}





s32 func_8014B36C(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = func_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        *temp_v0 |= 0x10;
        return 1;
    }
    return 0;
}


s32 func_8014B3B0(u16 arg0, u8 arg1) {
    u8 *temp_v0;

    temp_v0 = (u8 *)D_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        temp_v0[8] = arg1;
        return 1;
    }
    return 0;
}





s32 func_8014B3F0(u16 arg0) {
    void *temp_v0;

    temp_v0 = func_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        return ((u8 *)temp_v0)[8];
    }
    return 0xFF00;
}


struct func_8014B420_StructInner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};

struct func_8014B420_Struct {
    u8 pad[4];
    struct func_8014B420_StructInner *unk4;
};


s32 func_8014B420(u16 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4) {
    struct func_8014B420_Struct *temp_v0;

    temp_v0 = D_8014B7CC(arg0);
    if ((temp_v0 != NULL) && (temp_v0->unk4 != NULL)) {
        temp_v0->unk4->unk90 = arg1;
        temp_v0->unk4->unk94 = arg2;
        temp_v0->unk4->unk98 = arg3;
        temp_v0->unk4->unk9C = arg4;
        return 1;
    }
    return 0;
}


struct func_8014B4A0_StructOutput {
    f32 x;
    f32 y;
    f32 z;
    s16 angle;
};

s32 func_8014B4A0(u16 arg0, struct func_8014B4A0_StructOutput *arg1) {
    struct func_8014B420_Struct *entry;

    entry = D_8014B7CC(arg0);
    if ((entry != NULL) && (entry->unk4 != NULL)) {
        arg1->x = entry->unk4->unk90;
        arg1->y = entry->unk4->unk94;
        arg1->z = entry->unk4->unk98;
        arg1->angle = entry->unk4->unk9C;
        return 1;
    }
    return 0;
}


u16 func_8014B518() {
    s32 i;
    s32 j;
    s32 t;

    if (*(u16 *)&D_801BED32 == 0) {
        t = *(u16 *)&D_801BED30;
        if (t >= 0x80F7) {
            *(u16 *)&D_801BED32 = 1;
            *(u16 *)&D_801BED30 = 1;
        } else {
            *(u16 *)&D_801BED30 = t + 1;
            return t;
        }
    }
    for (i = 0; i != 0x80F6; i++) {
        for (j = 0; j < 48; j++) {
            if (((&D_801BEF38)[j * 12] & 1) &&
                *(u16 *)&D_801BED30 == *(u16 *)(&D_801BEF38 + j * 12 + 2)) {
                break;
            }
            if (j == 47) {
                return (*(u16 *)&D_801BED30)++;
            }
        }
    }
    return 0;
}



void *func_8014B5E8(void) {
    u8 *var_v1;

    for (var_v1 = &D_801BED38; ; ) {
        if (!(var_v1[0x0] & 1)) {
            return var_v1;
        }
        if (!(var_v1[0x10] & 1)) {
            return var_v1 + 0x10;
        }
        if (!(var_v1[0x20] & 1)) {
            return var_v1 + 0x20;
        }
        if (!(var_v1[0x30] & 1)) {
            return var_v1 + 0x30;
        }
        var_v1 += 0x40;
        if (var_v1 == &D_801BEF38) {
            return NULL;
        }
    }
}



u8 *func_8014B670(void)
{
  u8 *var_v1;
 var_v1 = &D_801BEF38; loop_1: if (!(var_v1[0x0] & 1)) {
    return var_v1;
  }

  if (!(var_v1[0xC] & 1))
  {
    return var_v1 + 0xC;
  }
  if (!(var_v1[0x18] & 1))
  {
    return var_v1 + 0x18;
  }
  if (!(var_v1[0x24] & 1))
  {
    return var_v1 + 0x24;
  }
  var_v1 += 0x30;
  if (var_v1 == (&D_801BF178))
  {
    return 0;
  }
  goto loop_1;
}


struct func_8014B6F8_Struct {
    u8 flags;
    u8 pad[9];
    u16 id;
    u8 padC[4];
};

s32 func_8014B6F8(u16 arg0) {
    struct func_8014B6F8_Struct *p;
    s32 i;
    s32 id;

    id = arg0;
    if (id < 0x8000) {
        return 0;
    }
    i = 0;
loop:
    p = &((struct func_8014B6F8_Struct *)&D_801BED38)[i];
    if ((p->flags & 1) && (id == p->id)) {
        return (s32)p;
    }
    if ((p[1].flags & 1) && (id == p[1].id)) {
        return (s32)(p + 1);
    }
    if ((p[2].flags & 1) && (id == p[2].id)) {
        return (s32)(p + 2);
    }
    if ((p[3].flags & 1) && (id == p[3].id)) {
        return (s32)(p + 3);
    }
    i += 4;
    if (i != 32) {
        goto loop;
    }
    return 0;
}


struct func_8014B7CC_StructInner {
    u8 pad[0xA8];
    u16 flags;
};

struct func_8014B7CC_Struct {
    u8 flags;
    u8 pad1;
    u16 id;
    struct func_8014B7CC_StructInner *ptr;
    u8 pad8[4];
};

void *func_8014B7CC(u16 arg0) {
    struct func_8014B7CC_Struct *p;
    s32 i;

    for (i = 0; i < 48; i += 4) {
        p = &((struct func_8014B7CC_Struct *)&D_801BEF38)[i];
        if ((p[0].flags & 1) && !(p[0].ptr->flags & 4) && arg0 == p[0].id) {
            return &p[0];
        }
        if ((p[1].flags & 1) && !(p[1].ptr->flags & 4) && arg0 == p[1].id) {
            return &p[1];
        }
        if ((p[2].flags & 1) && !(p[2].ptr->flags & 4) && arg0 == p[2].id) {
            return &p[2];
        }
        if ((p[3].flags & 1) && !(p[3].ptr->flags & 4) && arg0 == p[3].id) {
            return &p[3];
        }
    }
    return NULL;
}

#define func_8012FF58 func_8012FF58__func_8014B8DC
#define func_8014B0BC_Struct func_8014B0BC_Struct__func_8014B8DC
struct func_8014B0BC_Struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
};

struct func_8014B8DC_Inner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
struct func_8014B8DC_Struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    struct func_8014B8DC_Inner *unk4;
    u8 unk8;
    u8 unk9;
    u8 pad[2];
};
extern s32 func_8012FF58();

#undef func_8012FF58
#undef func_8014B0BC_Struct
#define func_8012FF58 func_8012FF58__func_8014B8DC_c116939f
#define func_8014B0BC_Struct func_8014B0BC_Struct__func_8014B8DC_c116939f
#define func_8014B8DC_Inner func_8014B8DC_Inner__func_8014B8DC_c116939f
#define func_8014B8DC_Struct func_8014B8DC_Struct__func_8014B8DC_c116939f
struct func_8014B0BC_Struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
};

struct func_8014B8DC_Inner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
struct func_8014B8DC_Struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    struct func_8014B8DC_Inner *unk4;
    u8 unk8;
    u8 unk9;
    u8 pad[2];
};
extern s32 func_8012FF58();

void func_8014B8DC(void) {
    struct func_8014B8DC_Struct *p;
    s32 s;
    s8 *a;
    struct func_8014B0BC_Struct *b;

    s = func_8012FF58();
    for (p = (struct func_8014B8DC_Struct *)&D_801BEF38; ; ) {
        if (p->unk0 & 1) {
            if (p->unk2 >= 0x8000) {
                a = (s8 *)func_8014B6F8(p->unk2);
                if (a != NULL) {
                    *a = 0;
                }
                b = func_8014B5E8();
                if (b != NULL) {
                    b->unk0 = p->unk0;
                    b->unk1 = p->unk1;
                    b->unk2 = (s32)p->unk4->unk90;
                    b->unk4 = (s32)p->unk4->unk94;
                    b->unk6 = (s32)p->unk4->unk98;
                    b->unk8 = p->unk4->unk9C;
                    b->unkA = p->unk2;
                    b->unkE = s;
                    b->unkC = p->unk8;
                    b->unkD = p->unk9;
                }
            }
        }
        p++;
        if ((u8 *)p == &D_801BF178) break;
    }
}
#undef func_8012FF58
#undef func_8014B0BC_Struct
#undef func_8014B8DC_Inner
#undef func_8014B8DC_Struct
#define func_8012FF58 func_8012FF58__func_8014B8DC
#define func_8014B0BC_Struct func_8014B0BC_Struct__func_8014B8DC
#undef func_8012FF58
#undef func_8014B0BC_Struct

#define func_8014B28C func_8014B28C__func_8014B9FC
s32 func_8014B28C(u16 arg0, u8 arg1);



typedef struct func_8014B9FC_Struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u16 unkE;
} func_8014B9FC_Struct;

#define FUNC_8014B9FC_E ((func_8014B9FC_Struct *)&D_801BED38)[i]

void func_8014B9FC(void) {
    extern s32 B_8012FF58(void);
    extern s32 B_8014ADB4(f32, f32, f32, s32, s32, s32, s32);
    extern s32 B_8014AEF4(f32, f32, f32, s32, s32, s32, s32);
    extern void B_8014B2FC(u16, u8);
    s32 i;
    s32 s3;
    u16 s2;
    u16 s1;
    s32 v;
    s32 t;

    s3 = B_8012FF58();
    i = 0;
loop: {
        t = FUNC_8014B9FC_E.unk0;
        if ((t & 1) && s3 == FUNC_8014B9FC_E.unkE) {
            s2 = t;
            if (FUNC_8014B9FC_E.unkA != 0) {
                FUNC_8014B9FC_E.unk0 = 0;
                if (!(s2 & 2)) {
                    s1 = v = B_8014ADB4((f32)FUNC_8014B9FC_E.unk2, (f32)FUNC_8014B9FC_E.unk4, (f32)FUNC_8014B9FC_E.unk6, FUNC_8014B9FC_E.unk8, FUNC_8014B9FC_E.unkA, FUNC_8014B9FC_E.unkC, FUNC_8014B9FC_E.unkD);
                } else {
                    s1 = v = B_8014AEF4((f32)FUNC_8014B9FC_E.unk2, (f32)FUNC_8014B9FC_E.unk4, (f32)FUNC_8014B9FC_E.unk6, FUNC_8014B9FC_E.unk8, FUNC_8014B9FC_E.unkA, FUNC_8014B9FC_E.unkC, FUNC_8014B9FC_E.unkD);
                }
                FUNC_8014B9FC_E.unk0 = s2;
                if (v != 0) {
                    B_8014B2FC(s1, s2);
                    func_8014B28C(s1, FUNC_8014B9FC_E.unk1);
                }
            }
        }
    }
    i++;
    if (i < 32) goto loop;
}

#undef FUNC_8014B9FC_E
#undef func_8014B28C


struct func_8014BB50_StructQ {
    u8 f0;
    u8 p1;
    u16 f2;
    u8 pad[8];
};

void func_8014BB50(void) {
    s32 i;

    for (i = 0; i < 48; i++) {
        if (((struct func_8014BB50_StructQ *)&D_801BEF38)[i].f0 & 1) {
            if (((struct func_8014BB50_StructQ *)&D_801BEF38)[i].f2 != 0 && ((struct func_8014BB50_StructQ *)&D_801BEF38)[i].f2 < 0x8000) {
                ((struct func_8014BB50_StructQ *)&D_801BEF38)[i].f0 = 0;
            }
        }
    }
}

#define D_801BEF38 D_801BEF38__func_8014BC18
#define D_801BF178 D_801BF178__func_8014BC18
#define func_8014B034 func_8014B034__func_8014BC18

extern s32 func_8014B034(volatile u16, u16);
extern u8 D_801BEF38[];
extern u8 D_801BF178[];

void func_8014BC18(void)
{
  u8 *var_s0;
  u8 *var_s1;
 var_s0 = D_801BEF38; var_s1 = D_801BF178;
  do
  {
    if (((*var_s0) & 1) && ((*var_s0) & 0x10))
    {
      func_8014B034(*((u16 *) (var_s0 + 2)), 0);
    }
    var_s0 += 0xC & 0xFF;
  }
  while (var_s0 != var_s1);
}
#undef D_801BEF38
#undef D_801BF178
#undef func_8014B034



#define D_80181E40 D_80181E40__func_8014BC78
#define D_80181F94 D_80181F94__func_8014BC78
#define D_8019026C D_8019026C__func_8014BC78
#define func_8001EAD0 func_8001EAD0__func_8014BC78
#define func_8001EB64 func_8001EB64__func_8014BC78
#define func_8002FC20 func_8002FC20__func_8014BC78
#define func_8014B2CC func_8014B2CC__func_8014BC78
#define func_8014B33C func_8014B33C__func_8014BC78
#define func_8014B36C func_8014B36C__func_8014BC78
#define func_8014B3F0 func_8014B3F0__func_8014BC78
#define func_8014B7CC func_8014B7CC__func_8014BC78
#define func_8014C068 func_8014C068__func_8014BC78
#define func_8014C0A8 func_8014C0A8__func_8014BC78
#define func_8014C0F0 func_8014C0F0__func_8014BC78
#define func_8014C138 func_8014C138__func_8014BC78
#define func_8014C194 func_8014C194__func_8014BC78
#define func_8014C1F0 func_8014C1F0__func_8014BC78
#define func_8014C1F0_Struct func_8014C1F0_Struct__func_8014BC78
#define func_8014C23C func_8014C23C__func_8014BC78
#define func_8014C23C_Inner func_8014C23C_Inner__func_8014BC78
#define func_8014C23C_Struct func_8014C23C_Struct__func_8014BC78
#define func_8014C294 func_8014C294__func_8014BC78
#define func_8014C2A0 func_8014C2A0__func_8014BC78
#define func_801C0B8C func_801C0B8C__func_8014BC78

















s32 func_801C0B8C(u64 time);





void *func_8014B7CC(s32);
s32 func_8014B2CC(s32 arg0);
s32 func_8014B33C(s32 arg0);
s32 func_8014B36C(s32 arg0);
s32 func_8014B3F0(s32 arg0);
s32 func_8014C068(s32 arg0);
s32 func_8014C0A8(s32 arg0);
s32 func_8014C0F0(s32 arg0);
struct func_8014C1F0_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};
s32 func_8014C138(unsigned int arg0);
s32 func_8014C194(unsigned int arg0);
s32 func_8014C1F0(s32 arg0);
struct func_8014C23C_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};
struct func_8014C23C_Struct {
    u8 unk0;
    u8 pad1[3];
    struct func_8014C23C_Inner *unk4;
};
s32 func_8014C23C(s32 arg0);
u8 *func_8014C294(void);
s32 func_8014C2A0(void);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} func_8014BC78_Elem;

typedef struct {
    u8 pad0[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 rot;
} func_8014BC78_Obj;

typedef struct {
    u8 flags;
    u8 pad1;
    u16 id;
    func_8014BC78_Obj *obj;
    u8 idx0;
    u8 idx1;
    u8 padA[2];
} func_8014BC78_Entry;

f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
f32 func_8002FC20(f32);
extern func_8014BC78_Elem *D_80181E40[];
extern func_8014BC78_Elem *D_80181F94[];
extern f32 D_8019026C;



#undef D_80181E40
#undef D_80181F94
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef func_8014B2CC
#undef func_8014B33C
#undef func_8014B36C
#undef func_8014B3F0
#undef func_8014B7CC
#undef func_8014C068
#undef func_8014C0A8
#undef func_8014C0F0
#undef func_8014C138
#undef func_8014C194
#undef func_8014C1F0
#undef func_8014C1F0_Struct
#undef func_8014C23C
#undef func_8014C23C_Inner
#undef func_8014C23C_Struct
#undef func_8014C294
#undef func_8014C2A0
#undef func_801C0B8C
#define D_80181E40 D_80181E40__func_8014BC78_72cbb827
#define D_80181F94 D_80181F94__func_8014BC78_72cbb827
#define func_8001EAD0 func_8001EAD0__func_8014BC78_72cbb827
#define func_8001EB64 func_8001EB64__func_8014BC78_72cbb827
#define func_8002FC20 func_8002FC20__func_8014BC78_72cbb827
#define func_8014B2CC func_8014B2CC__func_8014BC78_72cbb827
#define func_8014B33C func_8014B33C__func_8014BC78_72cbb827
#define func_8014B36C func_8014B36C__func_8014BC78_72cbb827
#define func_8014B3F0 func_8014B3F0__func_8014BC78_72cbb827
#define func_8014B7CC func_8014B7CC__func_8014BC78_72cbb827
#define func_8014BC78_Elem func_8014BC78_Elem__func_8014BC78_72cbb827
#define func_8014BC78_Entry func_8014BC78_Entry__func_8014BC78_72cbb827
#define func_8014BC78_Obj func_8014BC78_Obj__func_8014BC78_72cbb827
#define func_8014C068 func_8014C068__func_8014BC78_72cbb827
#define func_8014C0A8 func_8014C0A8__func_8014BC78_72cbb827
#define func_8014C0F0 func_8014C0F0__func_8014BC78_72cbb827
#define func_8014C138 func_8014C138__func_8014BC78_72cbb827
#define func_8014C194 func_8014C194__func_8014BC78_72cbb827
#define func_8014C1F0 func_8014C1F0__func_8014BC78_72cbb827
#define func_8014C1F0_Struct func_8014C1F0_Struct__func_8014BC78_72cbb827
#define func_8014C23C func_8014C23C__func_8014BC78_72cbb827
#define func_8014C23C_Inner func_8014C23C_Inner__func_8014BC78_72cbb827
#define func_8014C23C_Struct func_8014C23C_Struct__func_8014BC78_72cbb827
#define func_8014C294 func_8014C294__func_8014BC78_72cbb827
#define func_8014C2A0 func_8014C2A0__func_8014BC78_72cbb827
#define func_801C0B8C func_801C0B8C__func_8014BC78_72cbb827

















s32 func_801C0B8C(u64 time);





void *func_8014B7CC(s32);
s32 func_8014B2CC(s32 arg0);
s32 func_8014B33C(s32 arg0);
s32 func_8014B36C(s32 arg0);
s32 func_8014B3F0(s32 arg0);
s32 func_8014C068(s32 arg0);
s32 func_8014C0A8(s32 arg0);
s32 func_8014C0F0(s32 arg0);
struct func_8014C1F0_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};
s32 func_8014C138(unsigned int arg0);
s32 func_8014C194(unsigned int arg0);
s32 func_8014C1F0(s32 arg0);
struct func_8014C23C_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};
struct func_8014C23C_Struct {
    u8 unk0;
    u8 pad1[3];
    struct func_8014C23C_Inner *unk4;
};
s32 func_8014C23C(s32 arg0);
u8 *func_8014C294(void);
s32 func_8014C2A0(void);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} func_8014BC78_Elem;

typedef struct {
    u8 pad0[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 rot;
} func_8014BC78_Obj;

typedef struct {
    u8 flags;
    u8 pad1;
    u16 id;
    func_8014BC78_Obj *obj;
    u8 idx0;
    u8 idx1;
    u8 padA[2];
} func_8014BC78_Entry;

f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
f32 func_8002FC20(f32);
extern func_8014BC78_Elem *D_80181E40[];
extern func_8014BC78_Elem *D_80181F94[];
#undef D_80181E40
#undef D_80181F94
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef func_8014BC78_Elem
#undef func_8014BC78_Entry
#undef func_8014BC78_Obj
#define D_80181E40 D_80181E40__func_8014BC78_9ba62877
#define D_80181F94 D_80181F94__func_8014BC78_9ba62877
#define func_8001EAD0 func_8001EAD0__func_8014BC78_9ba62877
#define func_8001EB64 func_8001EB64__func_8014BC78_9ba62877
#define func_8002FC20 func_8002FC20__func_8014BC78_9ba62877
#define func_8014BC78_Elem func_8014BC78_Elem__func_8014BC78_9ba62877
#define func_8014BC78_Entry func_8014BC78_Entry__func_8014BC78_9ba62877
#define func_8014BC78_Obj func_8014BC78_Obj__func_8014BC78_9ba62877


typedef struct func_8014BC78_StructElem {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} func_8014BC78_Elem;

typedef struct func_8014BC78_StructObj {
    u8 pad0[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 rot;
} func_8014BC78_Obj;

typedef struct func_8014BC78_StructEntry {
    u8 flags;
    u8 pad1;
    u16 id;
    func_8014BC78_Obj *obj;
    u8 idx0;
    u8 idx1;
    u8 padA[2];
} func_8014BC78_Entry;

typedef struct func_8014BC78_StructQuery {
    f32 x;
    f32 z;
    f32 y;
    f32 radius;
    f32 best;
    f32 rotated_x;
    f32 rotated_z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 origin_distance;
    func_8014BC78_Entry *entry;
    func_8014BC78_Elem **table;
} func_8014BC78_Query;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern func_8014BC78_Elem *D_80181E40[];
extern func_8014BC78_Elem *D_80181F94[];

u16 func_8014BC78(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    func_8014BC78_Query query;
    func_8014BC78_Elem *p;
    func_8014BC78_Obj *o;
    s32 j;
    s32 i;
    s16 ang;
    u8 k;
    u16 ret;

    ret = 0;
    query.x = arg0;
    query.z = arg2;
    query.y = arg1;
    query.radius = arg3;
    query.best = (1e+05f);
    for (j = 0; j < 48; j++) {
        query.entry = &((func_8014BC78_Entry *)&D_801BEF38)[j];
        k = query.entry->flags;
        if (!(k & 1)) {
            continue;
        }
        if ((o = query.entry->obj) == 0 ) {
            continue;
        }
        if (!(k & 2)) {
            k = query.entry->idx0;
            query.table = &D_80181E40[k];
            ang = o->rot;
            if (*query.table == 0 ) {
                continue;
            }
            i = 0;
            if ((*query.table)->r == 0.0f) {
                continue;
            }
            do {
                query.rotated_z = ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->z * func_8001EB64(ang) - ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->x * func_8001EAD0(ang);
                query.rotated_x = ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->z * func_8001EAD0(ang) + ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->x * func_8001EB64(ang);
                o = query.entry->obj;
                query.dx = query.x - (o->x + query.rotated_x);
                query.dz = query.z - (o->z + query.rotated_z);
                query.dy = query.y - (((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->y + o->y);
                if (func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy) <= ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->r + query.radius) {
                    o = query.entry->obj;
                    query.dx = query.x - o->x;
                    query.dz = query.y - o->y;
                    query.dy = query.z - o->z;
                    query.origin_distance = func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy);
                    if (query.origin_distance < query.best) {
                        query.best = query.origin_distance;
                        ret = query.entry->id;
                    }
                    break;
                }
                i += 16;
                p = (func_8014BC78_Elem *)((u8 *)*query.table + i);
            } while (p->r != 0.0f);
        } else {
            k = query.entry->idx1;
            query.table = &D_80181F94[k];
            ang = o->rot;
            if (*query.table == 0 ) {
                continue;
            }
            i = 0;
            if ((*query.table)->r == 0.0f) {
                continue;
            }
            do {
                query.rotated_z = ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->z * func_8001EB64(ang) - ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->x * func_8001EAD0(ang);
                query.rotated_x = ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->z * func_8001EAD0(ang) + ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->x * func_8001EB64(ang);
                o = query.entry->obj;
                query.dx = query.x - (o->x + query.rotated_x);
                query.dz = query.z - (o->z + query.rotated_z);
                query.dy = query.y - (((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->y + o->y);
                if (func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy) <= ((func_8014BC78_Elem *)((u8 *)*query.table + i)) ->r + query.radius) {
                    o = query.entry->obj;
                    query.dx = query.x - o->x;
                    query.dz = query.y - o->y;
                    query.dy = query.z - o->z;
                    query.origin_distance = func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy);
                    if (query.origin_distance < query.best) {
                        query.best = query.origin_distance;
                        ret = query.entry->id;
                    }
                    break;
                }
                i += 16;
                p = (func_8014BC78_Elem *)((u8 *)*query.table + i);
            } while (p->r != 0.0f);
        }
    }
    return ret;
}
#undef D_80181E40
#undef D_80181F94
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef func_8014BC78_Elem
#undef func_8014BC78_Entry
#undef func_8014BC78_Obj
#define D_80181E40 D_80181E40__func_8014BC78_72cbb827
#define D_80181F94 D_80181F94__func_8014BC78_72cbb827
#define func_8001EAD0 func_8001EAD0__func_8014BC78_72cbb827
#define func_8001EB64 func_8001EB64__func_8014BC78_72cbb827
#define func_8002FC20 func_8002FC20__func_8014BC78_72cbb827
#define func_8014BC78_Elem func_8014BC78_Elem__func_8014BC78_72cbb827
#define func_8014BC78_Entry func_8014BC78_Entry__func_8014BC78_72cbb827
#define func_8014BC78_Obj func_8014BC78_Obj__func_8014BC78_72cbb827
#undef D_80181E40
#undef D_80181F94
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef func_8014B2CC
#undef func_8014B33C
#undef func_8014B36C
#undef func_8014B3F0
#undef func_8014B7CC
#undef func_8014BC78_Elem
#undef func_8014BC78_Entry
#undef func_8014BC78_Obj
#undef func_8014C068
#undef func_8014C0A8
#undef func_8014C0F0
#undef func_8014C138
#undef func_8014C194
#undef func_8014C1F0
#undef func_8014C1F0_Struct
#undef func_8014C23C
#undef func_8014C23C_Inner
#undef func_8014C23C_Struct
#undef func_8014C294
#undef func_8014C2A0
#undef func_801C0B8C
#define D_80181E40 D_80181E40__func_8014BC78
#define D_80181F94 D_80181F94__func_8014BC78
#define func_8001EAD0 func_8001EAD0__func_8014BC78
#define func_8001EB64 func_8001EB64__func_8014BC78
#define func_8002FC20 func_8002FC20__func_8014BC78
#define func_8014B2CC func_8014B2CC__func_8014BC78
#define func_8014B33C func_8014B33C__func_8014BC78
#define func_8014B36C func_8014B36C__func_8014BC78
#define func_8014B3F0 func_8014B3F0__func_8014BC78
#define func_8014B7CC func_8014B7CC__func_8014BC78
#define func_8014C068 func_8014C068__func_8014BC78
#define func_8014C0A8 func_8014C0A8__func_8014BC78
#define func_8014C0F0 func_8014C0F0__func_8014BC78
#define func_8014C138 func_8014C138__func_8014BC78
#define func_8014C194 func_8014C194__func_8014BC78
#define func_8014C1F0 func_8014C1F0__func_8014BC78
#define func_8014C1F0_Struct func_8014C1F0_Struct__func_8014BC78
#define func_8014C23C func_8014C23C__func_8014BC78
#define func_8014C23C_Inner func_8014C23C_Inner__func_8014BC78
#define func_8014C23C_Struct func_8014C23C_Struct__func_8014BC78
#define func_8014C294 func_8014C294__func_8014BC78
#define func_8014C2A0 func_8014C2A0__func_8014BC78
#define func_801C0B8C func_801C0B8C__func_8014BC78


#undef D_80181E40
#undef D_80181F94
#undef D_8019026C
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef func_8014B2CC
#undef func_8014B33C
#undef func_8014B36C
#undef func_8014B3F0
#undef func_8014B7CC
#undef func_8014C068
#undef func_8014C0A8
#undef func_8014C0F0
#undef func_8014C138
#undef func_8014C194
#undef func_8014C1F0
#undef func_8014C1F0_Struct
#undef func_8014C23C
#undef func_8014C23C_Inner
#undef func_8014C23C_Struct
#undef func_8014C294
#undef func_8014C2A0
#undef func_801C0B8C





s32 func_8014C068(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = func_8014B7CC(arg0);
    if ((temp_v0 != NULL) && (*temp_v0 & 2)) {
        return 1;
    }
    return 0;
}



#define func_8014B7CC func_8014B7CC__func_8014C0A8
extern void *func_8014B7CC(s32);


s32 func_8014C0A8(s32 arg0) {
    u8 *temp_v0;
    u8 temp_v1;
    s32 *p;

    p = &arg0;
    temp_v0 = func_8014B7CC(*p & 0xFFFF);
    if (temp_v0 != NULL) {
        temp_v1 = *temp_v0;
        if ((temp_v1 & 2) && (temp_v1 & 4)) {
            return 1;
        }
    }
    return 0;
}
#undef func_8014B7CC





s32 func_8014C0F0(u16 arg0) {
    u8 *temp_v0;
    u8 temp_v1;

    temp_v0 = func_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        temp_v1 = *temp_v0;
        if ((temp_v1 & 2) && (temp_v1 & 8)) {
            return 1;
        }
    }
    return 0;
}

struct func_8014C1F0_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};



struct func_8014C138_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};
extern s32 func_801FF348(s32);

s32 func_8014C138(u16 arg0)
{
    struct func_8014C138_Struct *temp_v0;

    temp_v0 = (struct func_8014C138_Struct *) func_8014B7CC(arg0);
    if (((temp_v0 != 0) && (temp_v0->unk0 & 2)) && (temp_v0->unk4 != 0)) {
        return func_801FF348(temp_v0->unk4);
    }
    return 0;
}


#define func_8014B7CC func_8014B7CC__func_8014C194
#define func_8014C1F0_Struct func_8014C1F0_Struct__func_8014C194
extern void *func_8014B7CC(s32);
struct func_8014C1F0_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};


#ifndef DPRINT
#define DPRINT(args)
#endif

s32 func_8014C194(unsigned int arg0)
{
    struct func_8014C1F0_Struct *temp_v0;

    temp_v0 = (struct func_8014C1F0_Struct *) func_8014B7CC(arg0 & 0xFFFF);
    if ((temp_v0 != NULL) && (temp_v0->unk0 & 2) && (temp_v0->unk4 != 0)) {
        if (arg0 == 0) {
            DPRINT(("func_8014C194: id %d\n", arg0));
        }
        return func_801FF3D0(temp_v0->unk4);
    }
    return 0;
}
#undef DPRINT
#undef func_8014B7CC
#undef func_8014C1F0_Struct




#define func_8014B7CC func_8014B7CC__func_8014C1F0
#define func_8014C1F0_Struct func_8014C1F0_Struct__func_8014C1F0
extern void *func_8014B7CC(s32);


struct func_8014C1F0_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};

s32 func_8014C1F0(s32 arg0) {
    struct func_8014C1F0_Struct *temp_v0;
    s32 *temp_a;

    temp_a = &arg0;
    temp_v0 = func_8014B7CC(*temp_a & 0xFFFF);
    if (temp_v0 != NULL && (temp_v0->unk0 & 2) && temp_v0->unk4 != 0) {
        return temp_v0->unk9;
    }
    return 0xFF00;
}
#undef func_8014B7CC
#undef func_8014C1F0_Struct


struct func_8014C23C_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};

struct func_8014C23C_Struct {
    u8 unk0;
    u8 pad1[3];
    struct func_8014C23C_Inner *unk4;
};

#define func_8014B7CC func_8014B7CC__func_8014C23C
#define func_8014C23C_Inner func_8014C23C_Inner__func_8014C23C
#define func_8014C23C_Struct func_8014C23C_Struct__func_8014C23C
extern void *func_8014B7CC(s32);
struct func_8014C23C_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};
struct func_8014C23C_Struct {
    u8 unk0;
    u8 pad1[3];
    struct func_8014C23C_Inner *unk4;
};


s32 func_8014C23C(s32 arg0) {
    struct func_8014C23C_Struct *temp_v0;
    struct func_8014C23C_Inner *temp_v1;

    temp_v0 = (struct func_8014C23C_Struct *) func_8014B7CC(*(u32 *) &arg0 & 0xFFFF);
    if ((temp_v0 != NULL) && (temp_v0->unk0 & 2)) {
        temp_v1 = temp_v0->unk4;
        if (temp_v1 != NULL) {
            temp_v1->unkA8 = temp_v1->unkA8 | 8;
        }
    }
    return 0;
}
#undef func_8014B7CC
#undef func_8014C23C_Inner
#undef func_8014C23C_Struct


u8 *func_8014C294(void) {
    return &D_801BED38;
}


s32 func_8014C2A0(void) {
    return 0x200;
}

/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_8018FB70.s. */
const u8 D_8018FB70[0x6FC] =
    "\245\242\245\244\245\306\245\340\245\306\241\274\245\326\245\353\275\351\264\374\262\275(\301\264\245\271\245\306\241\274\245\270\244\316\245\242\245\244\245\306\245\340\264\311\315\375\315\321)\n\000"
    "\245\242\245\244\245\306\245\340\245\306\241\274\245\326\245\353\275\351\264\374\262\275(\270\275\272\337\244\316\245\271\245\306\241\274\245\270\244\316\245\242\245\244\245\306\245\340\264\311\315\375\315\321)\n\000"
    "\245\242\245\244\245\306\245\340\245\273\245\303\245\310\245\353\241\274\245\301\245\363\265\257\306\260\n\000"
    "\245\242\245\244\245\306\245\340\244\316\274\357\316\340\244\254\310\317\260\317\263\260\244\307\244\271\n\000"
    "\275\320\270\275\245\321\245\277\241\274\245\363\244\254\310\317\260\317\263\260\244\307\244\271\n\000\000\000"
    "\244\275\244\316ID\244\316\245\242\245\244\245\306\245\340\244\317\264\373\244\313\302\270\272\337\244\267\244\306\244\244\244\336\244\271 ID : %xh\n\000\000"
    "\244\275\244\316ID\244\316\245\242\245\244\245\306\245\340\244\317\264\373\244\313\302\270\272\337\244\267\244\306\244\244\244\336\244\271 ID : %xh\n\000\000"
    "\245\242\245\244\245\306\245\340\245\273\245\303\245\310 ID : %xh\n\000\000\000\000"
    "\245\242\245\244\245\306\245\340\244\254\272\307\302\347\300\337\303\326\277\364\244\313\303\243\244\267\244\306\244\244\244\336\244\271\n\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\245\273\245\303\245\310\245\353\241\274\245\301\245\363\265\257\306\260\n\000\000\000"
    "\245\242\245\244\245\306\245\340\244\316\274\357\316\340\244\254\310\317\260\317\263\260\244\307\244\271\n\000"
    "\243\302\243\317\243\330\244\316\274\357\316\340\244\254\310\317\260\317\263\260\244\307\244\271\n\000\000\000"
    "\244\275\244\316ID\244\316\245\242\245\244\245\306\245\340\244\317\264\373\244\313\302\270\272\337\244\267\244\306\244\244\244\336\244\271 ID : %xh\n\000\000"
    "\244\275\244\316ID\244\316\245\242\245\244\245\306\245\340\244\317\264\373\244\313\302\270\272\337\244\267\244\306\244\244\244\336\244\271 ID : %xh\n\000\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\245\273\245\303\245\310 ID : %xh\n\000\000"
    "\245\242\245\244\245\306\245\340\244\254\272\307\302\347\300\337\303\326\277\364\244\313\303\243\244\267\244\306\244\244\244\336\244\271\n\000"
    "\245\242\245\244\245\306\245\340\276\303\265\356 ID : %xh\n\000\000"
    "\245\242\245\244\245\306\245\340\276\303\265\356\274\272\307\324!! ID : %xh\n\000\000\000\000"
    "\301\264\245\271\245\306\241\274\245\270\244\316\245\242\245\244\245\306\245\340\264\311\315\375\315\321\245\306\241\274\245\326\245\353\244\313\302\270\272\337\244\267\244\306\244\244\244\277\244\316\244\307\276\303\265\356\244\267\244\336\244\267\244\277\n\000\000\000"
    "\264\311\315\375ID\244\254\306\303\274\354\245\242\245\244\245\306\245\340ID\244\307\244\317\244\312\244\244\n\000"
    "\273\330\304\352\244\267\244\277ID\244\254\245\306\241\274\245\326\245\353\244\313\264\373\244\313\302\270\272\337\244\267\244\306\244\244\244\336\244\271\n\000\000\000"
    "\266\365\244\255\245\306\241\274\245\326\245\353\244\254\302\270\272\337\244\267\244\312\244\244\n\000\000\000"
    "\264\311\315\375ID\244\254\306\303\274\354\245\242\245\244\245\306\245\340ID\244\307\244\317\244\312\244\244\n\000"
    "\273\330\304\352\244\267\244\277ID\244\254\245\306\241\274\245\326\245\353\244\313\264\373\244\313\302\270\272\337\244\267\244\306\244\244\244\336\244\271\n\000\000\000"
    "\266\365\244\255\245\306\241\274\245\326\245\353\244\254\302\270\272\337\244\267\244\312\244\244\n\000\000\000"
    "\273\310\315\321\262\304\307\275ID\244\316\274\350\306\300\245\353\241\274\245\301\245\363\265\257\306\260\n\000\000\000"
    "\264\311\315\375ID\274\350\306\300  ID : %xh\n\000\000\000"
    "ID\244\254\245\353\241\274\245\327\244\267\244\306\244\244\244\353\244\277\244\341\241\242ID\270\241\272\367\244\313\306\376\244\352\244\336\244\271\n\000\000\000"
    "\270\241\272\367\244\307\244\316\264\311\315\375ID\274\350\306\300  ID : %d\n\000\000\000\000"
    "\270\275\272\337\244\316\245\271\245\306\241\274\245\270\244\316\306\303\274\354\245\242\245\244\245\306\245\340\244\362\301\264\245\271\245\306\241\274\245\270\244\316\245\242\245\244\245\306\245\340\264\311\315\375\245\306\241\274\245\326\245\353\244\313\245\273\245\303\245\310\n\000"
    "\301\264\245\271\245\306\241\274\245\270\244\316\245\242\245\244\245\306\245\340\264\311\315\375\245\306\241\274\245\326\245\353\244\313\244\271\244\307\244\313\274\253\312\254\244\316ID\244\254\302\270\272\337\244\267\244\306\244\244\244\353\244\316\244\307\245\307\241\274\245\277\244\362\271\271\277\267\244\267\244\336\244\271\000\000\000\000"
    "ID : %xh\n\000\000\000"
    "\270\275\272\337\244\316\245\242\245\244\245\306\245\340\276\360\312\363\244\362\302\340\310\362\244\307\244\255\244\336\244\273\244\363\n\000"
    "\301\264\245\271\245\306\241\274\245\270\244\316\245\242\245\244\245\306\245\340\244\362\270\275\272\337\244\316\245\271\245\306\241\274\245\270\244\316\245\242\245\244\245\306\245\340\264\311\315\375\245\306\241\274\245\326\245\353\244\313\245\273\245\303\245\310\n\000"
    "\245\242\245\244\245\306\245\340\244\362\245\273\245\303\245\310\244\267\244\336\244\271 ID : %xh\n\000\000\000\000"
    "ID : %xh  KIND : %d  AREA : %d-%d\n\000\000"
    "\270\275\272\337\244\316\245\271\245\306\241\274\245\270\245\242\245\244\245\306\245\340\245\306\241\274\245\326\245\353\244\253\244\351\304\314\276\357ID\245\242\245\244\245\306\245\340\276\303\265\356\n\000\000\000"
    "ID : %xh\n\000\000\000"
    "\270\275\272\337\244\316\245\271\245\306\241\274\245\270\245\242\245\244\245\306\245\340\245\306\241\274\245\326\245\353\244\253\244\351\310\342\244\362\261\333\244\250\244\353\244\310\276\303\244\250\244\353\302\260\300\255\244\316\244\304\244\244\244\277\245\242\245\244\245\306\245\340\276\303\265\356\n\000\000\000"
    "ID : %xh\n\000\000\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\244\362\263\253\244\255\244\336\244\271 ID : %xh\n\000\000"
    "\273\330\304\352\244\267\244\277\264\311\315\375ID\244\317\302\270\272\337\244\267\244\336\244\273\244\363\n\000\000\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\244\362\312\304\244\270\244\336\244\271 ID : %xh\n\000\000"
    "\273\330\304\352\244\267\244\277\264\311\315\375ID\244\317\302\270\272\337\244\267\244\336\244\273\244\363\n\000\000\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\244\362\315\356\262\274\244\265\244\273\244\336\244\271 ID : %xh\n\000\000"
    "\273\330\304\352\244\267\244\277\264\311\315\375ID\244\317\302\270\272\337\244\267\244\336\244\273\244\363\n\000\000";
/* hh-owned-pool func_8014BC78 8019026C 80190270 */
