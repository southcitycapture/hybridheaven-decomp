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
struct roomGetAreaRoomCode_StructC {
    u8 pad0[4];
    u16 f4;
    u8 pad6[0x4A];
    struct roomGetAreaRoomCode_StructB *f50;
};
extern struct roomGetAreaRoomCode_StructC D_801BBBF0;
s32 colFilterCamAvoid(s32 arg0);
extern void (*gColSurfaceFilter)(void);
extern void colFilterAnyHit();
typedef struct colLineTestTree_StructNode {
    u8 type;
    u8 pad1[3];
    s16 next;
    u8 pad6[2];
    s16 min[3];
    s16 max[3];
} colLineTestTree_StructNode;
typedef struct colLineTestTree_StructArg {
    colLineTestTree_StructNode *node;
    f32 a[3];
    f32 b[3];
    u8 pad1C[4];
    f32 distance;
} colLineTestTree_StructArg;
s32 colLineTestTree(colLineTestTree_StructArg *arg0);
typedef struct {
    u8 pad0[4];
    f32 f4, f8, fC, f10, f14, f18;
    u8 pad1c[8];
    f32 f24, f28, f2C, f30;
} colHitPointBackoff_Struct;
void colHitPointBackoff(colHitPointBackoff_Struct *arg0, f32 *arg1, f32 *arg2, f32 *arg3);


typedef struct colPointTestMovingCore_StructB {
    u8 pad0[4];
    f32 x, y, z;
    s16 rx, ry, rz;
} colPointTestMovingCore_StructB;

typedef struct colPointTestMovingCore_StructA {
    u8 pad0[0x2C];
    colPointTestMovingCore_StructB *b2C;
    colPointTestMovingCore_StructB *b30;
} colPointTestMovingCore_StructA;

typedef struct colPointTestMovingCore_StructN {
    struct colPointTestMovingCore_StructN *next;
    u8 pad4[0x20];
    colPointTestMovingCore_StructA *unk24;
    u8 pad28[4];
    s32 flags;
    u8 pad30[0x44];
    s32 unk74;
    f32 px, py, pz;
    s16 rx, ry, rz;
} colPointTestMovingCore_StructN;

typedef struct colPointTestMovingCore_StructG {
    u8 pad0[0x50];
    struct roomGetAreaRoomCode_StructB *unk50;
    u8 pad54[0x306];
    u8 unk35A, unk35B;
    f32 f35C, f360, f364, f368, f36C, f370, f374, f378, f37C, f380, f384, f388;
    colPointTestMovingCore_StructN *unk38C;
} colPointTestMovingCore_StructG;

#define G_ ((colPointTestMovingCore_StructG *)&D_801BBBF0)

extern f32 D_801BBF50;
extern f32 D_801BBF54;
extern f32 D_801BBF64;
extern f32 D_801BBF68;
extern f32 D_801BBF6C;
extern f32 D_801BBF70;
extern f32 D_801BBF74;
extern f32 D_801BBF78;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void colPushOutOfPlane(colHitPointBackoff_Struct *, f32 *, f32 *, f32 *);

#define ABS(x) ((x) > 0.0f ? (x) : -(x))

