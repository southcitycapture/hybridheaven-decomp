#include "common.h"

extern s32 D_8008D5D0;
struct gobjInsert_Struct {
    struct gobjInsert_Struct *unk0;
    struct gobjInsert_Struct *unk4;
    struct gobjInsert_Struct *unk8;
    struct gobjInsert_Struct *unkC;
    u8 pad10[4];
    u32 unk14;
};
extern struct gobjInsert_Struct *gGobjCurrent;
extern struct sdataAlloc_Struct gMainWork;
struct sdataAlloc_Struct {
    u8 pad0[0xB6];
    u16 unkB6;
    u8 padB8[0x4];
    s32 unkBC;
    u8 padC0[0x4];
    u8 *unkC4;
};
extern void *gProcDobjs;
struct gobjCollectDobjs_Struct {
    u8 pad0[0x10];
    struct gobjCollectDobjs_Struct *unk10;
    u8 pad14[0x10];
    struct gobjCollectDobjs_Struct *unk24;
};
s32 gobjCollectDobjs(struct gobjCollectDobjs_Struct *arg0);

extern s32 gobjIsPaused();
extern s32 gobjIsPausable(void *);
extern u32 gTreeWalkStack[];

typedef struct gobjRunAll_Struct {
    struct gobjRunAll_Struct *unk0;
    u8 pad4[4];
    struct gobjRunAll_Struct *unk8;
    u8 pad[0xC];
    u32 unk18;
    u32 unk1C;
    u32 unk20;
} gobjRunAll_Struct;

#define G8 ((u8 *)&gMainWork)

void gobjRunAll(void) {
    gobjRunAll_Struct *s0;
    gobjRunAll_Struct *s3;
    gobjRunAll_Struct *v1;
    s32 i;
    u32 f;

    s0 = *(gobjRunAll_Struct **)(G8 + 0xC8);
    i = 0;
    G8[0x1BC] = 0;
    gGobjCurrent = (void *)s0;
    if (s0 != NULL && !(G8[0x1BC] & 0xFF)) {
        do {
            D_8008D5D0 = (s32)s0->unk0;
            gobjCollectDobjs((void *)s0);
            s3 = (gobjRunAll_Struct *)gGobjCurrent;
            if (gobjIsPaused() == 0 || gobjIsPausable(gGobjCurrent) == 0) {
                s0 = (gobjRunAll_Struct *)gGobjCurrent;
                f = s0->unk18;
                if (f != 0 && !(f & 0x800000)) {
                    ((void (*)(void *, void *))f)(s0, &gProcDobjs);
                    s0 = (gobjRunAll_Struct *)gGobjCurrent;
                }
                v1 = s0;
                if (s3 == v1) {
                    f = s0->unk1C;
                    if (f != 0 && !(f & 0x800000)) {
                        ((void (*)(void *, void *))f)(s0, &gProcDobjs);
                        v1 = (gobjRunAll_Struct *)gGobjCurrent;
                        s0 = (gobjRunAll_Struct *)gGobjCurrent;
                    }
                }
                if (s3 == v1) {
                    f = s0->unk20;
                    if (f != 0 && !(f & 0x800000)) {
                        ((void (*)(void *, void *))f)(s0, &gProcDobjs);
                    }
                    s0 = (gobjRunAll_Struct *)gGobjCurrent;
                }
            }
            s0 = (gobjRunAll_Struct *)gGobjCurrent;
            if (s0 != NULL && s0->unk8 != NULL) {
                if (D_8008D5D0 != 0) {
                    gTreeWalkStack[i] = D_8008D5D0;
                    i++;
                }
                gGobjCurrent = (void *)s0->unk8;
            } else if (D_8008D5D0 == 0 && i != 0) {
                gGobjCurrent = (void *)gTreeWalkStack[--i];
            } else {
                gGobjCurrent = (void *)D_8008D5D0;
            }
            s0 = (gobjRunAll_Struct *)gGobjCurrent;
        } while (s0 != NULL && G8[0x1BC] == 0);
    }
}

extern void func_800279F0(void *, s32);
extern s32 D_80043394;
extern u16 D_80043398;

extern void *heapMalloc();
extern void *D_800792F0;
extern void *D_80089338;

typedef struct initobj_StructNode {
    struct initobj_StructNode *next;
    u8 pad[0xB0];
} initobj_StructNode;
typedef struct initobj_StructSmall {
    struct initobj_StructSmall *next;
    u8 pad[0x30];
} initobj_StructSmall;

#undef G8
#define gMainWork gMainWork__initobj
#define initobj_StructNode initobj_StructNode__initobj
#define initobj_StructSmall initobj_StructSmall__initobj
#define sdataAlloc_Struct sdataAlloc_Struct__initobj
#define G8 ((u8 *)&gMainWork)
struct sdataAlloc_Struct {
    u8 pad0[0xB6];
    u16 unkB6;
    u8 padB8[0x4];
    s32 unkBC;
    u8 padC0[0x4];
    u8 *unkC4;
};
extern struct sdataAlloc_Struct gMainWork;
#define G8 ((u8 *)&gMainWork)

typedef struct initobj_StructNode {
    struct initobj_StructNode *next;
    u8 pad[0xB0];
} initobj_StructNode;
typedef struct initobj_StructSmall {
    struct initobj_StructSmall *next;
    u8 pad[0x30];
} initobj_StructSmall;

