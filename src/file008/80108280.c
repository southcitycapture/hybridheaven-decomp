#define colLineNearestHit colLineNearestHit__merge_frozen
#include "common.h"

extern s32 gColRoomMesh;

struct roomGetAreaRoomCode_StructB { u8 pad0[8]; struct roomGetAreaRoomCode_StructA *head; };
struct roomGetAreaRoomCode_StructA {
    struct roomGetAreaRoomCode_StructA *next;
    u8 pad4[0x20];
    s32 f24;
    u8 pad28[4];
    s32 f2C;
    u8 pad30[0x44];
    u8 *f74;
};
struct roomGetAreaRoomCode_StructC {
    u8 pad0[4];
    u16 f4;
    u8 pad6[0x4A];
    struct roomGetAreaRoomCode_StructB *f50;
};
extern struct roomGetAreaRoomCode_StructC D_801BBBF0;
extern s32 roomGetStartRoom();

s32 roomGetAreaRoomCode(void)
{
  struct roomGetAreaRoomCode_StructA *s0;
  s32 a0;
  s32 s1;
  u8 *p;
  gColRoomMesh = 0;
  s0 = D_801BBBF0.f50->head;
  a0 = 0;
  if (s0 != 0)
  {
    do
    {
      if (s0->f24 != 0)
      {
        p = s0->f74;
        if (((p != 0) && (s0->f2C & 0x800)) && (s0->f74[0] == 0xFD))
        {
          gColRoomMesh = (s32) s0;
          s1 = roomGetStartRoom(a0) & 0xFFFF;
          a0 = (((roomGetStartRoom() % 10) + ((s1 / 10) << 8)) + 0x101) & 0xFFFF;
          if (D_801BBBF0.f4 >= 0x64)
          {
            a0 = 0;
          }
        }
      }
      s0 = s0->next;
    }
    while (s0 != 0);
  }
  return a0;
}

s32 colFilterAll(s32 arg0);
extern void (*gColSurfaceFilter)(void);

extern s32 colLineNearestHit(f32, f32, f32, f32, f32, f32);
extern s32 D_801BBF7C;

s32 colLineTestRoomMesh(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    s32 var_v1;

    roomGetAreaRoomCode();
    gColSurfaceFilter = colFilterAll;
    var_v1 = colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
    if (D_801BBF7C != gColRoomMesh) {
        var_v1 = 0;
    }
    return var_v1;
}





s32 func_8010843C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterAll;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}

s32 colFilterBattle(s32 arg0);
s32 colFilterBattle(s32 arg0);




s32 colLineTestBattle(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterBattle;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}

s32 colFilterCamera(s32 arg0);
s32 colFilterCamera(s32 arg0);




s32 func_801084C4(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterCamera;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}

#define colFilterCamAvoid colFilterCamAvoid__decl114
s32 colFilterCamAvoid(s32 arg0);
#define colFilterCamAvoid colFilterCamAvoid__decl115
s32 colFilterCamAvoid(s32 arg0);

#undef colFilterCamAvoid
s32 colFilterCamAvoid(u8 arg0);

#undef colFilterCamAvoid


s32 colLineTestCamAvoid(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterCamAvoid;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}
#define colFilterCamAvoid colFilterCamAvoid__decl115
#undef colFilterCamAvoid

s32 colFilterEnemy(s32 arg0);
s32 colFilterEnemy(s32 arg0);




s32 func_8010854C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterEnemy;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}

s32 colFilterPlayer(s32 arg0);
s32 colFilterPlayer(s32 arg0);



s32 colLineTestPlayer(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterPlayer;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}


#define colLineAnyHitSided colLineAnyHitSided__decl168
extern s32 colLineAnyHitSided(u8, f32, f32, f32, f32, f32, f32);
#define colFilterAnyHit colFilterAnyHit__decl159
extern s32 colFilterAnyHit(u8);

