#include "common.h"

/* Readonly diagnostics, formerly D_8004C460.s. */
const u8 D_8004C460[0x44] =
    "\305\366\244\277\244\352\244\362\270\253\244\313\271\324\244\255\244\336\244\2711p->2p\n\000"
    "\305\366\244\277\244\352\244\362\270\253\244\313\271\324\244\255\244\336\244\2712p->1p\n\000"
    "\305\366\244\277\244\303\244\277\n\000\000";

#define D_8005D050 D_8005D050__hitCheckAll
#define D_80062D20 D_80062D20__hitCheckAll
#define gMainWork gMainWork__hitCheckAll
#define D_801BC03C D_801BC03C__hitCheckAll
#define D_801BC31A D_801BC31A__hitCheckAll
#define D_801BC3D8 D_801BC3D8__hitCheckAll
#define D_801BC6B6 D_801BC6B6__hitCheckAll
#define Inner Inner__hitCheckAll
#define Mid Mid__hitCheckAll
#define Obj Obj__hitCheckAll
#define St St__hitCheckAll
#define dobjIsShown dobjIsShown__hitCheckAll
#define hitCollectNodes hitCollectNodes__hitCheckAll
#define hitCollectNodes_Struct hitCollectNodes_Struct__hitCheckAll
#define hitCollectNodes_StructB hitCollectNodes_StructB__hitCheckAll
#define hitCollectNodes_StructE hitCollectNodes_StructE__hitCheckAll
#define hitSweepToNextNode hitSweepToNextNode__hitCheckAll
#define hitSweepToNextNode_StructData hitSweepToNextNode_StructData__hitCheckAll
#define hitSweepToNextNode_StructObject hitSweepToNextNode_StructObject__hitCheckAll
#define hitSweepToNextNode_StructVec hitSweepToNextNode_StructVec__hitCheckAll
#define hitSweepToNdataA4 hitSweepToNdataA4__hitCheckAll
#define hitSweepToNdataA4_Struct2 hitSweepToNdataA4_Struct2__hitCheckAll
#define hitSweepToNdataA4_Struct3 hitSweepToNdataA4_Struct3__hitCheckAll
#define hitSweepToNdataA4_Struct4 hitSweepToNdataA4_Struct4__hitCheckAll
#define hitTestPair hitTestPair__hitCheckAll
struct hitCollectNodes_StructB {
    u8 pad[0x6C];
    u16 unk6C;
};
struct hitCollectNodes_Struct {
    struct hitCollectNodes_Struct *unk0;
    u8 pad4[4];
    struct hitCollectNodes_Struct *unk8;
    u8 padC[0x1C];
    u16 unk28;
    u16 unk2A;
    struct hitCollectNodes_StructB *unk2C;
};
struct hitCollectNodes_StructE {
    struct hitCollectNodes_Struct *unk0;
    u8 pad[0x80];
};
extern struct hitCollectNodes_StructE D_8005D050[][60];
extern u8 D_80062D20[];
typedef struct {
    u8 pad0[0x68];
    u8 b68;
    u8 pad69[7];
    f32 f70;
    u16 cnt74;
} Inner;
typedef struct {
    u8 pad[0x2C];
    Inner *d;
} Mid;
typedef struct {
    Mid *in;
    Vec3f pos[1];
    u8 pad[0x80 - 0x10];
    s8 n;
} Obj;
typedef struct {
    u8 pad[0x2DE];
    u8 b2DE;
    u8 b2DF;
    u8 b2E0[8];
    u8 b2E8;
    u8 pad2E9[3];
    f32 f2EC;
} St;
extern s32 dobjIsShown(void *);
void hitCollectNodes(u16 arg0, struct hitCollectNodes_Struct *arg1);
struct hitSweepToNextNode_StructVec {
    s32 x;
    s32 y;
    s32 z;
};
struct hitSweepToNextNode_StructData {
    u8 pad[0x98];
    struct hitSweepToNextNode_StructVec vec;
};
struct hitSweepToNextNode_StructObject {
    u8 pad[0x2C];
    struct hitSweepToNextNode_StructData *data;
};
void hitSweepToNextNode(s32 arg0, struct hitSweepToNextNode_StructObject **arg1);
struct hitSweepToNdataA4_Struct4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct hitSweepToNdataA4_Struct2 {
    u8 pad0[0xA4];
    struct hitSweepToNdataA4_Struct4 unkA4;
};
struct hitSweepToNdataA4_Struct3 {
    u8 pad0[0x2C];
    struct hitSweepToNdataA4_Struct2 *unk2C;
};
void hitSweepToNdataA4(struct hitSweepToNdataA4_Struct3 **arg0);
void hitTestPair(Obj *a, Obj *b, St *c);


