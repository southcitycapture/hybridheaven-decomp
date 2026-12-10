#include "common.h"
struct roomGetAreaRoomCode_StructA {
    struct roomGetAreaRoomCode_StructA *next;
    u8 pad4[0x20];
    s32 f24;
    u8 pad28[4];
    s32 f2C;
    u8 pad30[0x44];
    u8 *f74;
};
struct roomGetAreaRoomCode_StructB { u8 pad0[8]; struct roomGetAreaRoomCode_StructA *head; };
typedef struct {
    u8 type;
    u8 pad1[3];
    s16 next;
    u8 pad6[2];
    s16 min[3];
    s16 max[3];
} colAnyHitTreeFront_Node;
typedef struct {
    colAnyHitTreeFront_Node *node;
    f32 a[3];
    f32 b[3];
} colAnyHitTreeFront_Arg;
s32 colAnyHitTreeFront(colAnyHitTreeFront_Arg *arg0);
typedef struct {
    u8 type;
    u8 pad1[3];
    s16 next;
    u8 pad6[2];
    s16 min[3];
    s16 max[3];
} colAnyHitTreeBoth_Node;
typedef struct {
    colAnyHitTreeBoth_Node *node;
    f32 a[3];
    f32 b[3];
} colAnyHitTreeBoth_Arg;
s32 colAnyHitTreeBoth(colAnyHitTreeBoth_Arg *arg0);

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
struct colLineAnyHitSided_StructTransform {
    u8 pad[4];
    f32 x, y, z;
    s16 rx, ry, rz;
};
struct colLineAnyHitSided_StructData {
    u8 pad[0x2C];
    struct colLineAnyHitSided_StructTransform *base, *current;
};
struct colLineAnyHitSided_StructArg {
    colAnyHitTreeFront_Node *node;
    f32 a[3];
    f32 b[3];
    u8 pad[0x10];
};
extern struct roomGetAreaRoomCode_StructB *D_801BBC40;

#define colLineAnyHitSided_TRANSLATE(seg, px, py, pz) do { (seg).a[0] = x0 - (px); (seg).a[1] = y0 - (py); (seg).a[2] = z0 - (pz); (seg).b[0] = x1 - (px); (seg).b[1] = y1 - (py); (seg).b[2] = z1 - (pz); } while (0)

s32 colLineAnyHitSided(u8 arg0, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1) {
    f32 sa, ca, sb, cb, sc, cc;
    f32 m00, m01;
    colAnyHitTreeFront_Arg first;
    f32 m02, m10;
    struct colLineAnyHitSided_StructArg second;
    f32 tx, ty, tz;
    f32 px, py, pz;
    s16 rx, ry, rz, t;
    s32 found;
    struct colLineAnyHitSided_StructData *data;
    struct roomGetAreaRoomCode_StructA *node;
    struct colLineAnyHitSided_StructTransform *xf;
    f32 m11, m12, m20, m21, m22;
    f32 pad1, pad2, pad3, pad4, pad5;

    for (node = D_801BBC40->head, found = 0; node != NULL && found == 0; node = node->next) {
        data = (struct colLineAnyHitSided_StructData *)node->f24;
        if (data != NULL && node->f74 != NULL && (node->f2C & 0x800)) {
            xf = data->current;
            if (xf != NULL) {
                px = xf->x;
                py = xf->y;
                pz = xf->z;
                rx = xf->rx;
                ry = xf->ry;
                rz = xf->rz;
            } else {
                xf = data->base;
                px = xf->x;
                py = xf->y;
                pz = xf->z;
                rx = xf->rx;
                ry = xf->ry;
                rz = xf->rz;
            }
            first.node = (colAnyHitTreeFront_Node *)node->f74;
            if (rx == 0 && ry == 0 && rz == 0) {
                colLineAnyHitSided_TRANSLATE(first, px, py, pz);
            } else {
                t = -rx;
                sa = func_8001EAD0(t);
                ca = func_8001EB64(t);
                t = -ry;
                sb = func_8001EAD0(t);
                cb = func_8001EB64(t);
                t = -rz;
                sc = func_8001EAD0(t);
                cc = func_8001EB64(t);
                m00 = cc * cb;
                m22 = cb * ca;
                m01 = -sc * cb;
                m12 = -cb * sa;
                m10 = sc * ca + cc * sb * sa;
                m21 = cc * sa + sc * sb * ca;
                m20 = sc * sa - cc * sb * ca;
                m11 = cc * ca - sc * sb * sa;
                tx = -px * m00 - py * m01 - pz * sb;
                ty = -px * m10 - py * m11 - pz * m12;
                tz = -px * m20 - py * m21 - pz * m22;
                first.a[0] = m00 * x0 + m01 * y0 + sb * z0 + tx;
                first.a[1] = m10 * x0 + m11 * y0 + m12 * z0 + ty;
                first.a[2] = m20 * x0 + m21 * y0 + m22 * z0 + tz;
                first.b[0] = m00 * x1 + m01 * y1 + sb * z1 + tx;
                first.b[1] = m10 * x1 + m11 * y1 + m12 * z1 + ty;
                first.b[2] = m20 * x1 + m21 * y1 + m22 * z1 + tz;
            }
            second.node = (colAnyHitTreeFront_Node *)node->f74;
            second.a[0] = first.b[0];
            second.a[1] = first.b[1];
            second.a[2] = first.b[2];
            second.b[0] = first.a[0];
            second.b[1] = first.a[1];
            second.b[2] = first.a[2];
            if ((arg0 & 0x11) == 1 && colAnyHitTreeFront(&first) != 0) {
                return 1;
            }
            if ((arg0 & 0x11) == 0x10 && colAnyHitTreeFront((colAnyHitTreeFront_Arg *)&second) != 0) {
                return 1;
            }
            if ((arg0 & 0x11) == 0x11 && colAnyHitTreeBoth((colAnyHitTreeBoth_Arg *)&first) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