void initobj(u16 arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4) {
    u16 i;
    s32 count;
    s32 size;
    initobj_StructNode *p;
    initobj_StructSmall *q;

    G8[0x1BC] = 1;
    p = heapMalloc(arg0 * 0xB4);
    *(void **)(G8 + 0xAC) = p;
    D_80043398 = arg0;
    D_80043394 = 0x43781902;
    for (i = 0; i < arg0 - 1; i++) {
        p->next = p + 1;
        p++;
    }
    p->next = NULL;
    *(s32 *)(G8 + 0xC8) = 0;
    i = 0;
    p = heapMalloc(arg1 * 0x34, p, arg1);
    *(void **)(G8 + 0xB0) = p;
    q = (initobj_StructSmall *)p;
    for (; i < arg1 - 1; i++) {
        q->next = q + 1;
        q++;
    }
    q->next = NULL;
    *(s32 *)(G8 + 0x17C) = 0;
    *(u16 *)(G8 + 0xB4) = arg3;
    count = arg3;
    *(void **)(G8 + 0xB8) = heapMalloc(count * 0xB8);
    size = count * sizeof(u8);
    *(void **)(G8 + 0xC0) = heapMalloc(size);
    func_800279F0(*(void **)(G8 + 0xC0), size);
    gMainWork.unkB6 = arg4;
    count = arg4;
    gMainWork.unkBC = (s32)heapMalloc(count * 0x50);
    size = count * sizeof(*gMainWork.unkC4);
    gMainWork.unkC4 = heapMalloc(size);
    func_800279F0(gMainWork.unkC4, size);
    count = arg2 << 6;
    D_800792F0 = heapMalloc(count);
    D_80089338 = heapMalloc(count);
    *(u16 *)(G8 + 0x90) = arg2;
}
#undef G8
#undef gMainWork
#undef initobj_StructNode
#undef initobj_StructSmall
#undef sdataAlloc_Struct
#define G8 ((u8 *)&gMainWork)


extern u8 D_80089378[];
extern s32 gobjAlloc(void *, s32);
extern void gobjSetup();

s32 gobjCreate(s32 arg0) {
    s32 var;
    s32 temp_v0;

    temp_v0 = gobjAlloc(D_80089378, ((s32 *)arg0)[1]);
    var = temp_v0;
    if (temp_v0 != 0) {
        gobjSetup(var, arg0);
    }
    return var;
}


typedef struct gobjCreateChild_StructNode {
    struct gobjCreateChild_StructNode *unk0;
    s32 unk4;
    struct gobjCreateChild_StructNode *unk8;
    struct gobjCreateChild_StructNode *unkC;
} gobjCreateChild_StructNode;

typedef struct gobjCreateChild_StructPool {
    u8 pad[0xAC];
    gobjCreateChild_StructNode *unkAC;
} gobjCreateChild_StructPool;

gobjCreateChild_StructNode *gobjCreateChild(gobjCreateChild_StructNode *arg0, s32 *arg1) {
    gobjCreateChild_StructNode *var_a0;
    gobjCreateChild_StructNode *temp_v0;

    if (arg0->unk8 != NULL) {
        var_a0 = (gobjCreateChild_StructNode *)gobjAlloc(arg0->unk8, arg1[1]);
    } else {
        temp_v0 = ((gobjCreateChild_StructPool *)&gMainWork)->unkAC;
        if (temp_v0 != NULL) {
            var_a0 = temp_v0;
            ((gobjCreateChild_StructPool *)&gMainWork)->unkAC = temp_v0->unk0;
            arg0->unk8 = temp_v0;
            temp_v0->unk0 = NULL;
            temp_v0->unk4 = 0;
            temp_v0->unk8 = NULL;
            temp_v0->unkC = arg0;
        } else {
            var_a0 = NULL;
        }
    }
    if (var_a0 != NULL) {
        gobjSetup((void *)var_a0, arg1);
    }
    return var_a0;
}


typedef struct gobjDestroy_Struct {
    struct gobjDestroy_Struct *unk0;
    u8 pad4[4];
    struct gobjDestroy_Struct *unk8;
} gobjDestroy_Struct;
extern struct gobjFindFrom_Struct *D_8008D768[];
void gobjFree(void *arg0);

void gobjDestroy(void *arg0) {
    s32 n;
    s32 t;
    gobjDestroy_Struct *s0;
    gobjDestroy_Struct *tmp;

    n = 0;
    if (arg0 == gGobjCurrent) {
        gGobjCurrent = NULL;
    }
    gobjFree(arg0);
    tmp = ((gobjDestroy_Struct *)arg0)->unk8;
    s0 = arg0;
    arg0 = tmp;
    if (tmp != NULL) {
        s0->unk8 = NULL;
        while (arg0 != NULL) {
            s0 = ((gobjDestroy_Struct *)arg0)->unk0;
            gobjFree(arg0);
            if (((gobjDestroy_Struct *)arg0)->unk8 != NULL) {
                if (s0 != NULL) {
                    D_8008D768[n] = (void *)s0;
                    n++;
                }
                arg0 = ((gobjDestroy_Struct *)arg0)->unk8;
            } else if (s0 == NULL && (t = n - 1, n != 0)) {
                arg0 = D_8008D768[t];
                n = t;
            } else {
                arg0 = s0;
            }
        }
    }
}


#define gobjCreateChild gobjCreateChild__decl228
extern void *gobjCreateChild(void *, s32 *);

struct gobjReplace_Struct {
    u8 pad[0xC];
    s32 unkC;
};

void gobjReplace(struct gobjReplace_Struct *arg0, s32 arg1) {
    s32 sp1C;

    sp1C = arg0->unkC;
    gobjDestroy(arg0);
    if (sp1C != 0) {
        gobjCreateChild(sp1C, arg1);
    } else {
        gobjCreate(arg1);
    }
}
#undef gobjCreateChild


typedef struct gobjFindFrom_Struct {
    struct gobjFindFrom_Struct *unk0;
    u8 pad4[4];
    struct gobjFindFrom_Struct *unk8;
    u8 padC[4];
    s32 unk10;
} gobjFindFrom_Struct;


gobjFindFrom_Struct *gobjFindFrom(s32 arg0, gobjFindFrom_Struct *arg1) {
    s32 count;
    gobjFindFrom_Struct *child;

    count = 0;
    while (arg1 != NULL) {
        if (arg0 == arg1->unk10) {
            break;
        }
        if (arg1->unk8 != NULL) {
            child = arg1->unk0;
            if (child != NULL) {
                D_8008D768[count] = child;
                count++;
            }
            arg1 = arg1->unk8;
        } else {
            child = arg1->unk0;
            if (child == NULL && count != 0) {
                arg1 = D_8008D768[--count];
            } else {
                arg1 = child;
            }
        }
    }
    return arg1;
}



void *gobjFind(s32 a) {
    return gobjFindFrom(a, D_80089378);
}