s32 colLineAnyHit(u8 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    gColSurfaceFilter = colFilterAnyHit;
    return colLineAnyHitSided(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}
#undef colLineAnyHitSided
#undef colFilterAnyHit


#define colPointTestMovingCore colPointTestMovingCore__decl179
extern s32 colPointTestMovingCore(f32, f32);

s32 colPointTestMoving(f32 arg0, f32 arg1, s32 arg2) {
    gColSurfaceFilter = (void (*)(void)) colFilterAll;
    return colPointTestMovingCore(arg0, arg1);
}
#undef colPointTestMovingCore


s32 colFilterAll(s32 arg0) {
    return 1;
}

#define gColSkipBattle gColSkipBattle__colFilterBattle

extern u8 gColSkipBattle[];

#undef gColSkipBattle
#define gColSkipBattle gColSkipBattle__colFilterBattle_03fa71b3


extern u8 gColSkipBattle[];

s32 colFilterBattle(s32 arg0) {
    s32 i;
    s32 *p = &arg0;

    arg0 = (u8)*p;
    for (i = 0; gColSkipBattle[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipBattle[i]) {
            return 0;
        }
    }
    return 1;
}
#undef gColSkipBattle
#define gColSkipBattle gColSkipBattle__colFilterBattle
#undef gColSkipBattle

#define gColSkipCamera gColSkipCamera__colFilterCamera

extern u8 gColSkipCamera[];

#undef gColSkipCamera
#define gColSkipCamera gColSkipCamera__colFilterCamera_a45cab9e


extern u8 gColSkipCamera[];

s32 colFilterCamera(s32 arg0) {
    s32 i;
    s32 *value = &arg0;

    *value = (u8)*value;
    for (i = 0; gColSkipCamera[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipCamera[i]) {
            return 0;
        }
    }
    return 1;
}
#undef gColSkipCamera
#define gColSkipCamera gColSkipCamera__colFilterCamera
#undef gColSkipCamera

#define gColSkipCamAvoid gColSkipCamAvoid__colFilterCamAvoid

extern u8 gColSkipCamAvoid[];

s32 colFilterCamAvoid(u8 arg0) {
    s32 i;

    for (i = 0; gColSkipCamAvoid[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipCamAvoid[i]) {
            return 0;
        }
    }
    return 1;
}
#undef gColSkipCamAvoid

#define gColSkipEnemy gColSkipEnemy__colFilterEnemy

extern u8 gColSkipEnemy[];

s32 colFilterEnemy(s32 arg0) {
    s32 i;

    arg0 = *(u32 *)&arg0 & 0xFF;
    for (i = 0; gColSkipEnemy[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipEnemy[i]) {
            return 0;
        }
    }
    return 1;
}
#undef gColSkipEnemy

#define gColSkipPlayer gColSkipPlayer__colFilterPlayer

extern u8 gColSkipPlayer[];

s32 colFilterPlayer(s32 arg0) {
    s32 i;

    arg0 = *(u32 *)&arg0 & 0xFF;
    for (i = 0; gColSkipPlayer[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipPlayer[i]) {
            return 0;
        }
    }
    return 1;
}
#undef gColSkipPlayer

#define gColSkipAnyHit gColSkipAnyHit__colFilterAnyHit

extern u8 gColSkipAnyHit[];

s32 colFilterAnyHit(u8 arg0) {
    s32 i;

    for (i = 0; gColSkipAnyHit[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipAnyHit[i]) {
            return 0;
        }
    }
    return 1;
}
#undef gColSkipAnyHit

#undef colLineNearestHit
#define B_801BBBF0 B_801BBBF0__colLineNearestHit
#define D_801BBBF0 D_801BBBF0__colLineNearestHit
#define D_801BBF68 D_801BBF68__colLineNearestHit
#define D_801BBF6C D_801BBF6C__colLineNearestHit
#define func_8001EAD0 func_8001EAD0__colLineNearestHit
#define func_8001EB64 func_8001EB64__colLineNearestHit
#define roomGetAreaRoomCode_StructA roomGetAreaRoomCode_StructA__colLineNearestHit
#define roomGetAreaRoomCode_StructB roomGetAreaRoomCode_StructB__colLineNearestHit
#define roomGetAreaRoomCode_StructC roomGetAreaRoomCode_StructC__colLineNearestHit
#define colLineTestTree colLineTestTree__colLineNearestHit
#define colLineTestTree_StructArg colLineTestTree_StructArg__colLineNearestHit
#define colLineTestTree_StructNode colLineTestTree_StructNode__colLineNearestHit
#define colHitPointBackoff colHitPointBackoff__colLineNearestHit
#define colHitPointBackoff_Struct colHitPointBackoff_Struct__colLineNearestHit
#define colPushOutOfPlane colPushOutOfPlane__colLineNearestHit
#define colPushOutOfPlane_Struct colPushOutOfPlane_Struct__colLineNearestHit
/* All six parameters are floats; context.h still declares arg2/arg3 as s32, so its prototype is renamed here. */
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
typedef struct {
    u8 pad0[0x10];
    f32 x10, x14, x18;
    u8 pad1c[8];
    f32 x24, x28, x2C, x30;
} colPushOutOfPlane_Struct;
void colPushOutOfPlane(colPushOutOfPlane_Struct *arg0, f32 *arg1, f32 *arg2, f32 *arg3);


typedef struct colLineNearestHit_StructTransform {
    u8 pad[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
} colLineNearestHit_StructTransform;
typedef struct colLineNearestHit_StructObject {
    u8 pad[0x2C];
    colLineNearestHit_StructTransform *unk2C, *unk30;
} colLineNearestHit_StructObject;
typedef struct colLineNearestHit_StructState {
    u8 pad0[0x50];
    struct roomGetAreaRoomCode_StructB *f50;
    u8 pad[0x35A - 0x54];
    u8 unk35A, unk35B;
    f32 unk35C, unk360, unk364, unk368, unk36C, unk370;
    f32 unk374, unk378, unk37C, unk380, unk384, unk388;
    struct roomGetAreaRoomCode_StructA *unk38C;
} colLineNearestHit_StructState;
typedef struct colLineNearestHit_StructQuery {
    u8 *node;
    f32 a[3], b[3];
    u8 type, pad[3];
    f32 t, n0, n1, n2;
    u8 tail[4];
} colLineNearestHit_StructQuery;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 D_801BBF68;
extern f32 D_801BBF6C;
/* D_801BBBF0 with its full layout (context.h only declares the first 0x54 bytes). */
extern colLineNearestHit_StructState B_801BBBF0;
#define G B_801BBBF0
#define obj ((colLineNearestHit_StructObject *)item->f24)

s32 colLineNearestHit(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    s32 hit;
    struct roomGetAreaRoomCode_StructA *item;
    colLineNearestHit_StructQuery q;
    f32 x, y, z;
    f32 tx, ty, tz;
    f32 px, py, pz;
    s16 angle, rx, ry, rz;
    f32 sx, sy, sz, cx, cy, cz;
    f32 nearest;
    f32 outx, outy, outz;
    u8 type;
    f32 nx, ny, nz;
    /* rotation terms; the hit block reuses them for the forward (transposed) matrix */
    f32 m00, m22, m01, m12, m10, m21, m20, m11;

    G.unk35A = 0;
    G.unk35B = 0;
    G.unk38C = NULL;
    hit = 0;
    G.unk35C = 0.0f;
    G.unk360 = 0.0f;
    G.unk364 = 0.0f;
    G.unk368 = 0.0f;
    G.unk36C = 0.0f;
    G.unk370 = 0.0f;
    G.unk374 = 0.0f;
    G.unk378 = 0.0f;
    G.unk37C = 0.0f;
    G.unk380 = 0.0f;
    G.unk384 = 0.0f;
    G.unk388 = 0.0f;
    nearest = (f32)0x80000000u;
    item = G.f50->head;
    if (item != NULL) {
        do {
            if (obj != NULL) {
                if ((item->f74 != NULL) && (item->f2C & 0x800)) {
                    if (obj->unk30 != NULL) {
                        px = obj->unk30->unk4;
                        py = obj->unk30->unk8;
                        pz = obj->unk30->unkC;
                        rx = obj->unk30->unk10;
                        ry = obj->unk30->unk12;
                        rz = obj->unk30->unk14;
                    } else {
                        px = obj->unk2C->unk4;
                        py = obj->unk2C->unk8;
                        pz = obj->unk2C->unkC;
                        rx = obj->unk2C->unk10;
                        ry = obj->unk2C->unk12;
                        rz = obj->unk2C->unk14;
                    }
                    if ((rx == 0) && (ry == 0) && (rz == 0)) {
                        q.node = item->f74;
                        q.a[0] = arg0 - px;
                        q.a[1] = arg1 - py;
                        q.a[2] = arg2 - pz;
                        q.b[0] = arg3 - px;
                        q.b[1] = arg4 - py;
                        q.b[2] = arg5 - pz;
                        if (colLineTestTree((colLineTestTree_StructArg *)&q) != 0) {
                            hit = 1;
                            if (q.t < nearest) {
                                nearest = q.t;
                                colPushOutOfPlane((colPushOutOfPlane_Struct *)&q, &x, &y, &z);
                                G.unk374 = x + px;
                                G.unk378 = y + py;
                                G.unk37C = z + pz;
                                colHitPointBackoff((colHitPointBackoff_Struct *)&q, &x, &y, &z);
                                outx = x + px;
                                outy = y + py;
                                outz = z + pz;
                                G.unk38C = item;
                                nx = q.n0;
                                ny = q.n1;
                                nz = q.n2;
                                type = q.type;
                            }
                        }
                    } else {

                        angle = -rx;
                        q.node = item->f74;
                        sx = func_8001EAD0(angle);
                        cx = func_8001EB64(angle);
                        angle = -ry;
                        sy = func_8001EAD0(angle);
                        cy = func_8001EB64(angle);
                        angle = -rz;
                        sz = func_8001EAD0(angle);
                        cz = func_8001EB64(angle);
                        m00 = cz * cy;
                        m22 = cy * cx;
                        m01 = -sz * cy;
                        m12 = -cy * sx;
                        m10 = sz * cx + cz * sy * sx;
                        m21 = cz * sx + sz * sy * cx;
                        m20 = sz * sx - cz * sy * cx;
                        m11 = cz * cx - sz * sy * sx;
                        tx = (-px * m00 - py * m01) - pz * sy;
                        ty = (-px * m10 - py * m11) - pz * m12;
                        tz = (-px * m20 - py * m21) - pz * m22;
                        q.a[0] = m00 * arg0 + m01 * arg1 + sy * arg2 + tx;
                        q.a[1] = m10 * arg0 + m11 * arg1 + m12 * arg2 + ty;
                        q.a[2] = m20 * arg0 + m21 * arg1 + m22 * arg2 + tz;
                        q.b[0] = m00 * arg3 + m01 * arg4 + sy * arg5 + tx;
                        q.b[1] = m10 * arg3 + m11 * arg4 + m12 * arg5 + ty;
                        q.b[2] = m20 * arg3 + m21 * arg4 + m22 * arg5 + tz;
                        if (colLineTestTree((colLineTestTree_StructArg *)&q) != 0) {
                            hit = 1;
                            if (q.t < nearest) {

                                nearest = q.t;
                                sx = func_8001EAD0(rx);
                                cx = func_8001EB64(rx);
                                sy = func_8001EAD0(ry);
                                cy = func_8001EB64(ry);
                                sz = func_8001EAD0(rz);
                                cz = func_8001EB64(rz);
                                m00 = sx * cy;
                                m22 = cy * cx;
                                m01 = cy * cz;
                                m12 = cy * sz;
                                m10 = sx * sy * sz + cx * cz;
                                m21 = cx * sy * cz + sx * sz;
                                m20 = sx * sy * cz - cx * sz;
                                m11 = cx * sy * sz - sx * cz;
                                colPushOutOfPlane((colPushOutOfPlane_Struct *)&q, &x, &y, &z);
                                G.unk374 = m01 * x + m20 * y + m21 * z + px;
                                D_801BBF68 = m12 * x + m10 * y + m11 * z + py;
                                D_801BBF6C = -sy * x + m00 * y + m22 * z + pz;
                                colHitPointBackoff((colHitPointBackoff_Struct *)&q, &x, &y, &z);
                                outx = m01 * x + m20 * y + m21 * z + px;
                                outy = m12 * x + m10 * y + m11 * z + py;
                                outz = -sy * x + m00 * y + m22 * z + pz;
                                nx = m01 * q.n0 + m20 * q.n1 + m21 * q.n2;
                                ny = m12 * q.n0 + m10 * q.n1 + m11 * q.n2;
                                nz = -sy * q.n0 + m00 * q.n1 + m22 * q.n2;
                                G.unk38C = item;
                                type = q.type;
                            }
                        }
                    }
                }
            }
            item = item->next;
        } while (item != NULL);
    }
    if (hit != 0) {
        item = G.f50->head;
        if (item != NULL) {
            do {
                if (obj != NULL) {
                    if ((item->f74 != NULL) && (item->f2C & 0x800)) {
                        if (obj->unk30 != NULL) {
                            px = obj->unk30->unk4;
                            py = obj->unk30->unk8;
                            pz = obj->unk30->unkC;
                            rx = obj->unk30->unk10;
                            ry = obj->unk30->unk12;
                            rz = obj->unk30->unk14;
                        } else {
                            px = obj->unk2C->unk4;
                            py = obj->unk2C->unk8;
                            pz = obj->unk2C->unkC;
                            rx = obj->unk2C->unk10;
                            ry = obj->unk2C->unk12;
                            rz = obj->unk2C->unk14;
                        }
                        if ((rx == 0) && (ry == 0) && (rz == 0)) {
                            q.node = item->f74;
                            q.a[0] = arg0 - px;
                            q.a[1] = arg1 - py;
                            q.a[2] = arg2 - pz;
                            q.b[0] = G.unk374 - px;
                            q.b[1] = G.unk378 - py;
                            q.b[2] = G.unk37C - pz;
                        } else {

                            angle = -rx;
                            q.node = item->f74;
                            sx = func_8001EAD0(angle);
                            cx = func_8001EB64(angle);
                            angle = -ry;
                            sy = func_8001EAD0(angle);
                            cy = func_8001EB64(angle);
                            angle = -rz;
                            sz = func_8001EAD0(angle);
                            cz = func_8001EB64(angle);
                            m00 = cz * cy;
                            m22 = cy * cx;
                            m01 = -sz * cy;
                            m12 = -cy * sx;
                            m10 = sz * cx + cz * sy * sx;
                            m21 = cz * sx + sz * sy * cx;
                            m20 = sz * sx - cz * sy * cx;
                            m11 = cz * cx - sz * sy * sx;
                            tx = (-px * m00 - py * m01) - pz * sy;
                            ty = (-px * m10 - py * m11) - pz * m12;
                            tz = (-px * m20 - py * m21) - pz * m22;
                            q.a[0] = m00 * arg0 + m01 * arg1 + sy * arg2 + tx;
                            q.a[1] = m10 * arg0 + m11 * arg1 + m12 * arg2 + ty;
                            q.a[2] = m20 * arg0 + m21 * arg1 + m22 * arg2 + tz;
                            q.b[0] = m00 * G.unk374 + m01 * G.unk378 + sy * G.unk37C + tx;
                            q.b[1] = m10 * G.unk374 + m11 * G.unk378 + m12 * G.unk37C + ty;
                            q.b[2] = m20 * G.unk374 + m21 * G.unk378 + m22 * G.unk37C + tz;
                        }
                        if (colLineTestTree((colLineTestTree_StructArg *)&q) != 0) {
                            G.unk374 = outx;
                            G.unk378 = outy;
                            G.unk37C = outz;
                        }
                    }
                }
                item = item->next;
            } while (item != NULL);
        }
        G.unk368 = G.unk374 - arg3;
        G.unk36C = G.unk378 - arg4;
        G.unk370 = G.unk37C - arg5;
        G.unk35C = nx;
        G.unk360 = ny;
        G.unk364 = nz;
        G.unk35A = type & 0x3F;
        G.unk35B = type >> 6;
        G.unk380 = outx;
        G.unk384 = outy;
        G.unk388 = outz;
    }
    return hit;
}
#undef G
#undef obj
#undef B_801BBBF0
#undef D_801BBBF0
#undef D_801BBF68
#undef D_801BBF6C
#undef func_8001EAD0
#undef func_8001EB64
#undef roomGetAreaRoomCode_StructA
#undef roomGetAreaRoomCode_StructB
#undef roomGetAreaRoomCode_StructC
#undef colLineTestTree
#undef colLineTestTree_StructArg
#undef colLineTestTree_StructNode
#undef colHitPointBackoff
#undef colHitPointBackoff_Struct
#undef colPushOutOfPlane
#undef colPushOutOfPlane_Struct
#define colLineNearestHit colLineNearestHit__merge_frozen

#define D_801BBBF0 D_801BBBF0__colPointTestMovingCore
#define D_801BBF50 D_801BBF50__colPointTestMovingCore
#define D_801BBF54 D_801BBF54__colPointTestMovingCore
#define D_801BBF64 D_801BBF64__colPointTestMovingCore
#define D_801BBF68 D_801BBF68__colPointTestMovingCore
#define D_801BBF6C D_801BBF6C__colPointTestMovingCore
#define D_801BBF70 D_801BBF70__colPointTestMovingCore
#define D_801BBF74 D_801BBF74__colPointTestMovingCore
#define D_801BBF78 D_801BBF78__colPointTestMovingCore
#define func_8001EAD0 func_8001EAD0__colPointTestMovingCore
#define func_8001EB64 func_8001EB64__colPointTestMovingCore
#define roomGetAreaRoomCode_StructA roomGetAreaRoomCode_StructA__colPointTestMovingCore
#define roomGetAreaRoomCode_StructB roomGetAreaRoomCode_StructB__colPointTestMovingCore
#define roomGetAreaRoomCode_StructC roomGetAreaRoomCode_StructC__colPointTestMovingCore
#define colFilterCamAvoid colFilterCamAvoid__colPointTestMovingCore
#define colFilterAnyHit colFilterAnyHit__colPointTestMovingCore
#define colLineTestTree colLineTestTree__colPointTestMovingCore
#define colLineTestTree_StructArg colLineTestTree_StructArg__colPointTestMovingCore
#define colLineTestTree_StructNode colLineTestTree_StructNode__colPointTestMovingCore
#define colHitPointBackoff colHitPointBackoff__colPointTestMovingCore
#define colHitPointBackoff_Struct colHitPointBackoff_Struct__colPointTestMovingCore
#define colPushOutOfPlane colPushOutOfPlane__colPointTestMovingCore
#define colFilterCamAvoid colFilterCamAvoid_early
#define colFilterAnyHit colFilterAnyHit_early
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
#undef G_
#undef ABS
#undef D_801BBBF0
#undef D_801BBF50
#undef D_801BBF54
#undef D_801BBF64
#undef D_801BBF68
#undef D_801BBF6C
#undef D_801BBF70
#undef D_801BBF74
#undef D_801BBF78
#undef func_8001EAD0
#undef func_8001EB64
#undef roomGetAreaRoomCode_StructA
#undef roomGetAreaRoomCode_StructB
#undef roomGetAreaRoomCode_StructC
#undef colFilterCamAvoid
#undef colFilterAnyHit
#undef colLineTestTree
#undef colLineTestTree_StructArg
#undef colLineTestTree_StructNode
#undef colHitPointBackoff
#undef colHitPointBackoff_Struct
#undef colPushOutOfPlane

#define D_801BBC40 D_801BBC40__colLineAnyHitSided
#define func_8001EAD0 func_8001EAD0__colLineAnyHitSided
#define func_8001EB64 func_8001EB64__colLineAnyHitSided
#define roomGetAreaRoomCode_StructA roomGetAreaRoomCode_StructA__colLineAnyHitSided
#define roomGetAreaRoomCode_StructB roomGetAreaRoomCode_StructB__colLineAnyHitSided
#define colAnyHitTreeFront colAnyHitTreeFront__colLineAnyHitSided
#define colAnyHitTreeFront_Arg colAnyHitTreeFront_Arg__colLineAnyHitSided
#define colAnyHitTreeFront_Node colAnyHitTreeFront_Node__colLineAnyHitSided
#define colAnyHitTreeBoth colAnyHitTreeBoth__colLineAnyHitSided
#define colAnyHitTreeBoth_Arg colAnyHitTreeBoth_Arg__colLineAnyHitSided
#define colAnyHitTreeBoth_Node colAnyHitTreeBoth_Node__colLineAnyHitSided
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
#undef colLineAnyHitSided_TRANSLATE
#undef D_801BBC40
#undef func_8001EAD0
#undef func_8001EB64
#undef roomGetAreaRoomCode_StructA
#undef roomGetAreaRoomCode_StructB
#undef colAnyHitTreeFront
#undef colAnyHitTreeFront_Arg
#undef colAnyHitTreeFront_Node
#undef colAnyHitTreeBoth
#undef colAnyHitTreeBoth_Arg
#undef colAnyHitTreeBoth_Node



struct colSegmentBoxDistSq_StructNode {
    u8 pad[8];
    s16 min[3], max[3];
};
struct colSegmentBoxDistSq_StructArg {
    struct colSegmentBoxDistSq_StructNode *node;
    Vec3f a, b;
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

f32 colSegmentBoxDistSq(struct colSegmentBoxDistSq_StructArg *arg0) {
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
#undef LOOP
#undef AX
#undef AY
#undef AZ
#undef BX
#undef BY
#undef BZ

#define colRayCast colRayCast__colLineTestTree
#define colFilterCamAvoid colFilterCamAvoid_ctx38
#define colFilterAnyHit colFilterAnyHit_ctx48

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
extern s32 colRayCast();

#undef colRayCast
#define colLineTestTree_StructArg colLineTestTree_StructArg__colLineTestTree_1562c122
#define colLineTestTree_StructNode colLineTestTree_StructNode__colLineTestTree_1562c122
#define colRayCast colRayCast__colLineTestTree_1562c122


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
extern s32 colRayCast();

s32 colLineTestTree(colLineTestTree_StructArg *arg0)
{
    s32 result;
    f32 firstX, secondX, firstY, secondY, firstZ;
    s16 minY, minX;
    f32 secondZ;
    s16 maxX, minZ, maxY;
    s32 maxZ;
    colLineTestTree_StructNode *node;
    colLineTestTree_StructNode *start;

    arg0->distance = 2147483648.0f;
    result = 0;
    while (arg0->node->type == 0xFD) {
        arg0->node++;
    }
    if (arg0->node->type == 0xFE) {
        node = arg0->node;
        firstX = arg0->a[0];
        secondX = arg0->b[0];
        if (firstX < secondX) {
            minX = (s16)firstX;
            maxX = (s16)secondX;
        } else {
            minX = (s16)secondX;
            maxX = (s16)firstX;
        }
        firstY = arg0->a[1];
        secondY = arg0->b[1];
        if (firstY < secondY) {
            minY = (s16)firstY;
            maxY = (s16)secondY;
        } else {
            minY = (s16)secondY;
            maxY = (s16)firstY;
        }
        firstZ = arg0->a[2];
        secondZ = arg0->b[2];
        if (firstZ < secondZ) {
            minZ = (s16)firstZ;
            maxZ = (s16)secondZ;
        } else {
            minZ = (s16)secondZ;
            maxZ = (s16)firstZ;
        }
        start = arg0->node;
        if (start->type != 0xFF) {
            do {
                if (maxX >= node->min[0] && node->max[0] >= minX &&
                    maxY >= node->min[1] && node->max[1] >= minY &&
                    maxZ >= node->min[2] && node->max[2] >= minZ) {
                    arg0->node = start + node->next;
                    if (colRayCast(arg0)) {
                        result = 1;
                    }
                }
                node++;
            } while (node->type != 0xFF);
        }
    } else {
        if (colRayCast(arg0)) {
            result = 1;
        }
    }
    return result;
}
#undef colLineTestTree_StructArg
#undef colLineTestTree_StructNode
#undef colRayCast
#define colRayCast colRayCast__colLineTestTree
#undef colFilterCamAvoid
#undef colFilterAnyHit
#undef colRayCast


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

extern s32 colAnyHitTrisFront();

s32 colAnyHitTreeFront(colAnyHitTreeFront_Arg *arg0) {
    colAnyHitTreeFront_Node *base;
    s32 i;
    s32 stride;
    s16 x0, y0, z0, x1, y1, z1;

    if (arg0->node->type == 0xFD) {
        arg0->node++;
    }
    if (arg0->node->type == 0xFE) {
        stride = 0x14;
        if (arg0->a[0] < arg0->b[0]) {
            x0 = arg0->a[0];
            x1 = arg0->b[0];
        } else {
            x0 = arg0->b[0];
            x1 = arg0->a[0];
        }
        if (arg0->a[1] < arg0->b[1]) {
            y0 = arg0->a[1];
            y1 = arg0->b[1];
        } else {
            y0 = arg0->b[1];
            y1 = arg0->a[1];
        }
        if (arg0->a[2] < arg0->b[2]) {
            z0 = arg0->a[2];
            z1 = arg0->b[2];
        } else {
            z0 = arg0->b[2];
            z1 = arg0->a[2];
        }
        base = arg0->node;
        for (i = 0; base[i].type != 0xFF; i++) {
            if (x1 >= base[i].min[0] && base[i].max[0] >= x0 && y1 >= base[i].min[1] && base[i].max[1] >= y0 &&
                z1 >= base[i].min[2] && base[i].max[2] >= z0) {
                arg0->node = &base[i];
                stride = base[i].next;
                arg0->node = &base[stride];
                if (colAnyHitTrisFront(arg0) != 0) {
                    return 1;
                }
            }
        }
    } else if (colAnyHitTrisFront(arg0) != 0) {
        return 1;
    }
    return 0;
}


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

extern s32 colAnyHitTrisBoth();

s32 colAnyHitTreeBoth(colAnyHitTreeBoth_Arg *arg0) {
    colAnyHitTreeBoth_Node *base;
    s32 i;
    s32 stride;
    s16 x0, y0, z0, x1, y1, z1;

    if (arg0->node->type == 0xFD) {
        arg0->node++;
    }
    if (arg0->node->type == 0xFE) {
        stride = 0x14;
        if (arg0->a[0] < arg0->b[0]) {
            x0 = arg0->a[0];
            x1 = arg0->b[0];
        } else {
            x0 = arg0->b[0];
            x1 = arg0->a[0];
        }
        if (arg0->a[1] < arg0->b[1]) {
            y0 = arg0->a[1];
            y1 = arg0->b[1];
        } else {
            y0 = arg0->b[1];
            y1 = arg0->a[1];
        }
        if (arg0->a[2] < arg0->b[2]) {
            z0 = arg0->a[2];
            z1 = arg0->b[2];
        } else {
            z0 = arg0->b[2];
            z1 = arg0->a[2];
        }
        base = arg0->node;
        for (i = 0; base[i].type != 0xFF; i++) {
            if (x1 >= base[i].min[0] && base[i].max[0] >= x0 && y1 >= base[i].min[1] && base[i].max[1] >= y0 &&
                z1 >= base[i].min[2] && base[i].max[2] >= z0) {
                arg0->node = &base[i];
                stride = base[i].next;
                arg0->node = &base[stride];
                if (colAnyHitTrisBoth(arg0) != 0) {
                    return 1;
                }
            }
        }
    } else if (colAnyHitTrisBoth(arg0) != 0) {
        return 1;
    }
    return 0;
}


typedef struct {
    u8 pad0[4];
    f32 f4, f8, fC, f10, f14, f18;
    u8 pad1c[8];
    f32 f24, f28, f2C, f30;
} colHitPointBackoff_Struct;

extern f32 func_8002FC20(f32);

void colHitPointBackoff(colHitPointBackoff_Struct *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 dx, dy, dz, len, t, den, pa, pb, k;

    dx = arg0->f10 - arg0->f4;
    dy = arg0->f14 - arg0->f8;
    dz = arg0->f18 - arg0->fC;
    len = func_8002FC20(dx * dx + dy * dy + dz * dz);
    den = arg0->f24 * dx + arg0->f28 * dy + arg0->f2C * dz;
    t = ((((-arg0->f24 * arg0->f4) - arg0->f28 * arg0->f8) - arg0->f2C * arg0->fC) - arg0->f30) / den;
    k = len * 4.0f;
    *arg1 = (arg0->f4 + dx * t) - dx / k;
    *arg2 = (arg0->f8 + dy * t) - dy / k;
    *arg3 = (arg0->fC + dz * t) - dz / k;
}

#define func_8002FC20 func_8002FC20__colPushOutOfPlane


typedef struct {
    u8 pad0[0x10];
    f32 x10, x14, x18;
    u8 pad1c[8];
    f32 x24, x28, x2C, x30;
} colPushOutOfPlane_Struct;
extern f32 func_8002FC20(f32, f32);

void colPushOutOfPlane(colPushOutOfPlane_Struct *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 sq;
    f32 t;
    f32 d;
    f32 dx, dy, dz;

    sq = (arg0->x24 * arg0->x24) + (arg0->x28 * arg0->x28) + (arg0->x2C * arg0->x2C);
    t = ((((-arg0->x24 * arg0->x10) - (arg0->x28 * arg0->x14)) - (arg0->x2C * arg0->x18)) - arg0->x30) / sq;
    d = func_8002FC20(sq, arg0->x24) * 4.0f;
    dx = arg0->x24 / d;
    dy = arg0->x28 / d;
    dz = arg0->x2C / d;
    *arg1 = arg0->x10 + (arg0->x24 * t) + dx;
    *arg2 = arg0->x14 + (arg0->x28 * t) + dy;
    *arg3 = arg0->x18 + (arg0->x2C * t) + dz;
}
#undef func_8002FC20

#define ax arg0->a.x
#define ay arg0->a.y
#define az arg0->a.z
#define bx arg0->b.x
#define by arg0->b.y
#define bz arg0->b.z
#define x0 p[0]
#define x1 p[3]
#define e1x (x1 - x0)
#define y0 p[1]
#define y1 p[4]
#define e1y (y1 - y0)
#define z0 p[2]
#define z1 p[5]
#define e1z (z1 - z0)
#define x2 p[6]
#define e2x (x2 - x0)
#define y2 p[7]
#define e2y (y2 - y0)
#define z2 p[8]
#define e2z (z2 - z0)
#define x0f ((f32)x0)
#define x1f ((f32)x1)
#define x2f ((f32)x2)
#define y0f ((f32)y0)
#define y1f ((f32)y1)
#define y2f ((f32)y2)
#define z0f ((f32)z0)
#define z1f ((f32)z1)
#define z2f ((f32)z2)


typedef struct {
    u8 type;
    u8 pad1;
    s16 v[9];
} colRayCast_Node;

typedef struct colRayCast_StructArg {
    colRayCast_Node *node;
    f32 x, y, z;
    f32 ex, ey, ez;
    u8 type;
    u8 pad[3];
    f32 distance;
    f32 nx, ny, nz, d;
} colRayCast_StructArg;

#define x0 p[0]
#define y0 p[1]
#define z0 p[2]
#define x1 p[3]
#define y1 p[4]
#define z1 p[5]
#define x2 p[6]
#define y2 p[7]
#define z2 p[8]
#define x0f ((f32)x0)
#define y0f ((f32)y0)
#define z0f ((f32)z0)
#define x1f ((f32)x1)
#define y1f ((f32)y1)
#define z1f ((f32)z1)
#define x2f ((f32)x2)
#define y2f ((f32)y2)
#define z2f ((f32)z2)
#define ax arg0->x
#define ay arg0->y
#define az arg0->z
#define bx arg0->ex
#define by arg0->ey
#define bz arg0->ez
#define e1x (x1 - x0)
#define e1y (y1 - y0)
#define e1z (z1 - z0)
#define e2x (x2 - x0)
#define e2y (y2 - y0)
#define e2z (z2 - z0)

s32 colRayCast(colRayCast_StructArg *arg0) {
    s32 offset;
    s32 result;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 md;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 ly;
    f32 num;
    f32 den;
    f32 ty;
    f32 mx1;
    f32 my1;
    f32 mz1;
    f32 md1;
    f32 s1;
    s16 *p;
    f32 tx;
    f32 lx;
    f32 tz;
    f32 lz;
    f32 s2;
    f32 md2;
    f32 minx;
    f32 miny;
    f32 minz;
    f32 maxx;
    f32 maxy;
    f32 maxz;
    s16 lo0, hi0, lo1, hi1, lo2, hi2;

    if (arg0->x < arg0->ex) {
        minx = arg0->x;
        maxx = arg0->ex;
    } else {
        minx = arg0->ex;
        maxx = arg0->x;
    }
    if (arg0->y < arg0->ey) {
        miny = arg0->y;
        maxy = arg0->ey;
    } else {
        miny = arg0->ey;
        maxy = arg0->y;
    }
    if (arg0->z < arg0->ez) {
        minz = arg0->z;
        maxz = arg0->ez;
    } else {
        minz = arg0->ez;
        maxz = arg0->z;
    }
    result = 0;
    dx = bx - ax;
    dy = by - ay;
    dz = bz - az;
    for (offset = 0; arg0->node[offset].type != 0xFF; offset++) {
            p = &arg0->node[offset].v[0];
            if (p[0] < p[3]) {
                if (p[6] < p[3]) {
                    hi0 = p[3];
                    if (p[0] < p[6]) {
                        lo0 = p[0];
                    } else {
                        lo0 = p[6];
                    }
                } else {
                    lo0 = p[0];
                    hi0 = p[6];
                }
            } else {
                if (p[6] < p[0]) {
                    hi0 = p[0];
                    if (p[3] < p[6]) {
                        lo0 = p[3];
                    } else {
                        lo0 = p[6];
                    }
                } else {
                    lo0 = p[3];
                    hi0 = p[6];
                }
            }
            if (p[1] < p[4]) {
                if (p[7] < p[4]) {
                    hi1 = p[4];
                    if (p[1] < p[7]) {
                        lo1 = p[1];
                    } else {
                        lo1 = p[7];
                    }
                } else {
                    lo1 = p[1];
                    hi1 = p[7];
                }
            } else {
                if (p[7] < p[1]) {
                    hi1 = p[1];
                    if (p[4] < p[7]) {
                        lo1 = p[4];
                    } else {
                        lo1 = p[7];
                    }
                } else {
                    lo1 = p[4];
                    hi1 = p[7];
                }
            }
            if (p[2] < p[5]) {
                if (p[8] < p[5]) {
                    hi2 = p[5];
                    if (p[2] < p[8]) {
                        lo2 = p[2];
                    } else {
                        lo2 = p[8];
                    }
                } else {
                    lo2 = p[2];
                    hi2 = p[8];
                }
            } else {
                if (p[8] < p[2]) {
                    hi2 = p[2];
                    if (p[5] < p[8]) {
                        lo2 = p[5];
                    } else {
                        lo2 = p[8];
                    }
                } else {
                    lo2 = p[5];
                    hi2 = p[8];
                }
            }
            if (!(maxx < (f32)lo0) && !((f32)hi0 < minx) && !(maxy < (f32)lo1) && !((f32)hi1 < miny) &&
                !(maxz < (f32)lo2) && !((f32)hi2 < minz) &&
                ((s32 (*)(u8, s16 *))gColSurfaceFilter)(arg0->node[offset].type, p) != 0) {
                nx = e1y * e2z - e2y * e1z;
                ny = e2x * e1z - e1x * e2z;
                nz = e1x * e2y - e2x * e1y;
                den = nx * dx + ny * dy + nz * dz;
                if (den < 0.0f) {
                    md = -(nx * x0f + ny * y0f + z0f * nz);
                    num = -nx * ax - ny * ay - nz * az - md;
                    tx = dx * num;
                    ty = dy * num;
                    tz = dz * num;
                    lx = dx * den;
                    ly = dy * den;
                    lz = dz * den;
                    if ((tx >= 0.0f && tx <= lx) || (tx <= 0.0f && lx <= tx)) {
                        if ((ty >= 0.0f && ty <= ly) || (ty <= 0.0f && ly <= ty)) {
                            if ((tz >= 0.0f && tz <= lz) || (tz <= 0.0f && lz <= tz)) {
                                tx += ax * den;
                                ty += ay * den;
                                tz += az * den;
                                mx1 = (f32)e1y * nz - (f32)e1z * ny;
                                my1 = nx * (f32)e1z - (f32)e1x * nz;
                                mz1 = (f32)e1x * ny - (f32)e1y * nx;
                                md1 = -(mx1 * x0f + my1 * y0f + z0f * mz1);
                                s1 = mx1 * x2f + my1 * y2f + z2f * mz1 + md1;
                                s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                                if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                    mx1 = (f32)(y2 - y1) * nz - (f32)(z2 - z1) * ny;
                                    my1 = nx * (f32)(z2 - z1) - (f32)(x2 - x1) * nz;
                                    mz1 = (f32)(x2 - x1) * ny - (f32)(y2 - y1) * nx;
                                    md1 = -(mx1 * x1f + my1 * y1f + z1f * mz1);
                                    s1 = mx1 * x0f + my1 * y0f + z0f * mz1 + md1;
                                    s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                                    if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                        mx1 = (f32)(y0 - y2) * nz - (f32)(z0 - z2) * ny;
                                        my1 = nx * (f32)(z0 - z2) - (f32)(x0 - x2) * nz;
                                        mz1 = (f32)(x0 - x2) * ny - (f32)(y0 - y2) * nx;
                                        md2 = -(mx1 * x2f + my1 * y2f + z2f * mz1);
                                        s1 = mx1 * x1f + my1 * y1f + z1f * mz1 + md2;
                                        s2 = mx1 * tx + my1 * ty + mz1 * tz + md2 * den;
                                        if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                            s1 = num / den;
                                            s2 = (dx * dx + dy * dy + dz * dz) * s1 * s1;
                                            if (s2 < arg0->distance) {
                                                result = 1;
                                                arg0->distance = s2;
                                                arg0->type = arg0->node[offset].type;
                                                arg0->nx = nx;
                                                arg0->ny = ny;
                                                arg0->nz = nz;
                                                arg0->d = md;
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
    return result;
}
#undef ax
#undef ay
#undef az
#undef bx
#undef by
#undef bz
#undef x0
#undef x1
#undef e1x
#undef y0
#undef y1
#undef e1y
#undef z0
#undef z1
#undef e1z
#undef x2
#undef e2x
#undef y2
#undef e2y
#undef z2
#undef e2z
#undef x0f
#undef x1f
#undef x2f
#undef y0f
#undef y1f
#undef y2f
#undef z0f
#undef z1f
#undef z2f

#define ax arg0->a.x
#define ay arg0->a.y
#define az arg0->a.z
#define bx arg0->b.x
#define by arg0->b.y
#define bz arg0->b.z
#define x0 p[0]
#define x1 p[3]
#define e1x (x1 - x0)
#define y0 p[1]
#define y1 p[4]
#define e1y (y1 - y0)
#define z0 p[2]
#define z1 p[5]
#define e1z (z1 - z0)
#define x2 p[6]
#define e2x (x2 - x0)
#define y2 p[7]
#define e2y (y2 - y0)
#define z2 p[8]
#define e2z (z2 - z0)
#define x0f ((f32)x0)
#define x1f ((f32)x1)
#define x2f ((f32)x2)
#define y0f ((f32)y0)
#define y1f ((f32)y1)
#define y2f ((f32)y2)
#define z0f ((f32)z0)
#define z1f ((f32)z1)
#define z2f ((f32)z2)

#define x0 p[0]
#define y0 p[1]
#define z0 p[2]
#define x1 p[3]
#define y1 p[4]
#define z1 p[5]
#define x2 p[6]
#define y2 p[7]
#define z2 p[8]
#define x0f ((f32)x0)
#define y0f ((f32)y0)
#define z0f ((f32)z0)
#define x1f ((f32)x1)
#define y1f ((f32)y1)
#define z1f ((f32)z1)
#define x2f ((f32)x2)
#define y2f ((f32)y2)
#define z2f ((f32)z2)
#define ax arg0->a.x
#define ay arg0->a.y
#define az arg0->a.z
#define bx arg0->b.x
#define by arg0->b.y
#define bz arg0->b.z
#define e1x (x1 - x0)
#define e1y (y1 - y0)
#define e1z (z1 - z0)
#define e2x (x2 - x0)
#define e2y (y2 - y0)
#define e2z (z2 - z0)

typedef struct {
    u8 type;
    u8 pad1;
    s16 v[9];
} colAnyHitTrisFront_Node;


typedef struct {
    colAnyHitTrisFront_Node *node;
    Vec3f a;
    Vec3f b;
} colAnyHitTrisFront_Arg;

s32 colAnyHitTrisFront(colAnyHitTrisFront_Arg *arg0) {
    s32 off;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 ly;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 num;
    f32 ty;
    f32 den;
    f32 md;
    f32 mx1;
    f32 my1;
    f32 mz1;
    f32 md1;
    f32 s1;
    s16 *p;
    f32 tx;
    f32 lx;
    f32 tz;
    f32 lz;
    f32 s2;
    f32 md2;
    f32 minx;
    f32 miny;
    f32 minz;
    f32 maxx;
    f32 maxy;
    f32 maxz;
    s16 lo0, hi0, lo1, hi1, lo2, hi2;

    if (arg0->a.x < arg0->b.x) {
        minx = arg0->a.x;
        maxx = arg0->b.x;
    } else {
        minx = arg0->b.x;
        maxx = arg0->a.x;
    }
    if (arg0->a.y < arg0->b.y) {
        miny = arg0->a.y;
        maxy = arg0->b.y;
    } else {
        miny = arg0->b.y;
        maxy = arg0->a.y;
    }
    if (arg0->a.z < arg0->b.z) {
        minz = arg0->a.z;
        maxz = arg0->b.z;
    } else {
        minz = arg0->b.z;
        maxz = arg0->a.z;
    }
    dx = bx - ax;
    dy = by - ay;
    dz = bz - az;
    for (off = 0; arg0->node[off].type != 0xFF; off++) {
        p = &arg0->node[off].v[0];
        if (p[0] < p[3]) {
            if (p[6] < p[3]) {
                hi0 = p[3];
                if (p[0] < p[6]) {
                    lo0 = p[0];
                } else {
                    lo0 = p[6];
                }
            } else {
                lo0 = p[0];
                hi0 = p[6];
            }
        } else {
            if (p[6] < p[0]) {
                hi0 = p[0];
                if (p[3] < p[6]) {
                    lo0 = p[3];
                } else {
                    lo0 = p[6];
                }
            } else {
                lo0 = p[3];
                hi0 = p[6];
            }
        }
        if (p[1] < p[4]) {
            if (p[7] < p[4]) {
                hi1 = p[4];
                if (p[1] < p[7]) {
                    lo1 = p[1];
                } else {
                    lo1 = p[7];
                }
            } else {
                lo1 = p[1];
                hi1 = p[7];
            }
        } else {
            if (p[7] < p[1]) {
                hi1 = p[1];
                if (p[4] < p[7]) {
                    lo1 = p[4];
                } else {
                    lo1 = p[7];
                }
            } else {
                lo1 = p[4];
                hi1 = p[7];
            }
        }
        if (p[2] < p[5]) {
            if (p[8] < p[5]) {
                hi2 = p[5];
                if (p[2] < p[8]) {
                    lo2 = p[2];
                } else {
                    lo2 = p[8];
                }
            } else {
                lo2 = p[2];
                hi2 = p[8];
            }
        } else {
            if (p[8] < p[2]) {
                hi2 = p[2];
                if (p[5] < p[8]) {
                    lo2 = p[5];
                } else {
                    lo2 = p[8];
                }
            } else {
                lo2 = p[5];
                hi2 = p[8];
            }
        }
        if (!(maxx < (f32)lo0) && !((f32)hi0 < minx) && !(maxy < (f32)lo1) && !((f32)hi1 < miny) &&
            !(maxz < (f32)lo2) && !((f32)hi2 < minz) &&
            ((s32 (*)(u8, s16 *))gColSurfaceFilter)(arg0->node[off].type, p) != 0) {
        nx = e1y * e2z - e2y * e1z;
        ny = e2x * e1z - e1x * e2z;
        nz = e1x * e2y - e2x * e1y;
        den = nx * dx + ny * dy + nz * dz;
        if (den < 0.0f) {
            md = -(nx * x0f + ny * y0f + z0f * nz);
            num = -nx * ax - ny * ay - nz * az - md;
            tx = dx * num;
            ty = dy * num;
            tz = dz * num;
            lx = dx * den;
            ly = dy * den;
            lz = dz * den;
            if ((tx >= 0.0f && tx <= lx) || (tx <= 0.0f && lx <= tx)) {
                if ((ty >= 0.0f && ty <= ly) || (ty <= 0.0f && ly <= ty)) {
                    if ((tz >= 0.0f && tz <= lz) || (tz <= 0.0f && lz <= tz)) {
                        tx += ax * den;
                        ty += ay * den;
                        tz += az * den;
                        mx1 = (f32)e1y * nz - (f32)e1z * ny;
                        my1 = nx * (f32)e1z - (f32)e1x * nz;
                        mz1 = (f32)e1x * ny - (f32)e1y * nx;
                        md1 = -(mx1 * x0f + my1 * y0f + z0f * mz1);
                        s1 = mx1 * x2f + my1 * y2f + z2f * mz1 + md1;
                        s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                        if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                            mx1 = (f32)(y2 - y1) * nz - (f32)(z2 - z1) * ny;
                            my1 = nx * (f32)(z2 - z1) - (f32)(x2 - x1) * nz;
                            mz1 = (f32)(x2 - x1) * ny - (f32)(y2 - y1) * nx;
                            md1 = -(mx1 * x1f + my1 * y1f + z1f * mz1);
                            s1 = mx1 * x0f + my1 * y0f + z0f * mz1 + md1;
                            s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                            if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                mx1 = (f32)(y0 - y2) * nz - (f32)(z0 - z2) * ny;
                                my1 = nx * (f32)(z0 - z2) - (f32)(x0 - x2) * nz;
                                mz1 = (f32)(x0 - x2) * ny - (f32)(y0 - y2) * nx;
                                md2 = -(mx1 * x2f + my1 * y2f + z2f * mz1);
                                s1 = mx1 * x1f + my1 * y1f + z1f * mz1 + md2;
                                s2 = mx1 * tx + my1 * ty + mz1 * tz + md2 * den;
                                if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        }
    }
    return 0;
}
#undef ax
#undef ay
#undef az
#undef bx
#undef by
#undef bz
#undef x0
#undef x1
#undef e1x
#undef y0
#undef y1
#undef e1y
#undef z0
#undef z1
#undef e1z
#undef x2
#undef e2x
#undef y2
#undef e2y
#undef z2
#undef e2z
#undef x0f
#undef x1f
#undef x2f
#undef y0f
#undef y1f
#undef y2f
#undef z0f
#undef z1f
#undef z2f


#define x0 p[0]
#define y0 p[1]
#define z0 p[2]
#define x1 p[3]
#define y1 p[4]
#define z1 p[5]
#define x2 p[6]
#define y2 p[7]
#define z2 p[8]
#define x0f ((f32)x0)
#define y0f ((f32)y0)
#define z0f ((f32)z0)
#define x1f ((f32)x1)
#define y1f ((f32)y1)
#define z1f ((f32)z1)
#define x2f ((f32)x2)
#define y2f ((f32)y2)
#define z2f ((f32)z2)
#define ax arg0->a.x
#define ay arg0->a.y
#define az arg0->a.z
#define bx arg0->b.x
#define by arg0->b.y
#define bz arg0->b.z
#define e1x (x1 - x0)
#define e1y (y1 - y0)
#define e1z (z1 - z0)
#define e2x (x2 - x0)
#define e2y (y2 - y0)
#define e2z (z2 - z0)

typedef struct {
    u8 type;
    u8 pad1;
    s16 v[9];
} colAnyHitTrisBoth_Node;


typedef struct {
    colAnyHitTrisBoth_Node *node;
    Vec3f a;
    Vec3f b;
} colAnyHitTrisBoth_Arg;

s32 colAnyHitTrisBoth(colAnyHitTrisBoth_Arg *arg0) {
    s32 off;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 num;
    f32 ty;
    f32 tz;
    f32 den;
    f32 md;
    f32 mx1;
    f32 my1;
    f32 mz1;
    f32 md1;
    f32 s1;
    s16 *p;
    f32 tx;
    f32 lx;
    f32 ly;
    f32 lz;
    f32 s2;
    f32 md2;
    f32 minx;
    f32 miny;
    f32 minz;
    f32 maxx;
    f32 maxy;
    f32 maxz;
    s16 lo0, hi0, lo1, hi1, lo2, hi2;

    if (arg0->a.x < arg0->b.x) {
        minx = arg0->a.x;
        maxx = arg0->b.x;
    } else {
        minx = arg0->b.x;
        maxx = arg0->a.x;
    }
    if (arg0->a.y < arg0->b.y) {
        miny = arg0->a.y;
        maxy = arg0->b.y;
    } else {
        miny = arg0->b.y;
        maxy = arg0->a.y;
    }
    if (arg0->a.z < arg0->b.z) {
        minz = arg0->a.z;
        maxz = arg0->b.z;
    } else {
        minz = arg0->b.z;
        maxz = arg0->a.z;
    }
    for (off = 0; arg0->node[off].type != 0xFF; off++) {
        p = &arg0->node[off].v[0];
        if (p[0] < p[3]) {
            if (p[6] < p[3]) {
                hi0 = p[3];
                if (p[0] < p[6]) {
                    lo0 = p[0];
                } else {
                    lo0 = p[6];
                }
            } else {
                lo0 = p[0];
                hi0 = p[6];
            }
        } else {
            if (p[6] < p[0]) {
                hi0 = p[0];
                if (p[3] < p[6]) {
                    lo0 = p[3];
                } else {
                    lo0 = p[6];
                }
            } else {
                lo0 = p[3];
                hi0 = p[6];
            }
        }
        if (p[1] < p[4]) {
            if (p[7] < p[4]) {
                hi1 = p[4];
                if (p[1] < p[7]) {
                    lo1 = p[1];
                } else {
                    lo1 = p[7];
                }
            } else {
                lo1 = p[1];
                hi1 = p[7];
            }
        } else {
            if (p[7] < p[1]) {
                hi1 = p[1];
                if (p[4] < p[7]) {
                    lo1 = p[4];
                } else {
                    lo1 = p[7];
                }
            } else {
                lo1 = p[4];
                hi1 = p[7];
            }
        }
        if (p[2] < p[5]) {
            if (p[8] < p[5]) {
                hi2 = p[5];
                if (p[2] < p[8]) {
                    lo2 = p[2];
                } else {
                    lo2 = p[8];
                }
            } else {
                lo2 = p[2];
                hi2 = p[8];
            }
        } else {
            if (p[8] < p[2]) {
                hi2 = p[2];
                if (p[5] < p[8]) {
                    lo2 = p[5];
                } else {
                    lo2 = p[8];
                }
            } else {
                lo2 = p[5];
                hi2 = p[8];
            }
        }
        if (!(maxx < (f32)lo0) && !((f32)hi0 < minx) && !(maxy < (f32)lo1) && !((f32)hi1 < miny) &&
            !(maxz < (f32)lo2) && !((f32)hi2 < minz) &&
            ((s32 (*)(u8, s16 *))gColSurfaceFilter)(arg0->node[off].type, p) != 0) {
        nx = e1y * e2z - e2y * e1z;
        ny = e2x * e1z - e1x * e2z;
        nz = e1x * e2y - e2x * e1y;
        dx = bx - ax;
        dy = by - ay;
        dz = bz - az;
        den = nx * dx + ny * dy + nz * dz;
        if (den < 0.0f) {
            md = -(nx * x0f + ny * y0f + z0f * nz);
            num = -nx * ax - ny * ay - nz * az - md;
            tx = dx * num;
            ty = dy * num;
            tz = dz * num;
            lx = dx * den;
            ly = dy * den;
            lz = dz * den;
            if ((tx >= 0.0f && tx <= lx) || (tx <= 0.0f && lx <= tx)) {
                if ((ty >= 0.0f && ty <= ly) || (ty <= 0.0f && ly <= ty)) {
                    if ((tz >= 0.0f && tz <= lz) || (tz <= 0.0f && lz <= tz)) {
                        tx += ax * den;
                        ty += ay * den;
                        tz += az * den;
                        mx1 = (f32)e1y * nz - (f32)e1z * ny;
                        my1 = nx * (f32)e1z - (f32)e1x * nz;
                        mz1 = (f32)e1x * ny - (f32)e1y * nx;
                        md1 = -(mx1 * x0f + my1 * y0f + z0f * mz1);
                        s1 = mx1 * x2f + my1 * y2f + z2f * mz1 + md1;
                        s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                        if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                            mx1 = (f32)(y2 - y1) * nz - (f32)(z2 - z1) * ny;
                            my1 = nx * (f32)(z2 - z1) - (f32)(x2 - x1) * nz;
                            mz1 = (f32)(x2 - x1) * ny - (f32)(y2 - y1) * nx;
                            md1 = -(mx1 * x1f + my1 * y1f + z1f * mz1);
                            s1 = mx1 * x0f + my1 * y0f + z0f * mz1 + md1;
                            s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                            if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                mx1 = (f32)(y0 - y2) * nz - (f32)(z0 - z2) * ny;
                                my1 = nx * (f32)(z0 - z2) - (f32)(x0 - x2) * nz;
                                mz1 = (f32)(x0 - x2) * ny - (f32)(y0 - y2) * nx;
                                md1 = -(mx1 * x2f + my1 * y2f + z2f * mz1);
                                s1 = mx1 * x1f + my1 * y1f + z1f * mz1 + md1;
                                s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                                if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (den > 0.0f) {
            dx = ax - bx;
            dy = ay - by;
            dz = az - bz;
            den = nx * dx + ny * dy + nz * dz;
            md2 = -(nx * x0f + ny * y0f + z0f * nz);
            num = -nx * bx - ny * by - nz * bz - md2;
            tx = dx * num;
            ty = dy * num;
            tz = dz * num;
            lx = dx * den;
            ly = dy * den;
            lz = dz * den;
            if ((tx >= 0.0f && tx <= lx) || (tx <= 0.0f && lx <= tx)) {
                if ((ty >= 0.0f && ty <= ly) || (ty <= 0.0f && ly <= ty)) {
                    if ((tz >= 0.0f && tz <= lz) || (tz <= 0.0f && lz <= tz)) {
                        tx += bx * den;
                        ty += by * den;
                        tz += bz * den;
                        mx1 = (f32)e1y * nz - (f32)e1z * ny;
                        my1 = nx * (f32)e1z - (f32)e1x * nz;
                        mz1 = (f32)e1x * ny - (f32)e1y * nx;
                        md1 = -(mx1 * x0f + my1 * y0f + z0f * mz1);
                        s1 = mx1 * x2f + my1 * y2f + z2f * mz1 + md1;
                        s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                        if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                            mx1 = (f32)(y2 - y1) * nz - (f32)(z2 - z1) * ny;
                            my1 = nx * (f32)(z2 - z1) - (f32)(x2 - x1) * nz;
                            mz1 = (f32)(x2 - x1) * ny - (f32)(y2 - y1) * nx;
                            md1 = -(mx1 * x1f + my1 * y1f + z1f * mz1);
                            s1 = mx1 * x0f + my1 * y0f + z0f * mz1 + md1;
                            s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                            if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                mx1 = (f32)(y0 - y2) * nz - (f32)(z0 - z2) * ny;
                                my1 = nx * (f32)(z0 - z2) - (f32)(x0 - x2) * nz;
                                mz1 = (f32)(x0 - x2) * ny - (f32)(y0 - y2) * nx;
                                md1 = -(mx1 * x2f + my1 * y2f + z2f * mz1);
                                s1 = mx1 * x1f + my1 * y1f + z1f * mz1 + md1;
                                s2 = mx1 * tx + my1 * ty + mz1 * tz + md1 * den;
                                if ((s1 <= 0.0f && s2 >= 0.0f) || (s1 >= 0.0f && s2 <= 0.0f)) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        }
    }
    return 0;
}
#undef x0
#undef y0
#undef z0
#undef x1
#undef y1
#undef z1
#undef x2
#undef y2
#undef z2
#undef x0f
#undef y0f
#undef z0f
#undef x1f
#undef y1f
#undef z1f
#undef x2f
#undef y2f
#undef z2f
#undef ax
#undef ay
#undef az
#undef bx
#undef by
#undef bz
#undef e1x
#undef e1y
#undef e1z
#undef e2x
#undef e2y
#undef e2z


#undef colLineNearestHit