struct hitCheckAll_StructData {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x5C];
    u16 flags;
    u8 pad6E[6];
    u16 count;
    u8 pad76[0x22];
    f32 x1;
    f32 y1;
    f32 z1;
    f32 x2;
    f32 y2;
    f32 z2;
};

struct hitCheckAll_StructNode {
    struct hitCheckAll_StructNode *next;
    u8 pad4[0x20];
    u32 state;
    u16 mask;
    u16 type;
    struct hitCheckAll_StructData *data;
};

struct hitCheckAll_StructEntry {
    struct hitCheckAll_StructNode *object;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x70];
    u8 active;
    u8 pad81[3];
};

struct hitCheckAll_StructRoot {
    u8 pad[0x17C];
    struct hitCheckAll_StructNode *first;
};

extern struct hitCheckAll_StructRoot gMainWork[];
extern u8 D_801BC31A;
extern u8 D_801BC6B6;
extern St D_801BC03C[];
extern St D_801BC3D8[];

void hitCheckAll(void) {
    u16 i;
    u16 j;
    u32 pad12, pad13;
    u16 group;
    u16 item;
    u16 mask;
    struct hitCheckAll_StructNode *node;
    struct hitCheckAll_StructNode *object;
    struct hitCheckAll_StructData *data;
    struct hitCheckAll_StructEntry *entry;
    struct hitCheckAll_StructEntry *other;
    St *state;
    u32 pad0, pad1, pad2, pad3, pad4, pad5;
    u32 pad6, pad7, pad8, pad9, pad10, pad11;

    if (D_801BC31A != 0 || D_801BC6B6 != 0) {
        for (i = 0; i < 3; i++) {
            D_80062D20[i] = 0;
        }
        mask = 0x8000;
        for (i = 0; i < 16; i++, mask >>= 1) {
            node = gMainWork->first;
            while (node != NULL && node->state >= 0xFFFFFFFEU) {
                if (node->type < 6 && (node->mask & mask) && dobjIsShown(node) != 0) {
                    hitCollectNodes(mask, (struct hitCollectNodes_Struct *)node);
                    break;
                }
                node = node->next;
            }
        }
        for (i = 0; i < 3; i++) {
            for (j = 0; j < D_80062D20[i]; j++) {
                entry = (struct hitCheckAll_StructEntry *)&D_8005D050[i][j];
                object = entry->object;
                data = object->data;
                if (data->flags & 0x300) {
                    switch (data->flags & 0xF0) {
                    case 0x30:
                        entry->active = 1;
                        entry->x = object->data->x1;
                        entry->y = object->data->y1;
                        entry->z = object->data->z1;
                        data = object->data;
                        break;
                    case 0x20:
                        hitSweepToNextNode((s32)entry, (struct hitSweepToNextNode_StructObject **)&D_8005D050[i][j + 1]);
                        data = entry->object->data;
                        break;
                    case 0xA0:
                        hitSweepToNdataA4((struct hitSweepToNdataA4_Struct3 **)entry);
                        data = entry->object->data;
                        break;
                    case 0x10:
                        entry->active = 1;
                        entry->x = object->data->x;
                        entry->y = object->data->y;
                        entry->z = object->data->z;
                        data = object->data;
                        break;
                    case 0x40:
                    case 0x50:
                    case 0x60:
                    case 0x70:
                    case 0x80:
                    case 0x90:
                        entry->active = 1;
                        data = object->data;
                        entry->x = (data->x2 + data->x1) * 0.5;
                        data = object->data;
                        entry->y = (data->y2 + data->y1) * 0.5;
                        data = object->data;
                        entry->z = (data->z2 + data->z1) * 0.5;
                        data = object->data;
                        break;
                    }
                }
                data->count = 0;
            }
        }
        for (group = 0; group < 2; group++) {
            if (group == 0) {
                state = D_801BC03C;
                if (D_801BC31A != 0) {
                    goto process_group;
                }
            } else {
                state = D_801BC3D8;
                if (D_801BC6B6 != 0) {
process_group:
                    for (item = 0; item < D_80062D20[group]; item++) {
                        entry = (struct hitCheckAll_StructEntry *)&D_8005D050[group][item];
                        if (entry->object->data->flags & 0x200) {
                            for (i = 0; i < 3; i++) {
                                if (i != group) {
                                    for (j = 0; j < D_80062D20[i]; j++) {
                                        other = (struct hitCheckAll_StructEntry *)&D_8005D050[i][j];
                                        if (other->object->data->flags & 0x100) {
                                            hitTestPair((Obj *)entry, (Obj *)other, state);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#undef D_8005D050
#undef D_80062D20
#undef gMainWork
#undef D_801BC03C
#undef D_801BC31A
#undef D_801BC3D8
#undef D_801BC6B6
#undef Inner
#undef Mid
#undef Obj
#undef St
#undef dobjIsShown
#undef hitCollectNodes
#undef hitCollectNodes_Struct
#undef hitCollectNodes_StructB
#undef hitCollectNodes_StructE
#undef hitSweepToNextNode
#undef hitSweepToNextNode_StructData
#undef hitSweepToNextNode_StructObject
#undef hitSweepToNextNode_StructVec
#undef hitSweepToNdataA4
#undef hitSweepToNdataA4_Struct2
#undef hitSweepToNdataA4_Struct3
#undef hitSweepToNdataA4_Struct4
#undef hitTestPair


struct hitCollectNodes_StructB {
    u8 pad[0x6C];
    u16 unk6C;
};
struct hitCollectNodes_Struct {
    struct hitCollectNodes_Struct *unk0;
    u8 pad4[4];
    struct hitCollectNodes_Struct *unk8;
    u8 padC[0x1C];
    u16 unk28;
    u16 unk2A;
    struct hitCollectNodes_StructB *unk2C;
};
extern s32 dobjIsShown(void *);
struct hitCollectNodes_StructE {
    struct hitCollectNodes_Struct *unk0;
    u8 pad[0x80];
};
extern struct hitCollectNodes_StructE D_8005D050[][60];
extern u8 D_80062D20[];
extern struct hitCollectNodes_Struct *gTreeWalkStack[];

#define D_8005D050 D_8005D050__hitCollectNodes
#define gTreeWalkStack gTreeWalkStack__hitCollectNodes
#define hitCollectNodes_Struct hitCollectNodes_Struct__hitCollectNodes
#define hitCollectNodes_StructB hitCollectNodes_StructB__hitCollectNodes
#define hitCollectNodes_StructE hitCollectNodes_StructE__hitCollectNodes

struct hitCollectNodes_StructB {
    u8 pad[0x6C];
    u16 unk6C;
};
struct hitCollectNodes_Struct {
    struct hitCollectNodes_Struct *unk0;
    u8 pad4[4];
    struct hitCollectNodes_Struct *unk8;
    u8 padC[0x1C];
    u16 unk28;
    u16 unk2A;
    struct hitCollectNodes_StructB *unk2C;
};
struct hitCollectNodes_StructE {
    struct hitCollectNodes_Struct *unk0;
    u8 pad[0x80];
};
extern struct hitCollectNodes_StructE D_8005D050[][60];
extern struct hitCollectNodes_Struct *gTreeWalkStack[];

#undef D_8005D050
#undef gTreeWalkStack
#undef hitCollectNodes_Struct
#undef hitCollectNodes_StructB
#undef hitCollectNodes_StructE
#define D_8005D050 D_8005D050__hitCollectNodes_af3f4e52
#define gTreeWalkStack gTreeWalkStack__hitCollectNodes_af3f4e52
#define hitCollectNodes_Struct hitCollectNodes_Struct__hitCollectNodes_af3f4e52
#define hitCollectNodes_StructB hitCollectNodes_StructB__hitCollectNodes_af3f4e52
#define hitCollectNodes_StructE hitCollectNodes_StructE__hitCollectNodes_af3f4e52
struct hitCollectNodes_StructB {
    u8 pad[0x6C];
    u16 unk6C;
};
struct hitCollectNodes_Struct {
    struct hitCollectNodes_Struct *unk0;
    u8 pad4[4];
    struct hitCollectNodes_Struct *unk8;
    u8 padC[0x1C];
    u16 unk28;
    u16 unk2A;
    struct hitCollectNodes_StructB *unk2C;
};
struct hitCollectNodes_StructE {
    struct hitCollectNodes_Struct *unk0;
    u8 pad[0x80];
};
extern struct hitCollectNodes_StructE D_8005D050[][60];


extern struct hitCollectNodes_Struct *gTreeWalkStack[];

void hitCollectNodes(u16 arg0, struct hitCollectNodes_Struct *arg1) {
    struct hitCollectNodes_Struct *s1;
    s32 s2;
    s32 a0;
    s32 v;
    s32 t;

    s2 = 0;
    if (arg1 != NULL) {
        do {
            s1 = arg1->unk0;
            if ((arg1->unk28 & arg0) && dobjIsShown(arg1) && arg1->unk2A == 6) {
                v = arg1->unk2C->unk6C;
                if (v & 0xF0) {
                    if (v & 2) {
                        a0 = 0;
                    } else if (v & 4) {
                        a0 = 1;
                    } else {
                        a0 = 2;
                    }
                    D_8005D050[a0][D_80062D20[a0]++].unk0 = arg1;
                }
            }
            if (arg1->unk8 != NULL) {
                if (s1 != NULL) {
                    gTreeWalkStack[s2] = s1;
                    s2++;
                }
                arg1 = arg1->unk8;
            } else if (s1 == NULL && (t = s2 - 1, s2 != 0)) {
                arg1 = gTreeWalkStack[t];
                s2 = t;
            } else {
                arg1 = s1;
            }
        } while (arg1 != NULL);
    }
}
#undef D_8005D050
#undef gTreeWalkStack
#undef hitCollectNodes_Struct
#undef hitCollectNodes_StructB
#undef hitCollectNodes_StructE
#define D_8005D050 D_8005D050__hitCollectNodes
#define gTreeWalkStack gTreeWalkStack__hitCollectNodes
#define hitCollectNodes_Struct hitCollectNodes_Struct__hitCollectNodes
#define hitCollectNodes_StructB hitCollectNodes_StructB__hitCollectNodes
#define hitCollectNodes_StructE hitCollectNodes_StructE__hitCollectNodes
#undef D_8005D050
#undef gTreeWalkStack
#undef hitCollectNodes_Struct
#undef hitCollectNodes_StructB
#undef hitCollectNodes_StructE



struct hitSweepPoints_StructData {
    u8 pad0[0x70];
    f32 speed;
    u8 pad74[0x24];
    Vec3f pos;
};
struct hitSweepPoints_StructObject {
    u8 pad0[0x2C];
    struct hitSweepPoints_StructData *data;
};
struct hitSweepPoints_Struct {
    struct hitSweepPoints_StructObject *object;
    Vec3f points[10];
    f32 distance;
    s8 count;
};

extern f32 D_800075B4();
#define arg1 org.x
#define arg2 org.y
#define arg3 org.z
void hitSweepPoints(arg0, org)
    struct hitSweepPoints_Struct *arg0;
    Vec3f org;
{
    Vec3f pos;
    Vec3f delta;
    Vec3f zero;
    s8 i;

    zero.z = 0.0f;
    zero.y = 0.0f;
    zero.x = 0.0f;
    pos = arg0->object->data->pos;
    delta.x = pos.x - arg1;
    delta.y = pos.y - arg2;
    delta.z = pos.z - arg3;
    arg0->distance = D_800075B4(delta, zero);
    arg0->count = (s32)((f64)(arg0->distance / arg0->object->data->speed) + 0.5) - 1;
    if (arg0->count <= 0) {
        arg0->count = 1;
    } else if (arg0->count >= 11) {
        arg0->count = 10;
    }
    i = 0;
    delta.x /= arg0->count + 1;
    delta.y /= arg0->count + 1;
    delta.z /= arg0->count + 1;
    for (; i < arg0->count; i++) {
        arg0->points[i].x = (f32)(i + 1) * delta.x + arg1;
        arg0->points[i].y = (f32)(i + 1) * delta.y + arg2;
        arg0->points[i].z = (f32)(i + 1) * delta.z + arg3;
    }
}
#undef arg1
#undef arg2
#undef arg3


struct hitSweepToNextNode_StructVec {
    s32 x;
    s32 y;
    s32 z;
};

struct hitSweepToNextNode_StructData {
    u8 pad[0x98];
    struct hitSweepToNextNode_StructVec vec;
};

struct hitSweepToNextNode_StructObject {
    u8 pad[0x2C];
    struct hitSweepToNextNode_StructData *data;
};

extern void hitSweepPoints();

void hitSweepToNextNode(s32 arg0, struct hitSweepToNextNode_StructObject **arg1) {
    hitSweepPoints(arg0, (*arg1)->data->vec);
}


struct hitSweepToNdataA4_Struct4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct hitSweepToNdataA4_Struct2 {
    u8 pad0[0xA4];
    struct hitSweepToNdataA4_Struct4 unkA4;
};

struct hitSweepToNdataA4_Struct3 {
    u8 pad0[0x2C];
    struct hitSweepToNdataA4_Struct2 *unk2C;
};


#define hitSweepPoints hitSweepPoints__hitSweepToNdataA4
#define hitSweepToNdataA4_Struct2 hitSweepToNdataA4_Struct2__hitSweepToNdataA4
#define hitSweepToNdataA4_Struct3 hitSweepToNdataA4_Struct3__hitSweepToNdataA4
#define hitSweepToNdataA4_Struct4 hitSweepToNdataA4_Struct4__hitSweepToNdataA4
struct hitSweepToNdataA4_Struct4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct hitSweepToNdataA4_Struct2 {
    u8 pad0[0xA4];
    struct hitSweepToNdataA4_Struct4 unkA4;
};
struct hitSweepToNdataA4_Struct3 {
    u8 pad0[0x2C];
    struct hitSweepToNdataA4_Struct2 *unk2C;
};
extern void hitSweepPoints();

void hitSweepToNdataA4(struct hitSweepToNdataA4_Struct3 **arg0)
{
    hitSweepPoints(arg0, (*arg0)->unk2C->unkA4);
}
#undef hitSweepPoints
#undef hitSweepToNdataA4_Struct2
#undef hitSweepToNdataA4_Struct3
#undef hitSweepToNdataA4_Struct4

#define mathVec3Dist mathVec3Dist__hitTestPair
typedef struct {
    u8 pad0[0x68];
    u8 b68;
    u8 pad69[7];
    f32 f70;
    u16 cnt74;
} Inner;
typedef struct {
    u8 pad[0x2C];
    Inner *d;
} Mid;
typedef struct {
    Mid *in;
    Vec3f pos[1];
    u8 pad[0x80 - 0x10];
    s8 n;
} Obj;
typedef struct {
    u8 pad[0x2DE];
    u8 b2DE;
    u8 b2DF;
    u8 b2E0[8];
    u8 b2E8;
    u8 pad2E9[3];
    f32 f2EC;
} St;
extern f32 mathVec3Dist();

void hitTestPair(Obj *a, Obj *b, St *c) {
    f32 lim = a->in->d->f70 * c->f2EC + b->in->d->f70;
    u8 i, j;
    for (i = 0; i < a->n; i++) {
        for (j = 0; j < b->n; j++) {
            if (mathVec3Dist(a->pos[i], b->pos[j]) < lim) {
                if (c->b2E8 == 0) {
                    c->b2E8 = 1;
                    c->b2DF = 0;
                }
                if (a->in->d->cnt74 == 0) {
                    a->in->d->cnt74 = 0x201;
                } else {
                    a->in->d->cnt74++;
                }
                if ((a->in->d->cnt74 & 0xFF) < 9) {
                    ((Mid **)((u8 *)a->in->d + (a->in->d->cnt74 & 0xFF) * 4))[0x74 / 4] = b->in;
                    if (c->b2E8 == 1 && c->b2DF < 8) {
                        c->b2E0[c->b2DF] = b->in->d->b68 + 1;
                        c->b2DF++;
                    }
                }
                return;
            }
        }
    }
    if (c->b2E8 == 1) {
        c->b2E8 = 2;
        c->b2DE = 0;
    }
}
#undef mathVec3Dist


extern f32 func_8002FC20(f32, f32);


f32 mathVec3Dist(Vec3f a, Vec3f b) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = a.x - b.x;
    dy = a.y - b.y;
    dz = a.z - b.z;
    return func_8002FC20((dx * dx) + (dy * dy) + (dz * dz), dz);
}


struct mathRotVecYZ_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
};

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

void mathRotVecYZ(struct mathRotVecYZ_Struct *arg0, s16 arg1) {
    f32 sp24;
    f32 sp20;

    sp20 = mathCosTbl13(arg1);
    sp24 = (arg0->unk4 * sp20) - (mathSinTbl13(arg1) * arg0->unk8);
    sp20 = mathSinTbl13(arg1);
    arg0->unk8 = (mathCosTbl13(arg1) * arg0->unk8) + (arg0->unk4 * sp20);
    arg0->unk4 = sp24;
}


struct mathRotVecXY_Struct {
    f32 unk0;
    f32 unk4;
};


void mathRotVecXY(struct mathRotVecXY_Struct *arg0, s16 arg1) {
    f32 sp24;
    f32 sp20;

    sp20 = mathCosTbl13(arg1);
    sp24 = (arg0->unk0 * sp20) - (mathSinTbl13(arg1) * arg0->unk4);
    sp20 = mathSinTbl13(arg1);
    arg0->unk4 = (mathCosTbl13(arg1) * arg0->unk4) + (arg0->unk0 * sp20);
    arg0->unk0 = sp24;
}