struct gobjSetMidProc_Struct {
    u8 pad[0x1C];
    s32 unk1C;
};

void gobjSetMidProc(struct gobjSetMidProc_Struct *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}

/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void gobjSetPreProc(void *arg0, s32 arg1) {
    ((GObj *) arg0)->pre = (GObjProc) arg1;
}

/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void gobjSetAftProc(void *arg0, s32 arg1) {
    ((GObj *) arg0)->aft = (GObjProc) arg1;
}


struct gobjSetPriority_Inner {
    u8 pad0[8];
    void *unk8;
};

struct gobjSetPriority_Struct {
    s32 unk0;
    struct gobjSetPriority_Struct *unk4;
    u8 pad8[4];
    struct gobjSetPriority_Inner *unkC;
    u8 pad10[4];
    s32 unk14;
};

extern void gobjInsert(void *a0, void *a1);
extern void gobjUnlink(void *arg0);

void gobjSetPriority(struct gobjSetPriority_Struct *arg0, s32 arg1) {
    struct gobjSetPriority_Struct *v1;
    struct gobjSetPriority_Struct *v0;
    struct gobjSetPriority_Struct *sp1C;
    struct gobjSetPriority_Inner *temp_v0;

    if ((s32) arg0 == D_8008D5D0) {
        v0 = arg0->unk4;
        v1 = v0;
    } else {
        v1 = NULL;
        v0 = arg0->unk4;
    }
    if ((v0 != NULL) || (arg0->unk0 != 0)) {
        sp1C = v1;
        gobjUnlink(arg0);
        temp_v0 = arg0->unkC;
        arg0->unk14 = arg1;
        if (temp_v0 == NULL) {
            sp1C = v1;
            gobjInsert(D_80089378, arg0);
        } else {
            sp1C = v1;
            gobjInsert(temp_v0->unk8, arg0);
        }
        if (sp1C != NULL) {
            D_8008D5D0 = sp1C->unk0;
        }
    }
}


struct gobjAlloc_Struct {
    struct gobjAlloc_Struct *next;
    u8 pad4[4];
    s32 unk8;
    u8 padC[8];
    s32 unk14;
};

struct gobjAlloc_Globals {
    u8 pad[0xAC];
    struct gobjAlloc_Struct *free;
};

extern void D_80005A04();

s32 gobjAlloc(void *arg0, s32 arg1)
{
    struct gobjAlloc_Struct *node;

    if (((struct gobjAlloc_Globals *)&gMainWork)->free != NULL) {
        node = ((struct gobjAlloc_Globals *)&gMainWork)->free;
        ((struct gobjAlloc_Globals *)&gMainWork)->free = node->next;
        D_80005A04(arg0, (node->unk8 = 0, node),node->unk14 = arg1);
        return (s32)node;
    }
    return 0;
}




void gobjInsert(void *a0, void *a1) {
    struct gobjInsert_Struct *arg1;
    struct gobjInsert_Struct *temp_v1;
    struct gobjInsert_Struct *temp_v0_2;
    struct gobjInsert_Struct *temp_v0_3;
    struct gobjInsert_Struct *temp_v0_4;
    u32 temp_v0;

    arg1 = a1;
    temp_v0 = arg1->unk14;
    if (((struct gobjInsert_Struct *) a0)->unk14 < temp_v0) {
        arg1->unk0 = a0;
        arg1->unk4 = ((struct gobjInsert_Struct *) a0)->unk4;
        arg1->unkC = ((struct gobjInsert_Struct *) a0)->unkC;
        ((struct gobjInsert_Struct *) a0)->unk4 = arg1;
        temp_v0_2 = arg1->unk4;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk0 = arg1;
        }
        if (arg1->unkC != NULL) {
            temp_v0_3 = ((struct gobjInsert_Struct *) a0)->unkC;
            if (((struct gobjInsert_Struct *) a0) == temp_v0_3->unk8) {
                temp_v0_3->unk8 = arg1;
            }
        }
    } else {
loop_6:
        temp_v1 = ((struct gobjInsert_Struct *) a0)->unk0;
        if (temp_v1 != NULL && temp_v1->unk14 >= temp_v0) {
            a0 = temp_v1;
            goto loop_6;
        }
        arg1->unk0 = temp_v1;
        arg1->unk4 = a0;
        arg1->unkC = ((struct gobjInsert_Struct *) a0)->unkC;
        ((struct gobjInsert_Struct *) a0)->unk0 = arg1;
        temp_v0_4 = arg1->unk0;
        if (temp_v0_4 != NULL) {
            temp_v0_4->unk4 = arg1;
        }
        if (((struct gobjInsert_Struct *) a0) == gGobjCurrent) {
            *(struct gobjInsert_Struct **) &D_8008D5D0 = arg1;
        }
    }
}

struct sdataAlloc_Struct;
extern void dobjDestroy(void *);

void gobjFree(void *arg0) {
    void *s0;

    if ((s32) arg0 == D_8008D5D0) {
        D_8008D5D0 = *(s32 *) arg0;
    }
    gobjUnlink(arg0);
    ((void **) arg0)[0] = *(void **) ((u8 *) &gMainWork + 0xAC);
    *(void **) ((u8 *) &gMainWork + 0xAC) = arg0;
    s0 = ((void **) arg0)[9];
    if (s0 != NULL) {
        do {
            dobjDestroy(s0);
            s0 = ((void **) arg0)[9];
        } while (s0 != NULL);
    }
}


void gobjUnlink(void *arg0) {
    GObj *a;
    GObj *temp_v0;

    a = (GObj *) arg0;
    temp_v0 = a->prev;
    if (temp_v0 != NULL) {
        temp_v0->next = a->next;
    }
    temp_v0 = a->next;
    if (temp_v0 != NULL) {
        temp_v0->prev = a->prev;
    }
    temp_v0 = a->parent;
    if ((temp_v0 != NULL) && (a == temp_v0->child)) {
        temp_v0->child = a->next;
    }
}