s32 colPointTestMovingCore(f32 arg0, f32 arg1, f32 arg2) {
    s32 ret;
    colPointTestMovingCore_StructN *n;
    colHitPointBackoff_Struct s1;
    colHitPointBackoff_Struct s2;
    f32 dx, dy, dz;
    f32 px, py, pz;
    f32 wx, wy, wz;
    f32 lx, ly, lz;
    f32 ox, oy, oz;
    f32 sx, cx, sy, cy, sz, cz;
    f32 bx, by, bz;
    s16 rx, ry, rz;
    s16 t;
    f32 nx, ny, nz;
    f32 m00, m01, m10, m11, m12, m20, m21, m22;
    f32 tx, ty, tz;

    ret = 0;
    G_->unk35A = 0;
    G_->unk35B = 0;
    G_->unk38C = NULL;
    G_->f35C = 0.0f;
    G_->f360 = 0.0f;
    G_->f364 = 0.0f;
    G_->f368 = 0.0f;
    G_->f36C = 0.0f;
    G_->f370 = 0.0f;
    G_->f374 = 0.0f;
    G_->f378 = 0.0f;
    G_->f37C = 0.0f;
    G_->f380 = 0.0f;
    G_->f384 = 0.0f;
    G_->f388 = 0.0f;
    for (n = (colPointTestMovingCore_StructN *)G_->unk50->head; n != NULL; n = n->next) {
        if (n->unk24 == NULL || n->unk74 == 0 || !(n->flags & 0x800)) {
            continue;
        }
        if (n->unk24->b30 != NULL) {
            bx = n->unk24->b30->x;
            by = n->unk24->b30->y;
            bz = n->unk24->b30->z;
            rx = n->unk24->b30->rx;
            ry = n->unk24->b30->ry;
            rz = n->unk24->b30->rz;
        } else {
            bx = n->unk24->b2C->x;
            by = n->unk24->b2C->y;
            bz = n->unk24->b2C->z;
            rx = n->unk24->b2C->rx;
            ry = n->unk24->b2C->ry;
            rz = n->unk24->b2C->rz;
        }
        dx = arg0 - n->px;
        dy = arg1 - n->py;
        dz = arg2 - n->pz;
        dx = ABS(dx);
        dy = ABS(dy);
        dz = ABS(dz);
        if (dx < 50.0f && dy < 50.0f && dz < 50.0f) {
            if ((f32)(n->rz - rz) + ((n->px - bx) + (n->py - by) + (n->pz - bz) + (f32)(n->rx - rx) + (f32)(n->ry - ry)) != 0.0f) {
                px = n->px;
                py = n->py;
                pz = n->pz;
                sx = func_8001EAD0(-n->rx);
                cx = func_8001EB64(-n->rx);
                sy = func_8001EAD0(-n->ry);
                cy = func_8001EB64(-n->ry);
                sz = func_8001EAD0(-n->rz);
                cz = func_8001EB64(-n->rz);
                m00 = cz * cy;
                m01 = -sz * cy;
                m10 = sz * cx + cz * sy * sx;
                m11 = cz * cx - sz * sy * sx;
                m12 = -cy * sx;
                m20 = sz * sx - cz * sy * cx;
                m21 = cz * sx + sz * sy * cx;
                m22 = cy * cx;
                dx = arg0 - px;
                dy = arg1 - py;
                dz = arg2 - pz;
                lx = dx * m00 + dy * m01 + dz * sy;
                ly = dx * m10 + dy * m11 + dz * m12;
                lz = dx * m20 + dy * m21 + dz * m22;

                sx = func_8001EAD0(rx);
                cx = func_8001EB64(rx);
                sy = func_8001EAD0(ry);
                cy = func_8001EB64(ry);
                sz = func_8001EAD0(rz);
                cz = func_8001EB64(rz);
                wx = cy * cz * lx + (sx * sy * cz - cx * sz) * ly + (cx * sy * cz + sx * sz) * lz + bx;
                wy = cy * sz * lx + (sx * sy * sz + cx * cz) * ly + (cx * sy * sz - sx * cz) * lz + by;
                wz = -sy * lx + sx * cy * ly + cx * cy * lz + bz;

                t = -rx;
                sx = func_8001EAD0(t);
                cx = func_8001EB64(t);
                t = -ry;
                sy = func_8001EAD0(t);
                cy = func_8001EB64(t);
                t = -rz;
                sz = func_8001EAD0(t);
                cz = func_8001EB64(t);

                *(s32 *)s1.pad0 = n->unk74;
                m00 = cz * cy;
                m10 = sz * cx + cz * sy * sx;
                m11 = cz * cx - sz * sy * sx;
                m12 = -cy * sx;
                m20 = sz * sx - cz * sy * cx;
                m22 = cy * cx;
                m21 = cz * sx + sz * sy * cx;
                m01 = -sz * cy;
                tx = -bx * m00 - by * m01 - bz * sy;
                ty = -bx * m10 - by * m11 - bz * m12;
                tz = -bx * m20 - by * m21 - bz * m22;
                lx = m00 * wx + m01 * wy + sy * wz + tx;
                ly = m10 * wx + m11 * wy + m12 * wz + ty;
                lz = m20 * wx + m21 * wy + m22 * wz + tz;
                ox = m00 * arg0 + m01 * arg1 + sy * arg2 + tx;
                oy = m10 * arg0 + m11 * arg1 + m12 * arg2 + ty;
                oz = m20 * arg0 + m21 * arg1 + m22 * arg2 + tz;
                s1.f4 = lx;
                s1.f8 = ly;
                s1.fC = lz;
                s1.f10 = ox;
                s1.f14 = oy;
                s1.f18 = oz;

                if (colLineTestTree((colLineTestTree_StructArg *)&s1) != 0) {
                    ret = 1;
                    G_->unk35A = s1.pad1c[0] & 0x3F;
                    G_->unk35B = s1.pad1c[0] >> 6;
                    nx = s1.f24;
                    ny = s1.f28;
                    nz = s1.f2C;
                    colPushOutOfPlane(&s1, &ox, &oy, &oz);
                    *(s32 *)s2.pad0 = n->unk74;
                    s2.f4 = lx;
                    s2.f8 = ly;
                    s2.fC = lz;
                    s2.f10 = ox;
                    s2.f14 = oy;
                    s2.f18 = oz;
                    if (colLineTestTree((colLineTestTree_StructArg *)&s2) != 0) {
                        G_->unk35A = s2.pad1c[0] & 0x3F;
                        G_->unk35B = s2.pad1c[0] >> 6;
                        nx = s2.f24;
                        ny = s2.f28;
                        nz = s2.f2C;
                        colHitPointBackoff(&s1, &ox, &oy, &oz);
                    }
                    sx = func_8001EAD0(rx);
                    cx = func_8001EB64(rx);
                    sy = func_8001EAD0(ry);
                    cy = func_8001EB64(ry);
                    sz = func_8001EAD0(rz);
                    cz = func_8001EB64(rz);

                    m00 = cy * cz;
                    m01 = sx * sy * cz - cx * sz;
                    m10 = cx * sy * cz + sx * sz;
                    m11 = cy * sz;
                    m12 = sx * sy * sz + cx * cz;
                    m20 = cx * sy * sz - sx * cz;
                    D_801BBF64 = m00 * ox + m01 * oy + m10 * oz + bx;
                    D_801BBF68 = m11 * ox + m12 * oy + m20 * oz + by;
                    D_801BBF6C = -sy * ox + sx * cy * oy + cx * cy * oz + bz;
                    G_->f368 = G_->f374 - arg0;
                    G_->f36C = G_->f378 - arg1;
                    G_->f370 = G_->f37C - arg2;
                    colHitPointBackoff(&s1, &ox, &oy, &oz);
                    D_801BBF70 = m00 * ox + m01 * oy + m10 * oz + bx;
                    D_801BBF74 = m11 * ox + m12 * oy + m20 * oz + by;
                    D_801BBF78 = -sy * ox + sx * cy * oy + cx * cy * oz + bz;
                    G_->f35C = m00 * nx + m01 * ny + m10 * nz;
                    D_801BBF50 = m11 * nx + m12 * ny + m20 * nz;
                    D_801BBF54 = -sy * nx + sx * cy * ny + cx * cy * nz;

                    G_->unk38C = n;
                }
            }
        }
        n->px = bx;
        n->py = by;
        n->pz = bz;
        n->rx = rx;
        n->ry = ry;
        n->rz = rz;
    }
    return ret;
}
