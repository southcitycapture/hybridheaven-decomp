#include "common.h"
extern u8 gProcDobjs[];
extern u8 gDemoNoiseNode15Dl[];
extern u8 gDemoNoiseNodeDl[];
extern s32 D_801DBAEC;
extern s32 D_801DBAF0;
extern s32 gobjCollectDobjs(void *);
typedef struct demo25Actor11DAssembleStart_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} demo25Actor11DAssembleStart_StructList;
struct demo25Actor11DMtxDecompose_Struct {
    f32 m[4][4];
};


typedef struct demo25Actor11DAssembleStep_StructState {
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
} demo25Actor11DAssembleStep_StructState;
typedef struct demo25Actor11DAssembleStep_StructObject {
    u8 pad0[0x1C];
    void *matrix;
    u8 pad20[4];
    struct demo25Actor11DAssembleStep_StructObject *child;
    u8 pad28[4];
    demo25Actor11DAssembleStep_StructState *state;
    u8 pad30[0x2C];
    demo25Actor11DAssembleStart_StructList *list;
} demo25Actor11DAssembleStep_StructObject;
typedef struct demo25Actor11DAssembleStep_StructStep { s32 duration; f32 value; } demo25Actor11DAssembleStep_StructStep;
typedef struct demo25Actor11DAssembleStep_StructMatrix { f32 m[4][4]; } demo25Actor11DAssembleStep_StructMatrix;
extern s32 D_801DBAF4[24];
extern s32 D_801DBB54;
extern demo25Actor11DAssembleStep_StructStep D_801DD5F0[];
extern void guMtxL2F(void *, void *);
struct demo25Actor11DMtxDecompose_Struct;
void demo25Actor11DMtxDecompose(f32 *arg0, f32 *arg1, f32 *arg2, u16 *arg3, u16 *arg4, u16 *arg5, f32 *arg6, f32 *arg7, f32 *arg8, struct demo25Actor11DMtxDecompose_Struct *arg9);

#define ROOT ((demo25Actor11DAssembleStep_StructObject *)D_801E17B0)
#define OBJS ((demo25Actor11DAssembleStep_StructObject **)gProcDobjs)
#define OBJB0 (*(demo25Actor11DAssembleStep_StructObject **)(gProcDobjs + i0))
#define OBJB(n) (*(demo25Actor11DAssembleStep_StructObject **)(gProcDobjs + (n) * 4))



s32 demo25Actor11DAssembleStep(void)
{
    s32 i0, i1, i3, i4, i5;
    demo25Actor11DAssembleStep_StructMatrix matrix;
    f32 x, y, z;
    f32 sx, sy, sz;
    u16 rx, ry, rz;

    s32 *entries;
    demo25Actor11DAssembleStart_StructList *list;
    demo25Actor11DAssembleStep_StructObject *obj;
    s32 *base;
    f32 t;
    Vec3f *pos;
    Vec3f *end;
    demo25Actor11DAssembleStart_StructList *list0;
    s32 *entries0;
    static Vec3f D_801E17E8[24];
    static Vec3f D_801E1908[24];
    static u32 D_801E1A28[24];
    static s32 sT;
    static Vec3f D_801E1A90[24];

    switch (D_801DBAF0) {
    case 0:
        D_801DBAEC = 1;
        gobjCollectDobjs(D_801E17B0);
        list0 = ROOT->list;
        base = (s32 *)list0->entries;
        entries0 = base + 1;
        i0 = 4; if (list0->count > 1) { do {
                if (*entries0 < 0) {
                } else {
                    OBJB0->state->flags |= 0x100;
                    if ((OBJB0->state->flags & 0xFF) == 0x15) OBJB0->state->address = (u32)gDemoNoiseNode15Dl | 0x40000000;
                    else OBJB0->state->address = (u32)gDemoNoiseNodeDl | 0x40000000;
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
        gobjCollectDobjs(D_801E17B0);
        i1 = 0; do {
            obj = OBJS[D_801DBAF4[i1]];
            entries = (s32 *)&D_801E1A28[i1];
            if (obj != NULL && obj->matrix != NULL) {
            guMtxL2F(&matrix, obj->matrix);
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
            demo25Actor11DMtxDecompose(&x, &y, &z, &rx, &ry, &rz, &sx, &sy, &sz, (struct demo25Actor11DMtxDecompose_Struct *)&matrix);
            OBJS[D_801DBAF4[i1]]->state->rx = rx;
            OBJS[D_801DBAF4[i1]]->state->ry = ry;
            OBJS[D_801DBAF4[i1]]->state->rz = rz;
            D_801E1A90[i1] = *(Vec3f *)D_801E17D8;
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
        gobjCollectDobjs(D_801E17B0);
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
        gobjCollectDobjs(D_801E17B0);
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
        gobjCollectDobjs(D_801E17B0);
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
        gobjCollectDobjs(D_801E17B0);
        list = ROOT->list;
        i5 = 1;
        pos = (void*)list->entries;
        if (i5 < list->count) {
        do {
            if (((s32*)pos)[i5] < 0) continue;
            t = (f32)sT / 90.0f;
            OBJB(i5)->state->flags |= 0x100;
            i3 = (u32)(-255.0f * t + 255.0f);
            if ((OBJB(i5)->state->flags & 0xFF) == 0x15) OBJB(i5)->state->address = (u32)gDemoNoiseNode15Dl | 0x40000000;
            else OBJB(i5)->state->address = (u32)gDemoNoiseNodeDl | 0x40000000;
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