typedef struct gobjSetup_Struct {
    u8 pad[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u16 unk28;
    u8 pad2A[2];
    u8 unk2C[0x88];
} gobjSetup_Struct;


void gobjSetup(gobjSetup_Struct *arg0, s32 *arg1) {
    u8 *temp_a0;

    temp_a0 = arg0->unk2C;
    arg0->unk10 = arg1[0];
    arg0->unk14 = arg1[1];
    arg0->unk1C = arg1[3];
    arg0->unk18 = arg1[2];
    arg0->unk20 = arg1[4];
    arg0->unk24 = 0;
    func_800279F0(temp_a0, 0x88);
    arg0->unk28 = 0;
}



u16 gobjMax(void) {
    if (D_80043394 == 0x43781902) {
        return D_80043398;
    }
    return 0U;
}


extern s32 gobjCountFree(void);

s32 gobjCountUsed(void) {
    if (D_80043394 == 0x43781902) {
        return (D_80043398 - gobjCountFree()) & 0xFFFF;
    }
    return 0;
}



s32 gobjCountFreeChecked(void) {
    if (D_80043394 == 0x43781902) {
        return gobjCountFree();
    }
    return 0;
}


struct gobjCountFree_Struct {
    struct gobjCountFree_Struct *next;
};

extern struct gobjCountFree_Struct *D_8008935C;

s32 gobjCountFree(void) {
    struct gobjCountFree_Struct *var_v0;
    s32 var_v1;

    var_v0 = D_8008935C;
    var_v1 = 0;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
            var_v1 += 1;
        } while (var_v0 != NULL);
    }
    return var_v1 & 0xFFFF;
}




s32 sdataAlloc(void) {
    s32 var_a0;
    s32 var_v0;
    u8 *var_v1;

    var_v1 = gMainWork.unkC4;
    var_a0 = gMainWork.unkBC;
    var_v0 = 0;
    if ((s32) gMainWork.unkB6 > 0) {
        do {
            var_v0 += 1;
            if (*var_v1 != 0) {
                var_v1 += 1;
                var_a0 += 0x50;
            } else {
                *var_v1 = 1;
                return var_a0;
            }
        } while (var_v0 < (s32) gMainWork.unkB6);
    }
    return 0;
}


struct ndataAlloc_Struct {
    u8 pad[0xB4];
    u16 unkB4;
    u8 padB6[2];
    s32 unkB8;
    u8 padBC[4];
    u8 *unkC0;
};

s32 ndataAlloc(void) {
    struct ndataAlloc_Struct *g = (struct ndataAlloc_Struct *)&gMainWork;
    u8 *p = g->unkC0;
    s32 a = g->unkB8;
    s32 i = 0;
    s32 n = g->unkB4;

    if (n <= 0) goto end;
loop:
    if (*p != 0) {
        p++;
        a += 0xB8;
    } else {
        *p = 1;
        return a;
    }
    if (++i < n) goto loop;
end:
    return 0;
}


extern s32 ndataAlloc(void);

struct dobjAllocData_Struct {
    u8 pad[0x2A];
    u16 unk2A;
    s32 unk2C;
    s32 unk30;
};

s32 dobjAllocData(void *arg0, u16 arg1) {
    s32 ret;

    arg1 = arg1 & 0xFFFF;
    switch (arg1) {
    case 12:
        ret = ((struct dobjAllocData_Struct *)arg0)->unk30 = sdataAlloc();
        ((struct dobjAllocData_Struct *)arg0)->unk2C = 0;
        ((struct dobjAllocData_Struct *)arg0)->unk2A = arg1;
        return ret;
    case 13:
        ret = ((struct dobjAllocData_Struct *)arg0)->unk30 = sdataAlloc();
        ((struct dobjAllocData_Struct *)arg0)->unk2C = 0;
        ((struct dobjAllocData_Struct *)arg0)->unk2A = arg1;
        return ret;
    default:
        ret = ((struct dobjAllocData_Struct *)arg0)->unk2C = ndataAlloc();
        ((struct dobjAllocData_Struct *)arg0)->unk30 = 0;
        ((struct dobjAllocData_Struct *)arg0)->unk2A = arg1;
        return ret;
    }
}


struct dobjCreate_Struct {
    u8 pad0[4];
    u32 unk4;
    u8 pad8[2];
    u16 unkA;
};

struct dobjCreate_Res {
    u8 pad0[12];
    s32 unkC;
};

extern void gobjAttachDobj(s32, void *);
extern void *dobjAlloc(void *, u32);
extern s32 dobjInit(void *, void *);
extern u8 D_8008942C[];

void *dobjCreate(s32 arg0, struct dobjCreate_Struct *arg1) {
    struct dobjCreate_Res *temp_v0;

    temp_v0 = dobjAlloc(D_8008942C, arg1->unk4);
    if (temp_v0 != NULL) {
        if (dobjAllocData(temp_v0, arg1->unkA) == 0) {
            return NULL;
        }
        gobjAttachDobj(arg0, temp_v0);
        if (dobjInit(temp_v0, arg1) != 0) {
            dobjDestroy(temp_v0);
            return NULL;
        }
        temp_v0->unkC = 0;
    }
    return temp_v0;
}


struct dobjCreateWithPriority_Struct {
    u8 pad[0xC];
    s32 unkC;
};

struct dobjCreateWithPriority_Arg {
    u8 pad[0xA];
    u16 unkA;
};


void *dobjCreateWithPriority(s32 arg0, void *arg1, s32 arg2) {
    struct dobjCreateWithPriority_Struct *temp_v0;

    temp_v0 = dobjAlloc(D_8008942C, arg2);
    if (temp_v0 != NULL) {
        if (dobjAllocData(temp_v0, ((struct dobjCreateWithPriority_Arg *) arg1)->unkA) == 0) {
            return NULL;
        }
        gobjAttachDobj(arg0, temp_v0);
        if (dobjInit(temp_v0, arg1) != 0) {
            dobjDestroy(temp_v0);
            return NULL;
        }
        temp_v0->unkC = 0;
    }
    return temp_v0;
}


void *dobjCreateWrapper(s32 arg0, struct dobjCreate_Struct *arg1) {
    return dobjCreate(arg0, arg1);
}


