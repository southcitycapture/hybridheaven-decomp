#include "common.h"

extern u8 gItemObjSaved;

struct itemObjClearSaved_Struct {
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

void itemObjClearSaved(void) {
    struct itemObjClearSaved_Struct *p;
    struct itemObjClearSaved_Struct *q;
    u32 i;

    p = (struct itemObjClearSaved_Struct *)&gItemObjSaved;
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

extern u8 gItemObjSlots;

extern s16 gItemObjNextId;
extern s16 gItemObjIdWrapped;
extern u8 D_801BF178;

typedef struct itemObjInit_Struct {
    u8 a;
    u8 b;
    s16 c;
    s32 d;
    u8 e;
    u8 f;
    u8 pad[2];
} itemObjInit_Struct;

void itemObjInit(void) {
    itemObjInit_Struct *p;
    s32 i;

    gItemObjNextId = 1;
    gItemObjIdWrapped = 0;
    for (i = 0; i < 48; i++) {
        p = (itemObjInit_Struct *)&gItemObjSlots + i;
        p->a = 0;
        p->b = 0;
        p->c = 0;
        p->d = 0;
        p->e = 0;
        p->f = 0;
    }
}


extern u16 itemObjNewId();
extern u8 *itemObjAlloc(void);
extern void *itemObjFind(u16 arg0);
extern s32 itemObjFindSaved(u16);
s32 func_801FF180(f32, f32, s32, s16, void *, u8, u16);

struct func_8014ADB4_Struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    u8 unk8;
    u8 unk9;
};

u16 func_8014ADB4(f32 arg0, f32 arg1, s32 arg2, s16 arg3, u16 arg4, u8 arg5, u16 arg6) {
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
        if (itemObjFind(arg4) != 0) {
            return 0;
        }
        if (itemObjFindSaved(arg4) != 0) {
            return 0;
        }
    }
    p = (struct func_8014ADB4_Struct *)itemObjAlloc();
    if (p != NULL) {
        p->unk0 = 1;
        p->unk1 = 0;
        if (sp2C >= 0x8000) {
            p->unk2 = arg4;
        } else {
            p->unk2 = itemObjNewId();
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


struct itemObjSpawnBox_Struct { u8 a; u8 b; u16 c; s32 d; u8 e; u8 f; };
extern s32 func_801FF260(f32, f32, s32, s16, void *, u8, u16);

u16 itemObjSpawnBox(f32 arg0, f32 arg1, s32 arg2, s16 arg3, u16 arg4, unsigned char arg5, u16 arg6)
{
  struct itemObjSpawnBox_Struct *p;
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
    if (itemObjFind(arg4) != 0)
    {
      return 0;
    }
    if (itemObjFindSaved(arg4) != 0)
    {
      return 0;
    }
  }
  p = itemObjAlloc();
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
      p->c = itemObjNewId();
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


struct itemObjRemove_Struct {
    s8 unk0;
    u8 pad1[3];
    s32 unk4;
};

extern void func_801FF438(s32, u16);

s32 itemObjRemove(u16 arg0, u16 arg1) {
    s8 *temp_v0_2;
    struct itemObjRemove_Struct *temp_v0;
    u16 id;

    temp_v0 = itemObjFind(arg0);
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
        temp_v0_2 = (s8 *)itemObjFindSaved(id);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = 0;
        }
    }
    return 1;
}

void *itemObjSavedAlloc(void);


struct itemObjSaveAdd_Struct {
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

s32 itemObjSaveAdd(f32 arg0, f32 arg1, f32 arg2, s16 arg3, u16 arg4, u8 arg5, u16 arg6, u16 arg7, u8 arg8, u8 arg9) {
    struct itemObjSaveAdd_Struct *temp_v0;

    if ((s32) arg4 < 0x8000) {
        return 0;
    }
    if (itemObjFindSaved(arg4) != 0) {
        return 0;
    }
    temp_v0 = (struct itemObjSaveAdd_Struct *) itemObjSavedAlloc();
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


struct itemObjSaveAddBox_Struct {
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


s32 itemObjSaveAddBox(f32 arg0, f32 arg1, f32 arg2, s16 arg3, u16 arg4, u8 arg5, u16 arg6, u16 arg7, u8 arg8, u8 arg9)
{
  struct itemObjSaveAddBox_Struct *temp_v0;
  if (((s32) arg4) < 0x8000)
  {
    return 0;
  }
  if (itemObjFindSaved(arg4) != 0)
  {
    return 0;
  }
  temp_v0 = (struct itemObjSaveAddBox_Struct *) itemObjSavedAlloc();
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


struct itemObjSetPos_Struct;
extern struct itemObjSetPos_Struct *D_8014B7CC(u16);

s32 itemObjSetParam(u16 arg0, u8 arg1) {
    u8 *p = (u8 *)D_8014B7CC(arg0);
    if (p != NULL) {
        p[1] = arg1;
        return 1;
    }
    return 0;
}




s32 itemObjGetParam(u16 arg0) {
    u8 *entry;

    entry = itemObjFind(arg0);
    if (entry != NULL) {
        return entry[1];
    }
    return 0xFF00;
}

#define itemObjSetPos_Struct itemObjSetPos_Struct__func_8014B2FC
#define itemObjSetPos_StructInner itemObjSetPos_StructInner__func_8014B2FC
struct itemObjSetPos_StructInner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
struct itemObjSetPos_Struct {
    u8 pad[4];
    struct itemObjSetPos_StructInner *unk4;
};

struct itemObjSetPos_Struct;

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
#undef itemObjSetPos_Struct
#undef itemObjSetPos_StructInner




s32 itemObjGetFlags(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = itemObjFind(arg0);
    if (temp_v0 != NULL) {
        return *temp_v0;
    }
    return 0xFF00;
}





s32 itemObjMarkRemove(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = itemObjFind(arg0);
    if (temp_v0 != NULL) {
        *temp_v0 |= 0x10;
        return 1;
    }
    return 0;
}


s32 itemObjSetKind(u16 arg0, u8 arg1) {
    u8 *temp_v0;

    temp_v0 = (u8 *)D_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        temp_v0[8] = arg1;
        return 1;
    }
    return 0;
}





s32 itemObjGetKind(u16 arg0) {
    void *temp_v0;

    temp_v0 = itemObjFind(arg0);
    if (temp_v0 != NULL) {
        return ((u8 *)temp_v0)[8];
    }
    return 0xFF00;
}


struct itemObjSetPos_StructInner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};

struct itemObjSetPos_Struct {
    u8 pad[4];
    struct itemObjSetPos_StructInner *unk4;
};


s32 itemObjSetPos(u16 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4) {
    struct itemObjSetPos_Struct *temp_v0;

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
    struct itemObjSetPos_Struct *entry;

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


u16 itemObjNewId() {
    s32 i;
    s32 j;
    s32 t;

    if (*(u16 *)&gItemObjIdWrapped == 0) {
        t = *(u16 *)&gItemObjNextId;
        if (t >= 0x80F7) {
            *(u16 *)&gItemObjIdWrapped = 1;
            *(u16 *)&gItemObjNextId = 1;
        } else {
            *(u16 *)&gItemObjNextId = t + 1;
            return t;
        }
    }
    for (i = 0; i != 0x80F6; i++) {
        for (j = 0; j < 48; j++) {
            if (((&gItemObjSlots)[j * 12] & 1) &&
                *(u16 *)&gItemObjNextId == *(u16 *)(&gItemObjSlots + j * 12 + 2)) {
                break;
            }
            if (j == 47) {
                return (*(u16 *)&gItemObjNextId)++;
            }
        }
    }
    return 0;
}



void *itemObjSavedAlloc(void) {
    u8 *var_v1;

    for (var_v1 = &gItemObjSaved; ; ) {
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
        if (var_v1 == &gItemObjSlots) {
            return NULL;
        }
    }
}



u8 *itemObjAlloc(void)
{
  u8 *var_v1;
 var_v1 = &gItemObjSlots; loop_1: if (!(var_v1[0x0] & 1)) {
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


struct itemObjFindSaved_Struct {
    u8 flags;
    u8 pad[9];
    u16 id;
    u8 padC[4];
};

s32 itemObjFindSaved(u16 arg0) {
    struct itemObjFindSaved_Struct *p;
    s32 i;
    s32 id;

    id = arg0;
    if (id < 0x8000) {
        return 0;
    }
    i = 0;
loop:
    p = &((struct itemObjFindSaved_Struct *)&gItemObjSaved)[i];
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


struct itemObjFind_StructInner {
    u8 pad[0xA8];
    u16 flags;
};

struct itemObjFind_Struct {
    u8 flags;
    u8 pad1;
    u16 id;
    struct itemObjFind_StructInner *ptr;
    u8 pad8[4];
};

void *itemObjFind(u16 arg0) {
    struct itemObjFind_Struct *p;
    s32 i;

    for (i = 0; i < 48; i += 4) {
        p = &((struct itemObjFind_Struct *)&gItemObjSlots)[i];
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

#define roomGetStartRoom roomGetStartRoom__itemObjSaveRoom
#define itemObjSaveAdd_Struct itemObjSaveAdd_Struct__itemObjSaveRoom
struct itemObjSaveAdd_Struct {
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

struct itemObjSaveRoom_Inner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
struct itemObjSaveRoom_Struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    struct itemObjSaveRoom_Inner *unk4;
    u8 unk8;
    u8 unk9;
    u8 pad[2];
};
extern s32 roomGetStartRoom();

#undef roomGetStartRoom
#undef itemObjSaveAdd_Struct
#define roomGetStartRoom roomGetStartRoom__itemObjSaveRoom_c116939f
#define itemObjSaveAdd_Struct itemObjSaveAdd_Struct__itemObjSaveRoom_c116939f
#define itemObjSaveRoom_Inner itemObjSaveRoom_Inner__itemObjSaveRoom_c116939f
#define itemObjSaveRoom_Struct itemObjSaveRoom_Struct__itemObjSaveRoom_c116939f
struct itemObjSaveAdd_Struct {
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

struct itemObjSaveRoom_Inner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
struct itemObjSaveRoom_Struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    struct itemObjSaveRoom_Inner *unk4;
    u8 unk8;
    u8 unk9;
    u8 pad[2];
};
extern s32 roomGetStartRoom();

void itemObjSaveRoom(void) {
    struct itemObjSaveRoom_Struct *p;
    s32 s;
    s8 *a;
    struct itemObjSaveAdd_Struct *b;

    s = roomGetStartRoom();
    for (p = (struct itemObjSaveRoom_Struct *)&gItemObjSlots; ; ) {
        if (p->unk0 & 1) {
            if (p->unk2 >= 0x8000) {
                a = (s8 *)itemObjFindSaved(p->unk2);
                if (a != NULL) {
                    *a = 0;
                }
                b = itemObjSavedAlloc();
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
#undef roomGetStartRoom
#undef itemObjSaveAdd_Struct
#undef itemObjSaveRoom_Inner
#undef itemObjSaveRoom_Struct
#define roomGetStartRoom roomGetStartRoom__itemObjSaveRoom
#define itemObjSaveAdd_Struct itemObjSaveAdd_Struct__itemObjSaveRoom
#undef roomGetStartRoom
#undef itemObjSaveAdd_Struct

#define itemObjSetParam itemObjSetParam__itemObjRestoreRoom
s32 itemObjSetParam(u16 arg0, u8 arg1);



typedef struct itemObjRestoreRoom_Struct {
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
} itemObjRestoreRoom_Struct;

#define FUNC_8014B9FC_E ((itemObjRestoreRoom_Struct *)&gItemObjSaved)[i]

void itemObjRestoreRoom(void) {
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
                    itemObjSetParam(s1, FUNC_8014B9FC_E.unk1);
                }
            }
        }
    }
    i++;
    if (i < 32) goto loop;
}

#undef FUNC_8014B9FC_E
#undef itemObjSetParam


struct itemObjClearTemp_StructQ {
    u8 f0;
    u8 p1;
    u16 f2;
    u8 pad[8];
};

void itemObjClearTemp(void) {
    s32 i;

    for (i = 0; i < 48; i++) {
        if (((struct itemObjClearTemp_StructQ *)&gItemObjSlots)[i].f0 & 1) {
            if (((struct itemObjClearTemp_StructQ *)&gItemObjSlots)[i].f2 != 0 && ((struct itemObjClearTemp_StructQ *)&gItemObjSlots)[i].f2 < 0x8000) {
                ((struct itemObjClearTemp_StructQ *)&gItemObjSlots)[i].f0 = 0;
            }
        }
    }
}

#define gItemObjSlots gItemObjSlots__itemObjRemoveMarked
#define D_801BF178 D_801BF178__itemObjRemoveMarked
#define itemObjRemove itemObjRemove__itemObjRemoveMarked

extern s32 itemObjRemove(volatile u16, u16);
extern u8 gItemObjSlots[];
extern u8 D_801BF178[];

void itemObjRemoveMarked(void)
{
  u8 *var_s0;
  u8 *var_s1;
 var_s0 = gItemObjSlots; var_s1 = D_801BF178;
  do
  {
    if (((*var_s0) & 1) && ((*var_s0) & 0x10))
    {
      itemObjRemove(*((u16 *) (var_s0 + 2)), 0);
    }
    var_s0 += 0xC & 0xFF;
  }
  while (var_s0 != var_s1);
}
#undef gItemObjSlots
#undef D_801BF178
#undef itemObjRemove



#define gItemObjHitSpheres gItemObjHitSpheres__itemObjFindNear
#define gItemBoxHitSpheres gItemBoxHitSpheres__itemObjFindNear
#define D_8019026C D_8019026C__itemObjFindNear
#define func_8001EAD0 func_8001EAD0__itemObjFindNear
#define func_8001EB64 func_8001EB64__itemObjFindNear
#define func_8002FC20 func_8002FC20__itemObjFindNear
#define itemObjGetParam itemObjGetParam__itemObjFindNear
#define itemObjGetFlags itemObjGetFlags__itemObjFindNear
#define itemObjMarkRemove itemObjMarkRemove__itemObjFindNear
#define itemObjGetKind itemObjGetKind__itemObjFindNear
#define itemObjFind itemObjFind__itemObjFindNear
#define itemObjIsBox itemObjIsBox__itemObjFindNear
#define itemObjBoxIsOpened itemObjBoxIsOpened__itemObjFindNear
#define itemObjBoxIsOpening itemObjBoxIsOpening__itemObjFindNear
#define itemObjBoxOpen itemObjBoxOpen__itemObjFindNear
#define itemObjBoxFinishOpen itemObjBoxFinishOpen__itemObjFindNear
#define itemObjBoxGetStyle itemObjBoxGetStyle__itemObjFindNear
#define itemObjBoxGetStyle_Struct itemObjBoxGetStyle_Struct__itemObjFindNear
#define itemObjBoxSetFalling itemObjBoxSetFalling__itemObjFindNear
#define itemObjBoxSetFalling_Inner itemObjBoxSetFalling_Inner__itemObjFindNear
#define itemObjBoxSetFalling_Struct itemObjBoxSetFalling_Struct__itemObjFindNear
#define itemObjGetSaveData itemObjGetSaveData__itemObjFindNear
#define itemObjGetSaveSize itemObjGetSaveSize__itemObjFindNear
#define func_801C0B8C func_801C0B8C__itemObjFindNear

















s32 func_801C0B8C(u64 time);





void *itemObjFind(s32);
s32 itemObjGetParam(s32 arg0);
s32 itemObjGetFlags(s32 arg0);
s32 itemObjMarkRemove(s32 arg0);
s32 itemObjGetKind(s32 arg0);
s32 itemObjIsBox(s32 arg0);
s32 itemObjBoxIsOpened(s32 arg0);
s32 itemObjBoxIsOpening(s32 arg0);
struct itemObjBoxGetStyle_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};
s32 itemObjBoxOpen(unsigned int arg0);
s32 itemObjBoxFinishOpen(unsigned int arg0);
s32 itemObjBoxGetStyle(s32 arg0);
struct itemObjBoxSetFalling_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};
struct itemObjBoxSetFalling_Struct {
    u8 unk0;
    u8 pad1[3];
    struct itemObjBoxSetFalling_Inner *unk4;
};
s32 itemObjBoxSetFalling(s32 arg0);
u8 *itemObjGetSaveData(void);
s32 itemObjGetSaveSize(void);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} itemObjFindNear_Elem;

typedef struct {
    u8 pad0[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 rot;
} itemObjFindNear_Obj;

typedef struct {
    u8 flags;
    u8 pad1;
    u16 id;
    itemObjFindNear_Obj *obj;
    u8 idx0;
    u8 idx1;
    u8 padA[2];
} itemObjFindNear_Entry;

f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
f32 func_8002FC20(f32);
extern itemObjFindNear_Elem *gItemObjHitSpheres[];
extern itemObjFindNear_Elem *gItemBoxHitSpheres[];
extern f32 D_8019026C;



#undef gItemObjHitSpheres
#undef gItemBoxHitSpheres
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef itemObjGetParam
#undef itemObjGetFlags
#undef itemObjMarkRemove
#undef itemObjGetKind
#undef itemObjFind
#undef itemObjIsBox
#undef itemObjBoxIsOpened
#undef itemObjBoxIsOpening
#undef itemObjBoxOpen
#undef itemObjBoxFinishOpen
#undef itemObjBoxGetStyle
#undef itemObjBoxGetStyle_Struct
#undef itemObjBoxSetFalling
#undef itemObjBoxSetFalling_Inner
#undef itemObjBoxSetFalling_Struct
#undef itemObjGetSaveData
#undef itemObjGetSaveSize
#undef func_801C0B8C
#define gItemObjHitSpheres gItemObjHitSpheres__itemObjFindNear_72cbb827
#define gItemBoxHitSpheres gItemBoxHitSpheres__itemObjFindNear_72cbb827
#define func_8001EAD0 func_8001EAD0__itemObjFindNear_72cbb827
#define func_8001EB64 func_8001EB64__itemObjFindNear_72cbb827
#define func_8002FC20 func_8002FC20__itemObjFindNear_72cbb827
#define itemObjGetParam itemObjGetParam__itemObjFindNear_72cbb827
#define itemObjGetFlags itemObjGetFlags__itemObjFindNear_72cbb827
#define itemObjMarkRemove itemObjMarkRemove__itemObjFindNear_72cbb827
#define itemObjGetKind itemObjGetKind__itemObjFindNear_72cbb827
#define itemObjFind itemObjFind__itemObjFindNear_72cbb827
#define itemObjFindNear_Elem itemObjFindNear_Elem__itemObjFindNear_72cbb827
#define itemObjFindNear_Entry itemObjFindNear_Entry__itemObjFindNear_72cbb827
#define itemObjFindNear_Obj itemObjFindNear_Obj__itemObjFindNear_72cbb827
#define itemObjIsBox itemObjIsBox__itemObjFindNear_72cbb827
#define itemObjBoxIsOpened itemObjBoxIsOpened__itemObjFindNear_72cbb827
#define itemObjBoxIsOpening itemObjBoxIsOpening__itemObjFindNear_72cbb827
#define itemObjBoxOpen itemObjBoxOpen__itemObjFindNear_72cbb827
#define itemObjBoxFinishOpen itemObjBoxFinishOpen__itemObjFindNear_72cbb827
#define itemObjBoxGetStyle itemObjBoxGetStyle__itemObjFindNear_72cbb827
#define itemObjBoxGetStyle_Struct itemObjBoxGetStyle_Struct__itemObjFindNear_72cbb827
#define itemObjBoxSetFalling itemObjBoxSetFalling__itemObjFindNear_72cbb827
#define itemObjBoxSetFalling_Inner itemObjBoxSetFalling_Inner__itemObjFindNear_72cbb827
#define itemObjBoxSetFalling_Struct itemObjBoxSetFalling_Struct__itemObjFindNear_72cbb827
#define itemObjGetSaveData itemObjGetSaveData__itemObjFindNear_72cbb827
#define itemObjGetSaveSize itemObjGetSaveSize__itemObjFindNear_72cbb827
#define func_801C0B8C func_801C0B8C__itemObjFindNear_72cbb827

















s32 func_801C0B8C(u64 time);





void *itemObjFind(s32);
s32 itemObjGetParam(s32 arg0);
s32 itemObjGetFlags(s32 arg0);
s32 itemObjMarkRemove(s32 arg0);
s32 itemObjGetKind(s32 arg0);
s32 itemObjIsBox(s32 arg0);
s32 itemObjBoxIsOpened(s32 arg0);
s32 itemObjBoxIsOpening(s32 arg0);
struct itemObjBoxGetStyle_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};
s32 itemObjBoxOpen(unsigned int arg0);
s32 itemObjBoxFinishOpen(unsigned int arg0);
s32 itemObjBoxGetStyle(s32 arg0);
struct itemObjBoxSetFalling_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};
struct itemObjBoxSetFalling_Struct {
    u8 unk0;
    u8 pad1[3];
    struct itemObjBoxSetFalling_Inner *unk4;
};
s32 itemObjBoxSetFalling(s32 arg0);
u8 *itemObjGetSaveData(void);
s32 itemObjGetSaveSize(void);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} itemObjFindNear_Elem;

typedef struct {
    u8 pad0[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 rot;
} itemObjFindNear_Obj;

typedef struct {
    u8 flags;
    u8 pad1;
    u16 id;
    itemObjFindNear_Obj *obj;
    u8 idx0;
    u8 idx1;
    u8 padA[2];
} itemObjFindNear_Entry;

f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
f32 func_8002FC20(f32);
extern itemObjFindNear_Elem *gItemObjHitSpheres[];
extern itemObjFindNear_Elem *gItemBoxHitSpheres[];
#undef gItemObjHitSpheres
#undef gItemBoxHitSpheres
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef itemObjFindNear_Elem
#undef itemObjFindNear_Entry
#undef itemObjFindNear_Obj
#define gItemObjHitSpheres gItemObjHitSpheres__itemObjFindNear_9ba62877
#define gItemBoxHitSpheres gItemBoxHitSpheres__itemObjFindNear_9ba62877
#define func_8001EAD0 func_8001EAD0__itemObjFindNear_9ba62877
#define func_8001EB64 func_8001EB64__itemObjFindNear_9ba62877
#define func_8002FC20 func_8002FC20__itemObjFindNear_9ba62877
#define itemObjFindNear_Elem itemObjFindNear_Elem__itemObjFindNear_9ba62877
#define itemObjFindNear_Entry itemObjFindNear_Entry__itemObjFindNear_9ba62877
#define itemObjFindNear_Obj itemObjFindNear_Obj__itemObjFindNear_9ba62877


typedef struct itemObjFindNear_StructElem {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} itemObjFindNear_Elem;

typedef struct itemObjFindNear_StructObj {
    u8 pad0[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 rot;
} itemObjFindNear_Obj;

typedef struct itemObjFindNear_StructEntry {
    u8 flags;
    u8 pad1;
    u16 id;
    itemObjFindNear_Obj *obj;
    u8 idx0;
    u8 idx1;
    u8 padA[2];
} itemObjFindNear_Entry;

typedef struct itemObjFindNear_StructQuery {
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
    itemObjFindNear_Entry *entry;
    itemObjFindNear_Elem **table;
} itemObjFindNear_Query;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern itemObjFindNear_Elem *gItemObjHitSpheres[];
extern itemObjFindNear_Elem *gItemBoxHitSpheres[];

u16 itemObjFindNear(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    itemObjFindNear_Query query;
    itemObjFindNear_Elem *p;
    itemObjFindNear_Obj *o;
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
        query.entry = &((itemObjFindNear_Entry *)&gItemObjSlots)[j];
        k = query.entry->flags;
        if (!(k & 1)) {
            continue;
        }
        if ((o = query.entry->obj) == 0 ) {
            continue;
        }
        if (!(k & 2)) {
            k = query.entry->idx0;
            query.table = &gItemObjHitSpheres[k];
            ang = o->rot;
            if (*query.table == 0 ) {
                continue;
            }
            i = 0;
            if ((*query.table)->r == 0.0f) {
                continue;
            }
            do {
                query.rotated_z = ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->z * func_8001EB64(ang) - ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->x * func_8001EAD0(ang);
                query.rotated_x = ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->z * func_8001EAD0(ang) + ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->x * func_8001EB64(ang);
                o = query.entry->obj;
                query.dx = query.x - (o->x + query.rotated_x);
                query.dz = query.z - (o->z + query.rotated_z);
                query.dy = query.y - (((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->y + o->y);
                if (func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy) <= ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->r + query.radius) {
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
                p = (itemObjFindNear_Elem *)((u8 *)*query.table + i);
            } while (p->r != 0.0f);
        } else {
            k = query.entry->idx1;
            query.table = &gItemBoxHitSpheres[k];
            ang = o->rot;
            if (*query.table == 0 ) {
                continue;
            }
            i = 0;
            if ((*query.table)->r == 0.0f) {
                continue;
            }
            do {
                query.rotated_z = ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->z * func_8001EB64(ang) - ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->x * func_8001EAD0(ang);
                query.rotated_x = ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->z * func_8001EAD0(ang) + ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->x * func_8001EB64(ang);
                o = query.entry->obj;
                query.dx = query.x - (o->x + query.rotated_x);
                query.dz = query.z - (o->z + query.rotated_z);
                query.dy = query.y - (((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->y + o->y);
                if (func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy) <= ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->r + query.radius) {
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
                p = (itemObjFindNear_Elem *)((u8 *)*query.table + i);
            } while (p->r != 0.0f);
        }
    }
    return ret;
}
#undef gItemObjHitSpheres
#undef gItemBoxHitSpheres
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef itemObjFindNear_Elem
#undef itemObjFindNear_Entry
#undef itemObjFindNear_Obj
#define gItemObjHitSpheres gItemObjHitSpheres__itemObjFindNear_72cbb827
#define gItemBoxHitSpheres gItemBoxHitSpheres__itemObjFindNear_72cbb827
#define func_8001EAD0 func_8001EAD0__itemObjFindNear_72cbb827
#define func_8001EB64 func_8001EB64__itemObjFindNear_72cbb827
#define func_8002FC20 func_8002FC20__itemObjFindNear_72cbb827
#define itemObjFindNear_Elem itemObjFindNear_Elem__itemObjFindNear_72cbb827
#define itemObjFindNear_Entry itemObjFindNear_Entry__itemObjFindNear_72cbb827
#define itemObjFindNear_Obj itemObjFindNear_Obj__itemObjFindNear_72cbb827
#undef gItemObjHitSpheres
#undef gItemBoxHitSpheres
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef itemObjGetParam
#undef itemObjGetFlags
#undef itemObjMarkRemove
#undef itemObjGetKind
#undef itemObjFind
#undef itemObjFindNear_Elem
#undef itemObjFindNear_Entry
#undef itemObjFindNear_Obj
#undef itemObjIsBox
#undef itemObjBoxIsOpened
#undef itemObjBoxIsOpening
#undef itemObjBoxOpen
#undef itemObjBoxFinishOpen
#undef itemObjBoxGetStyle
#undef itemObjBoxGetStyle_Struct
#undef itemObjBoxSetFalling
#undef itemObjBoxSetFalling_Inner
#undef itemObjBoxSetFalling_Struct
#undef itemObjGetSaveData
#undef itemObjGetSaveSize
#undef func_801C0B8C
#define gItemObjHitSpheres gItemObjHitSpheres__itemObjFindNear
#define gItemBoxHitSpheres gItemBoxHitSpheres__itemObjFindNear
#define func_8001EAD0 func_8001EAD0__itemObjFindNear
#define func_8001EB64 func_8001EB64__itemObjFindNear
#define func_8002FC20 func_8002FC20__itemObjFindNear
#define itemObjGetParam itemObjGetParam__itemObjFindNear
#define itemObjGetFlags itemObjGetFlags__itemObjFindNear
#define itemObjMarkRemove itemObjMarkRemove__itemObjFindNear
#define itemObjGetKind itemObjGetKind__itemObjFindNear
#define itemObjFind itemObjFind__itemObjFindNear
#define itemObjIsBox itemObjIsBox__itemObjFindNear
#define itemObjBoxIsOpened itemObjBoxIsOpened__itemObjFindNear
#define itemObjBoxIsOpening itemObjBoxIsOpening__itemObjFindNear
#define itemObjBoxOpen itemObjBoxOpen__itemObjFindNear
#define itemObjBoxFinishOpen itemObjBoxFinishOpen__itemObjFindNear
#define itemObjBoxGetStyle itemObjBoxGetStyle__itemObjFindNear
#define itemObjBoxGetStyle_Struct itemObjBoxGetStyle_Struct__itemObjFindNear
#define itemObjBoxSetFalling itemObjBoxSetFalling__itemObjFindNear
#define itemObjBoxSetFalling_Inner itemObjBoxSetFalling_Inner__itemObjFindNear
#define itemObjBoxSetFalling_Struct itemObjBoxSetFalling_Struct__itemObjFindNear
#define itemObjGetSaveData itemObjGetSaveData__itemObjFindNear
#define itemObjGetSaveSize itemObjGetSaveSize__itemObjFindNear
#define func_801C0B8C func_801C0B8C__itemObjFindNear


#undef gItemObjHitSpheres
#undef gItemBoxHitSpheres
#undef D_8019026C
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef itemObjGetParam
#undef itemObjGetFlags
#undef itemObjMarkRemove
#undef itemObjGetKind
#undef itemObjFind
#undef itemObjIsBox
#undef itemObjBoxIsOpened
#undef itemObjBoxIsOpening
#undef itemObjBoxOpen
#undef itemObjBoxFinishOpen
#undef itemObjBoxGetStyle
#undef itemObjBoxGetStyle_Struct
#undef itemObjBoxSetFalling
#undef itemObjBoxSetFalling_Inner
#undef itemObjBoxSetFalling_Struct
#undef itemObjGetSaveData
#undef itemObjGetSaveSize
#undef func_801C0B8C





s32 itemObjIsBox(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = itemObjFind(arg0);
    if ((temp_v0 != NULL) && (*temp_v0 & 2)) {
        return 1;
    }
    return 0;
}



#define itemObjFind itemObjFind__itemObjBoxIsOpened
extern void *itemObjFind(s32);


s32 itemObjBoxIsOpened(s32 arg0) {
    u8 *temp_v0;
    u8 temp_v1;
    s32 *p;

    p = &arg0;
    temp_v0 = itemObjFind(*p & 0xFFFF);
    if (temp_v0 != NULL) {
        temp_v1 = *temp_v0;
        if ((temp_v1 & 2) && (temp_v1 & 4)) {
            return 1;
        }
    }
    return 0;
}
#undef itemObjFind





s32 itemObjBoxIsOpening(u16 arg0) {
    u8 *temp_v0;
    u8 temp_v1;

    temp_v0 = itemObjFind(arg0);
    if (temp_v0 != NULL) {
        temp_v1 = *temp_v0;
        if ((temp_v1 & 2) && (temp_v1 & 8)) {
            return 1;
        }
    }
    return 0;
}

struct itemObjBoxGetStyle_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};



struct itemObjBoxOpen_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};
extern s32 func_801FF348(s32);

s32 itemObjBoxOpen(u16 arg0)
{
    struct itemObjBoxOpen_Struct *temp_v0;

    temp_v0 = (struct itemObjBoxOpen_Struct *) itemObjFind(arg0);
    if (((temp_v0 != 0) && (temp_v0->unk0 & 2)) && (temp_v0->unk4 != 0)) {
        return func_801FF348(temp_v0->unk4);
    }
    return 0;
}


#define itemObjFind itemObjFind__itemObjBoxFinishOpen
#define itemObjBoxGetStyle_Struct itemObjBoxGetStyle_Struct__itemObjBoxFinishOpen
extern void *itemObjFind(s32);
struct itemObjBoxGetStyle_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};


#ifndef DPRINT
#define DPRINT(args)
#endif

s32 itemObjBoxFinishOpen(unsigned int arg0)
{
    struct itemObjBoxGetStyle_Struct *temp_v0;

    temp_v0 = (struct itemObjBoxGetStyle_Struct *) itemObjFind(arg0 & 0xFFFF);
    if ((temp_v0 != NULL) && (temp_v0->unk0 & 2) && (temp_v0->unk4 != 0)) {
        if (arg0 == 0) {
            DPRINT(("itemObjBoxFinishOpen: id %d\n", arg0));
        }
        return func_801FF3D0(temp_v0->unk4);
    }
    return 0;
}
#undef DPRINT
#undef itemObjFind
#undef itemObjBoxGetStyle_Struct




#define itemObjFind itemObjFind__itemObjBoxGetStyle
#define itemObjBoxGetStyle_Struct itemObjBoxGetStyle_Struct__itemObjBoxGetStyle
extern void *itemObjFind(s32);


struct itemObjBoxGetStyle_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};

s32 itemObjBoxGetStyle(s32 arg0) {
    struct itemObjBoxGetStyle_Struct *temp_v0;
    s32 *temp_a;

    temp_a = &arg0;
    temp_v0 = itemObjFind(*temp_a & 0xFFFF);
    if (temp_v0 != NULL && (temp_v0->unk0 & 2) && temp_v0->unk4 != 0) {
        return temp_v0->unk9;
    }
    return 0xFF00;
}
#undef itemObjFind
#undef itemObjBoxGetStyle_Struct


struct itemObjBoxSetFalling_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};

struct itemObjBoxSetFalling_Struct {
    u8 unk0;
    u8 pad1[3];
    struct itemObjBoxSetFalling_Inner *unk4;
};

#define itemObjFind itemObjFind__itemObjBoxSetFalling
#define itemObjBoxSetFalling_Inner itemObjBoxSetFalling_Inner__itemObjBoxSetFalling
#define itemObjBoxSetFalling_Struct itemObjBoxSetFalling_Struct__itemObjBoxSetFalling
extern void *itemObjFind(s32);
struct itemObjBoxSetFalling_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};
struct itemObjBoxSetFalling_Struct {
    u8 unk0;
    u8 pad1[3];
    struct itemObjBoxSetFalling_Inner *unk4;
};


s32 itemObjBoxSetFalling(s32 arg0) {
    struct itemObjBoxSetFalling_Struct *temp_v0;
    struct itemObjBoxSetFalling_Inner *temp_v1;

    temp_v0 = (struct itemObjBoxSetFalling_Struct *) itemObjFind(*(u32 *) &arg0 & 0xFFFF);
    if ((temp_v0 != NULL) && (temp_v0->unk0 & 2)) {
        temp_v1 = temp_v0->unk4;
        if (temp_v1 != NULL) {
            temp_v1->unkA8 = temp_v1->unkA8 | 8;
        }
    }
    return 0;
}
#undef itemObjFind
#undef itemObjBoxSetFalling_Inner
#undef itemObjBoxSetFalling_Struct


u8 *itemObjGetSaveData(void) {
    return &gItemObjSaved;
}


s32 itemObjGetSaveSize(void) {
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
/* hh-owned-pool itemObjFindNear 8019026C 80190270 */
