#include "common.h"


struct func_8010A6A0_StructNode {
    u8 pad[8];
    s16 min[3], max[3];
};
struct func_8010A6A0_StructVec {
    f32 x, y, z;
};
struct func_8010A6A0_StructArg {
    struct func_8010A6A0_StructNode *node;
    struct func_8010A6A0_StructVec a, b;
};

#define LOOP(n, mn, mx, A, B, Dn, Dp, mnp, mxp, Ap, Dq, mnq, mxq, Aq, COND) \
    for (i = 0; COND; i++) { \
        if (i == 0) { n = 1.0f; d = -mn; } \
        if (i == 1) { n = -1.0f; d = mn; } \
        if (i == 2) { n = 1.0f; d = -mx; } \
        if (i == 3) { n = -1.0f; d = mx; } \
        denom = n * Dn; \
        if (denom < 0.0f) { \
            numer = -n * A - d; \
            t = -(d / n); \
            if ((A <= t && t <= B) || (B <= t && t <= A)) { \
                p = Dp * numer; \
                if (p <= (mnp - Ap) * denom && (mxp - Ap) * denom <= p) { \
                    p = Dq * numer; \
                    if (p <= (mnq - Aq) * denom && (mxq - Aq) * denom <= p) { \
                        ratio = numer / denom; \
                        dist = (dx * dx + dy * dy + dz * dz) * ratio * ratio; \
                        if (dist < best) best = dist; \
                    } \
                } \
            } \
        } \
    }

#define AX arg0->a.x
#define AY arg0->a.y
#define AZ arg0->a.z
#define BX arg0->b.x
#define BY arg0->b.y
#define BZ arg0->b.z

f32 func_8010A6A0(struct func_8010A6A0_StructArg *arg0) {
    f32 denom, numer;
    f32 best;
    f32 t, p, ratio, dist;
    s32 i;
    f32 dx, dy, dz;
    f32 nx, ny, nz, d;
    f32 minx, miny, minz, maxx, maxy, maxz;

    dx = BX - AX;
    dy = BY - AY;
    dz = BZ - AZ;
    best = 2147483648.0f;
    minx = arg0->node->min[0];
    miny = arg0->node->min[1];
    minz = arg0->node->min[2];
    maxx = arg0->node->max[0];
    maxy = arg0->node->max[1];
    maxz = arg0->node->max[2];
    if (minx <= AX && AX <= maxx && miny <= AY && AY <= maxy && minz <= AZ && AZ <= maxz) {
        best = 0.0f;
    } else {
        LOOP(nx, minx, maxx, AX, BX, dx, dy, miny, maxy, AY, dz, minz, maxz, AZ, i < 4)
        LOOP(ny, miny, maxy, AY, BY, dy, dx, minx, maxx, AX, dz, minz, maxz, AZ, i < 4)
        LOOP(nz, minz, maxz, AZ, BZ, dz, dx, minx, maxx, AX, dy, miny, maxy, AY, i != 4)
    }
    if (best == 2147483648.0f) best = -1.0f;
    return best;
}