void dobjCreateWithPriorityWrapper(s32 arg0, void *arg1, s32 arg2) {
    dobjCreateWithPriority(arg0, arg1, arg2);
}


typedef struct dobjCreateChild_Node {
    void *unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} dobjCreateChild_Node;

typedef struct dobjCreateChild_Pool {
    u8 pad[0xB0];
    dobjCreateChild_Node *unkB0;
} dobjCreateChild_Pool;

typedef struct dobjCreateChild_Arg1 {
    u8 pad[8];
    dobjCreateChild_Node *unk8;
} dobjCreateChild_Arg1;

typedef struct dobjCreateChild_Arg2 {
    u8 pad4[4];
    s32 unk4;
    u8 pad8[2];
    u16 unkA;
} dobjCreateChild_Arg2;

dobjCreateChild_Node *dobjCreateChild(s32 arg0, dobjCreateChild_Arg1 *arg1, dobjCreateChild_Arg2 *arg2) {
    dobjCreateChild_Node *var_s0;
    dobjCreateChild_Node *temp_v0;

    if (arg1->unk8 != NULL) {
        var_s0 = (dobjCreateChild_Node *) dobjAlloc(arg1->unk8, arg2->unk4);
    } else {
        temp_v0 = ((dobjCreateChild_Pool *) &gMainWork)->unkB0;
        if (temp_v0 != NULL) {
            var_s0 = temp_v0;
            ((dobjCreateChild_Pool *) &gMainWork)->unkB0 = temp_v0->unk0;
            arg1->unk8 = temp_v0;
            temp_v0->unk0 = NULL;
            temp_v0->unk4 = 0;
            temp_v0->unk8 = 0;
            temp_v0->unkC = arg1;
            temp_v0->unk18 = arg0;
        } else {
            var_s0 = NULL;
        }
    }
    if (var_s0 != NULL) {
        if (dobjAllocData(var_s0, arg2->unkA) == 0) {
            return NULL;
        }
        gobjAttachDobj(arg0, var_s0);
        if (dobjInit(var_s0, arg2) != 0) {
            dobjDestroy(var_s0);
            return NULL;
        }
    }
    return var_s0;
}


struct dobjDestroy_Struct {
    struct dobjDestroy_Struct *unk0;
    u8 pad4[4];
    struct dobjDestroy_Struct *unk8;
};
struct dobjFree_Struct;
struct dobjFindFrom_Struct;
extern struct dobjFindFrom_Struct *D_8008D8F8[];
void dobjFree(struct dobjFree_Struct *arg0);

void dobjDestroy(void *arg0) {
    s32 var_s2;
    struct dobjDestroy_Struct *temp_s1;
    struct dobjDestroy_Struct *var_s0;

    var_s2 = 0;
    dobjFree(arg0);
    if (((struct dobjDestroy_Struct *)arg0)->unk8 != NULL) {
        var_s0 = ((struct dobjDestroy_Struct *)arg0)->unk8;
        while (var_s0 != NULL) {
            temp_s1 = var_s0->unk0;
            dobjFree((struct dobjFree_Struct *)var_s0);
            if (var_s0->unk8 != NULL) {
                if (temp_s1 != NULL) {
                    D_8008D8F8[var_s2] = (struct dobjFindFrom_Struct *)temp_s1;
                    var_s2 += 1;
                }
                var_s0 = var_s0->unk8;
            } else {
                if (temp_s1 == NULL && var_s2 != 0) {
                    var_s0 = (struct dobjDestroy_Struct *)D_8008D8F8[--var_s2];
                } else {
                    var_s0 = temp_s1;
                }
            }
        }
    }
}


struct dobjReplace_Struct {
    u8 pad0[0xC];
    void *unkC;
    struct dobjReplace_Struct *unk10;
    struct dobjReplace_Struct *unk14;
    s32 unk18;
};
struct dobjReplace_Owner {
    u8 pad0[0x24];
    struct dobjReplace_Struct *unk24;
};

void *dobjReplace(struct dobjReplace_Struct *arg0, s32 arg1) {
    s32 temp_a3;
    struct dobjReplace_Struct *temp_v1;
    struct dobjReplace_Struct *sp24;
    struct dobjReplace_Struct *sp20;
    void *temp_s0;
    struct dobjReplace_Struct *var_v0;
    struct dobjReplace_Struct *temp_v1_2;

    temp_a3 = arg0->unk18;
    temp_s0 = arg0->unkC;
    sp24 = arg0->unk14;
    sp20 = arg0->unk10;
    dobjDestroy(arg0);
    if (temp_s0 != NULL) {
        temp_s0 = dobjCreateChild(temp_a3, (dobjCreateChild_Arg1 *) temp_s0, (dobjCreateChild_Arg2 *) arg1);
    } else {
        temp_s0 = dobjCreate(temp_a3, (struct dobjCreate_Struct *) arg1);
    }
    var_v0 = temp_s0;
    temp_v1 = var_v0->unk14;
    if (temp_v1 != NULL) {
        temp_v1->unk10 = var_v0->unk10;
    }
    temp_v1_2 = var_v0->unk10;
    if (temp_v1_2 != NULL) {
        temp_v1_2->unk14 = var_v0->unk14;
    }
    var_v0->unk14 = sp24;
    var_v0->unk10 = sp20;
    if (sp24 != NULL) {
        sp24->unk10 = var_v0;
    } else {
        ((struct dobjReplace_Owner *) var_v0->unk18)->unk24 = var_v0;
    }
    if (sp20 != NULL) {
        sp20->unk14 = var_v0;
    }
    return var_v0;
}




s32 gobjCollectDobjs(struct gobjCollectDobjs_Struct *arg0) {
    s32 var_v1;
    struct gobjCollectDobjs_Struct *var_v0;

    var_v0 = arg0->unk24;
    var_v1 = 0;
    if (var_v0 != NULL) {
        void **var_a0 = &gProcDobjs;
        do {
            *var_a0 = var_v0;
            var_v0 = var_v0->unk10;
            var_v1 += 1;
            var_a0 += 1;
        } while (var_v0 != NULL);
    }
    return var_v1;
}


struct dobjFindFrom_Struct {
    struct dobjFindFrom_Struct *unk0;
    u8 pad4[4];
    struct dobjFindFrom_Struct *unk8;
    u8 padC[0x14];
    u16 unk20;
};

void *dobjFindFrom(s32 arg0, struct dobjFindFrom_Struct *arg1) {
    s32 count;
    struct dobjFindFrom_Struct *child;

    count = 0;
    if (arg1 != NULL) {
loop:
        if (arg0 != arg1->unk20) {
            if (arg1->unk8 != NULL) {
                child = arg1->unk0;
                if (child != NULL) {
                    D_8008D8F8[count] = child;
                    count += 1;
                }
                arg1 = arg1->unk8;
            } else {
                child = arg1->unk0;
                if ((child == NULL) && (count != 0)) {
                    arg1 = D_8008D8F8[--count];
                } else {
                    arg1 = child;
                }
            }
            if (arg1 != NULL) {
                goto loop;
            }
        }
    }
    return arg1;
}



void dobjFind(s32 a) {
    dobjFindFrom(a, D_8008942C);
}


extern void dobjUnlink();
extern void dobjInsert();

struct dobjSetPriority_Inner {
    u8 pad0[8];
    void *unk8;
};

struct dobjSetPriority_Struct {
    struct dobjSetPriority_Struct *unk0;
    struct dobjSetPriority_Struct *unk4;
    u8 pad8[4];
    struct dobjSetPriority_Inner *unkC;
    u8 pad10[0x14];
    s32 unk24;
};

void dobjSetPriority(struct dobjSetPriority_Struct *arg0, s32 arg1) {
    struct dobjSetPriority_Inner *temp_v0;

    if ((arg0->unk4 != NULL) || (arg0->unk0 != NULL)) {
        dobjUnlink(arg0);
        temp_v0 = arg0->unkC;
        arg0->unk24 = arg1;
        if (temp_v0 == NULL) {
            dobjInsert(D_8008942C, arg0);
            return;
        }
        dobjInsert(temp_v0->unk8, arg0);
    }
}


struct gobjAttachDobj_StructNode {
    u8 pad[0x10];
    struct gobjAttachDobj_StructNode *next;
    struct gobjAttachDobj_StructNode *prev;
    s32 owner;
};

struct gobjAttachDobj_StructOwner {
    u8 pad[0x24];
    struct gobjAttachDobj_StructNode *head;
};

void gobjAttachDobj(s32 arg0, void *arg1) {
    struct gobjAttachDobj_StructNode **link;
    struct gobjAttachDobj_StructNode *first;
    struct gobjAttachDobj_StructNode *next;

    first = ((struct gobjAttachDobj_StructOwner *)arg0)->head;
    if (first != NULL) {
        link = &((struct gobjAttachDobj_StructOwner *)arg0)->head;
        if (first != NULL) {
            next = *link;
            do {
                ((struct gobjAttachDobj_StructNode *)arg1)->prev = next;
                link = (struct gobjAttachDobj_StructNode **)*link;
                next = ((struct gobjAttachDobj_StructNode *)link)->next;
                link = &((struct gobjAttachDobj_StructNode *)link)->next;
            } while (next != NULL);
        }
        *link = arg1;
    } else {
        ((struct gobjAttachDobj_StructOwner *)arg0)->head = arg1;
        ((struct gobjAttachDobj_StructNode *)arg1)->prev = NULL;
    }
    ((struct gobjAttachDobj_StructNode *)arg1)->next = NULL;
    ((struct gobjAttachDobj_StructNode *)arg1)->owner = arg0;
}


struct dobjAlloc_Struct {
    struct dobjAlloc_Struct *next;
    u8 pad4[4];
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
    u8 pad20[4];
    u32 unk24;
};

struct dobjAlloc_StructGlobals {
    u8 pad[0xB0];
    struct dobjAlloc_Struct *free;
};

void *dobjAlloc(void *arg0, u32 arg1)
{
  struct dobjAlloc_Struct *node;
  ;
  if (((struct dobjAlloc_StructGlobals *) (&gMainWork))->free != 0)
  {
    node = ((struct dobjAlloc_StructGlobals *) (&gMainWork))->free;
    ((struct dobjAlloc_StructGlobals *) (&gMainWork))->free = ((struct dobjAlloc_StructGlobals *) (&gMainWork))->free->next;
    node->unk24 = arg1;
    node->unk8 = 0;
    node->unk1C = 0;
    dobjInsert(arg0, (struct dobjInsert_Struct *) node);
    return node;
  }
  return 0;
}


struct dobjInsert_Struct {
    struct dobjInsert_Struct *unk0;
    struct dobjInsert_Struct *unk4;
    struct dobjInsert_Struct *unk8;
    struct dobjInsert_Struct *unkC;
    u8 pad10[0x14];
    u32 unk24;
};

void dobjInsert(struct dobjInsert_Struct *arg0, struct dobjInsert_Struct *arg1) {
    struct dobjInsert_Struct *temp_v1;
    struct dobjInsert_Struct *temp_v0;
    u32 temp_v0_key;

    temp_v0_key = arg1->unk24;
    if (arg0->unk24 < temp_v0_key) {
        arg1->unk0 = arg0;
        arg1->unk4 = arg0->unk4;
        arg1->unkC = arg0->unkC;
        arg0->unk4 = arg1;
        temp_v0 = arg1->unk4;
        if (temp_v0 != NULL) {
            temp_v0->unk0 = arg1;
        }
        if (arg1->unkC != NULL) {
            temp_v0 = arg0->unkC;
            if (arg0 == temp_v0->unk8) {
                temp_v0->unk8 = arg1;
            }
        }
    } else {
        for (;;) {
            temp_v1 = arg0->unk0;
            if (temp_v1 == NULL || temp_v1->unk24 < temp_v0_key) {
                break;
            }
            arg0 = temp_v1;
        }
        arg1->unk0 = temp_v1;
        arg1->unk4 = arg0;
        arg1->unkC = arg0->unkC;
        arg0->unk0 = arg1;
        temp_v0 = arg1->unk0;
        if (temp_v0 != NULL) {
            temp_v0->unk4 = arg1;
        }
    }
}



struct dobjFree_Struct {
    struct dobjFree_Struct *unk0;
    u8 pad4[0xC];
    struct dobjFree_Struct *unk10;
    struct dobjFree_Struct *unk14;
    struct dobjFree_Struct *unk18;
    s32 unk1C;
    u8 pad20[0x4];
    void *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};

struct dobjFree_Globals {
    u8 pad0[0xB0];
    struct dobjFree_Struct *unkB0;
    u32 unkB4;
    u32 unkB8;
    u32 unkBC;
    u8 *unkC0;
    u8 *unkC4;
};

#define FUNC800064C4_G ((struct dobjFree_Globals *) &gMainWork)

void dobjFree(struct dobjFree_Struct *arg0) {
    struct dobjFree_Struct *temp_v0;
    struct dobjFree_Struct *temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;

    dobjUnlink();
    temp_v0 = arg0->unk14;
    if (temp_v0 != NULL) {
        temp_v0->unk10 = arg0->unk10;
    } else {
        arg0->unk18->unk24 = arg0->unk10;
    }
    temp_v0_2 = arg0->unk10;
    if (temp_v0_2 != NULL) {
        temp_v0_2->unk14 = arg0->unk14;
    }
    arg0->unk0 = FUNC800064C4_G->unkB0;
    FUNC800064C4_G->unkB0 = arg0;
    temp_v1 = arg0->unk2C;
    arg0->unk1C = 0;
    if (temp_v1 != 0) {
        *(u8 *) (((u32) (temp_v1 - FUNC800064C4_G->unkB8) / 184U) + (u32) FUNC800064C4_G->unkC0) = 0;
    } else {
        temp_v1_2 = arg0->unk30;
        if (temp_v1_2 != 0) {
            *(u8 *) (((u32) (temp_v1_2 - FUNC800064C4_G->unkBC) / 80U) + (u32) FUNC800064C4_G->unkC4) = 0;
        }
    }
    arg0->unk2C = 0;
    arg0->unk30 = 0;
}


void dobjUnlink(void *arg0) {
    DObj *a;
    DObj *temp_v0;

    a = (DObj *) arg0;
    temp_v0 = a->prev;
    if (temp_v0 != NULL) {
        temp_v0->next = a->next;
    }
    temp_v0 = a->next;
    if (temp_v0 != NULL) {
        temp_v0->prev = a->prev;
    }
    temp_v0 = a->parent;
    if ((temp_v0 != NULL) && (a == temp_v0->child)) {
        temp_v0->child = a->next;
    }
}

/* Readonly diagnostics, formerly D_8004BAE0.s. */
const u8 D_8004BAE0[0x4F4] =
    "LZSS 5  %x  %x %x \n\000"
    "LZSS 7  %x  %x %x \n\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\n\tsw.segw \244\254\260\354\307\325\244\307\305\270\263\253\244\307\244\255\244\336\244\273\244\363\241\243\n\000"
    "\n\t\244\271\244\307\244\313 romNo[%d] \244\317\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\271\241\243\n\000\000\000\000"
    "trans_buf %x - %x \n\000"
    "trans.c trans_to_malloc64_seps\263\253\273\317  \n \000\000"
    "trans.c trans_to_malloc64_sep\312\254\263\344\303\346  \n \000"
    "trans.c trans_to_malloc64_seps\275\252\316\273  \n \000\000"
    "trans.c trans_to_malloc64_seps\263\253\273\317  \n \000\000"
    "error \244\263\244\263\244\317\264\373\244\313\305\270\263\253\244\267\244\306\244\244\244\353\244\313\270\306\244\320\244\354\244\306\244\317\244\244\244\261\244\312\244\244\241\243\n \000\000\000\000"
    "trans.c trans_to_malloc64_sep\312\254\263\344\303\346  \n \000"
    "trans.c trans_to_malloc64_seps\275\252\316\273  \n \000\000"
    "\245\273\245\260\245\341\245\363\245\310[\000"
    "%04d\000\000\000\000"
    "%04x\000\000\000\000"
    "] \244\254 _ENDSIZESegmentRomNo \244\362\245\252\241\274\245\320\241\274\244\267\244\306\244\244\244\336\244\271(\305\270\263\253\245\250\245\351\241\274)\n\000"
    "can't Read seg_RomDecode NO [%d] over _ENDSIZESegmentRomNo\n\000"
    "transBusy \244\254\316\251\244\303\244\277\244\336\244\336\244\307\244\271\241\243\312\321\244\307\244\317\244\242\244\352\244\336\244\273\244\363\244\253\241\251\243\261(%d)\n\000"
    "can't Read seg_RomDecode NO [%d] over _ENDSIZESegmentRomNo\n\000"
    "transBusy \244\254\316\251\244\303\244\277\244\336\244\336\244\307\244\271\241\243\312\321\244\307\244\317\244\242\244\352\244\336\244\273\244\363\244\253\241\2512\n\000\000"
    "trans.c \260\265\275\314\305\276\301\367\263\253\273\317 \n\000\000"
    "trans.c  Lzss\260\265\275\314\244\242\244\352 romNo %d\n\000"
    "trans.c  L  %x %x %x %x\n\000\000\000\000"
    "trans.c  Lzss\260\265\275\314\244\242\244\352  \272\307\270\345romNo %d-----------------\n\000\000\000"
    "trans.c  Lzss\260\265\275\314\244\312\244\267 romNo %d size %x\n\000"
    "trans.c  Lzss\260\265\275\314\244\312\244\267  \272\307\270\345romNo %d-----------------\n\000\000\000"
    "trans.c seg_RomDecode_sep \275\252\316\273\n\000"
    "[%x] romNo setting over error!!\n\000\000\000\000"
    "trans.c  pic\260\265\275\314 1  %x\n\000"
    "[%x] romNo setting over error!!\n\000\000\000\000"
    "trans.c  pic\260\265\275\314 A  %x\n\000"
    "trans.c  pic\260\265\275\314 \263\253\273\317  %x \n\000"
    "trans.c  pic\260\265\275\314 \305\276\301\367\303\346 %x %x \n\000"
    "trans.c  pic\260\265\275\314 \305\276\301\367\303\346\303\307  %x\n\000\000"
    "trans.c  pic\260\265\275\314 \305\276\301\367\275\252\316\273 \n";

/* Readonly diagnostics, formerly D_8004BFD4.s. */
const u8 D_8004BFD4[0x8] =
    "RGBA\000\000\000";

/* Readonly diagnostics, formerly D_8004BFDC.s. */
const u8 D_8004BFDC[0x4] =
    "CI\000";

/* Readonly diagnostics, formerly D_8004BFE0.s. */
const u8 D_8004BFE0[0x408] =
    "IA\000\000"
    "\245\253\245\351\241\274\245\325\245\354\241\274\245\340\245\320\245\303\245\325\245\241\244\362\273\310\244\303\244\306\245\306\245\255\245\271\245\301\245\343\305\270\263\253\000\000\000\000"
    "\tDEBUG TEXTURE\t[%x]%x, \000"
    "%s%d, %dx%d\n\000\000\000\000"
    "NON PIC\n\000\000\000\000"
    "can't Read seg_RomDecode NO [%04x] over _ENDPTXSegmentRomNo\n\000\000\000\000"
    "transBusy \244\254\316\251\244\303\244\277\244\336\244\336\244\307\244\271\241\243\312\321\244\307\244\317\244\242\244\352\244\336\244\273\244\363\244\253\241\2513\n\000\000"
    "can't Read seg_RomDecode NO [%04x] over _ENDPTXSegmentRomNo\n\000\000\000\000"
    "\000\000\000\000"
    "mid start syori Proc -------------------------------------\n\000"
    " pre\000\000\000\000"
    " mid\000\000\000\000"
    " aft\n\000\000\000"
    "mid end   syori Proc -------------------------------------\n\000"
    "initobj  gmax%d dmax%d mmax%d normal_max%d small_max%d DDATAU %x SDDATAU %x\n\000\000\000\000"
    "GOBJ work address  start %0x end %0x\n\000\000\000"
    "DOBJ work address  start %0x end %0x\n\000\000\000"
    "NDATA work address  start %0x end %0x\n\000\000"
    "NDATA fg work address  start %0x end %0x\n\000\000\000"
    "SDATA work address  start %0x end %0x\n\000\000"
    "SDATA fg work address  start %0x end %0x\n\000\000\000"
    "GMTX  work address  start %0x end %0x\n\000\000"
    "\n object malloc start %x end  %x \n\000\000"
    "error no work sdata %x %d  %x %d \n\000\000"
    "error no work ndata %x %d  %x %d \n\000\000"
    "\267\331\271\360 Dobj \244\254\302\255\244\352\244\336\244\273\244\363  %x\n\000"
    "\267\331\271\360 Dobj \244\254\302\255\244\352\244\336\244\273\244\363\243\262  %x\n\000\000\000"
    "\nError gmtx buffer over size\n\000\000\000"
    "\nError gvp buffer over size\n\000\000\000";

struct dobjInit_Struct {
    u8 pad0[0x20];
    s16 unk20;
    u8 pad22[2];
    s32 unk24;
    u16 unk28;
    u16 unk2A;
};
struct dobjInit_Struct1 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s32 unkC;
};
extern void dobjCamPerspLookAtInit(void *, s32);
extern void dobjCamPerspAnglesInit(void *, s32);
extern void dobjCamFrustumLookAtInit(void *, s32);
extern void dobjCamFrustumAnglesInit(void *, s32);
extern void dobjCamScreenInit(void *, s32);
extern void dobjTextLineInit(void *, s32);
extern void dobjFontTextInit(void *, s32);
extern void dobjBoxInit(void *, s32);
extern void dobjModelInit(void *, s32);
extern void dobjModelSmallInit(void *, s32);
extern void dobjSprite2DInit(void *, s32);
extern void dobjScreenRectInit(void *, s32);
extern void dobjTileMapInit(void *, s32);

s32 dobjInit(void *a0, void *a1) {
    struct dobjInit_Struct *arg0 = a0;
    struct dobjInit_Struct1 *arg1 = a1;

    arg0->unk2A = arg1->unkA;
    arg0->unk20 = arg1->unk0;
    arg0->unk24 = arg1->unk4;
    arg0->unk28 = arg1->unk8;
    switch (arg0->unk2A) {
    case 1: dobjCamPerspLookAtInit(arg0, arg1->unkC); break;
    case 2: dobjCamPerspAnglesInit(arg0, arg1->unkC); break;
    case 3: dobjCamFrustumLookAtInit(arg0, arg1->unkC); break;
    case 4: dobjCamFrustumAnglesInit(arg0, arg1->unkC); break;
    case 5: dobjCamScreenInit(arg0, arg1->unkC); break;
    case 6: dobjModelInit(arg0, arg1->unkC); break;
    case 12: dobjModelSmallInit(arg0, arg1->unkC); break;
    case 7: dobjSprite2DInit(arg0, arg1->unkC); break;
    case 13: dobjScreenRectInit(arg0, arg1->unkC); break;
    case 8: dobjBoxInit(arg0, arg1->unkC); break;
    case 9: dobjTextLineInit(arg0, arg1->unkC); break;
    case 10: dobjFontTextInit(arg0, arg1->unkC); break;
    case 11: dobjTileMapInit(arg0, arg1->unkC); break;
    }
    return 0;
}


extern u32 D_8008D5C8[];
extern u32 D_8008D5CC;






u32 gmtxAlloc(void)
{
    u32 current;
    if (D_8008D5C8[0] < D_8008D5CC) {
        current = D_8008D5C8[0];
        D_8008D5C8[0] += 0x40;
        return current;
    }
    return D_8008D5C8[0];
}


extern u32 D_8008D5C0[];
extern u32 D_8008D5C4;






u32 gvpAlloc(void)
{
    s32 current;

    if (D_8008D5C0[0] < D_8008D5C4) {
        current = D_8008D5C0[0];
        D_8008D5C0[0] += 0x10;
        return current;
    }
    return D_8008D5C0[0];
}

