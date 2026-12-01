#include "common.h"
void func_8010E668(s32 arg0, s32 arg1);


typedef struct func_8010DD4C_StructObj {
    u8 pad0[0x1C];
    void (*callback)(s32, s32);
    u8 pad20[0xC];
    f32 *data;
} func_8010DD4C_StructObj;

typedef struct func_8010DD4C_Vec {
    f32 x, y, z;
} func_8010DD4C_Vec;

typedef struct func_8010DD4C_StructState {
    u8 pad0[0x32];
    s16 angle;                                  /* 0x32 */
    u8 pad34[0x4C];
    u16 pressed;                                /* 0x80 */
    u8 pad82[0x1C];
    u16 held;                                   /* 0x9E */
    u8 padA0[0x40];
    func_8010DD4C_StructObj *obj;               /* 0xE0 */
    u8 padE4[4];
    func_8010DD4C_StructObj *camera;            /* 0xE8 */
    u8 padEC[0xAC];
    func_8010DD4C_Vec pos;                                 /* 0x198 */
    u8 pad1A4[0xA8];
    func_8010DD4C_StructObj *controller;        /* 0x24C */
    u8 pad250[0x48];
    u8 active;                                  /* 0x298 */
    u8 pad299;
    s8 mode;                                    /* 0x29A */
    u8 pad29B[0x11];
    u8 collision;                               /* 0x2AC */
    u8 requested;                               /* 0x2AD */
    s8 request;                                 /* 0x2AE */
    u8 pad2AF[6];
    u8 instant;                                 /* 0x2B5 */
    u8 pad2B6[6];
    f32 eye[3][3];                              /* 0x2BC */
    u8 pad2E0[4];
    f32 at[3][3];                               /* 0x2E4 */
    u8 pad308[4];
    f32 zoom[3];                                /* 0x30C */
    u8 pad318[2];
    s16 rot[3];                                 /* 0x31A */
    u8 pad320[0x60];
    func_8010DD4C_Vec hit;                                 /* 0x380 */
    u8 pad38C[0x1A];
    u8 target;                                  /* 0x3A6 */
    u8 pad3A7;
    func_8010DD4C_Vec tpos;                                /* 0x3A8 */
} func_8010DD4C_StructState;

extern func_8010DD4C_StructState D_801BBBF0;
extern u8 D_801636F0;
extern u8 D_801636F4;
extern u8 D_801636F8;
extern u8 D_801636FC;
extern u8 D_80163700;
extern u8 D_80163750[];
extern u8 D_801637D4[];
extern u8 D_801638A0[];
extern u8 D_80163990[];
extern u8 D_80163A24[];
extern u8 D_80163AD0[];
extern u8 D_80163B40[];
extern u8 D_80163BB0[];
extern u8 D_80163C2C[];
extern u8 D_801BBF0A[];
extern f32 func_8001EB64(s16);
extern f32 func_8001EAD0(s16);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern void func_8011A0F0(void *);
extern void func_800057DC(void *, void *);

#define S D_801BBBF0
#define CAMNAME(v) ((v) == -1 ? 1 : (v) == 0 ? 2 : (v) == 1 ? 3 : (v) == 2 ? 4 : (v) == 3 ? 5 : \
    (v) == 4 ? 6 : (v) == 5 ? 7 : (v) == 6 ? 8 : (v) == 7 ? 9 : (v) == 8 ? 10 : 11)
#define COPY_CURRENT() \
    S.eye[0][0] = S.eye[0][1]; S.eye[1][0] = S.eye[1][1]; S.eye[2][0] = S.eye[2][1]; \
    S.at[0][0] = S.at[0][1]; S.at[1][0] = S.at[1][1]; S.at[2][0] = S.at[2][1]; \
    S.zoom[0] = S.zoom[1]; S.rot[0] = S.rot[1]

void func_8010DD4C(s32 arg0, s32 arg1);
void func_8010DD4C(s32 arg0, s32 arg1)
{
    static s8 D_80163740 = 2;
    static s8 D_80163744 = -1;
    static s8 D_80163748 = -1;
    s16 angle;
    s32 hit;
    f32 sine;
    f32 cosine;

    if (S.held & 0x10) {
        if (S.pressed & 0x10) D_801636F0 ^= 1;
        if (S.pressed & 8) D_801636F4 ^= 1;
        if (S.pressed & 4) D_801636F8 ^= 1;
        if (S.pressed & 2) D_801636FC ^= 1;
        if (S.pressed & 1) D_80163700 ^= 1;
    }
    if (S.requested) {
        D_80163740 = S.request;
    }
    if (S.controller->callback == NULL || (S.requested && D_80163740 != D_80163744)) {
    if (S.controller->callback == NULL) {
        if (!S.active) {
            S.at[0][1] = S.pos.x;
            S.at[1][1] = S.pos.y + 15.0;
            S.rot[1] = 0;
            angle = (s16)(0x800 - S.angle) & 0x1FFF;
            S.at[2][1] = S.pos.z;
            S.zoom[1] = 35.0f;
            if (S.target) {
                hit = func_8010843C(S.pos.x, S.pos.y + 15.0, S.pos.z, S.tpos.x, S.pos.y + 15.0 + 2.0, S.tpos.z);
                if (hit == 1) {
                    S.eye[0][1] = S.hit.x;
                    S.eye[1][1] = S.hit.y;
                    S.eye[2][1] = S.hit.z;
                } else {
                    S.eye[0][1] = func_8001EB64(angle) * (f32)2.0 + S.tpos.x;
                    S.eye[1][1] = S.pos.y + 25.0;
                    S.eye[2][1] = func_8001EAD0(angle) * (f32)2.0 + S.tpos.z;
                }
            } else {
                sine = func_8001EB64(angle);
                cosine = func_8001EAD0(angle);
                hit = func_8010843C(S.at[0][1], S.at[1][1], S.at[2][1], S.pos.x - sine * 75.0, S.pos.y + 25.0, S.pos.z - cosine * 75.0);
                if (hit == 1) {
                    S.eye[0][1] = S.hit.x;
                    S.eye[1][1] = S.hit.y;
                    S.eye[2][1] = S.hit.z;
                    S.collision = 1;
                } else {
                    S.eye[0][1] = S.pos.x - func_8001EB64(angle) * 75.0;
                    S.eye[1][1] = S.pos.y + 25.0;
                    S.eye[2][1] = S.pos.z - func_8001EAD0(angle) * 75.0;
                }
            }
        }
        (void)CAMNAME(D_80163740);
        S.eye[0][0] = S.eye[0][1];
        S.eye[1][0] = S.eye[1][1];
        S.eye[2][0] = S.eye[2][1];
        S.at[0][0] = S.at[0][1];
        S.at[1][0] = S.at[1][1];
        S.at[2][0] = S.at[2][1];
        S.zoom[0] = S.zoom[1];
        S.rot[0] = S.rot[1];
    } else {
        (void)(CAMNAME(D_80163744), CAMNAME(D_80163740), S.instant == 1 ? 2 : S.instant == 2 ? 2 : 3);
        if (S.request == 5) {
            S.at[0][1] = S.obj->data[1];
            S.at[1][1] = S.obj->data[2];
            S.at[2][1] = S.obj->data[3];
        } else if (S.request == 7) {
            S.eye[0][2] = S.eye[0][1];
            S.eye[1][2] = S.eye[1][1];
            S.eye[2][2] = S.eye[2][1];
            S.at[0][2] = S.at[0][1];
            S.at[1][2] = S.at[1][1];
            S.at[2][2] = S.at[2][1];
            S.at[0][1] = S.obj->data[1] + S.at[0][2];
            S.at[1][1] = S.obj->data[2] + S.at[1][2];
            S.at[2][1] = S.obj->data[3] + S.at[2][2];
            S.eye[0][1] = S.obj->data[1] + S.eye[0][2];
            S.eye[1][1] = S.obj->data[2] + S.eye[1][2];
            S.eye[2][1] = S.obj->data[3] + S.eye[2][2];
        } else if (S.request == 2) {
            if (S.collision != 1) {
                S.at[0][1] = S.obj->data[1];
                S.at[1][1] = S.obj->data[2] + 15.0;
                S.at[2][1] = S.obj->data[3];
            }
        }
        if (S.instant == 1) {
            S.eye[0][0] = S.eye[0][1];
            S.eye[1][0] = S.eye[1][1];
            S.eye[2][0] = S.eye[2][1];
            S.at[0][0] = S.at[0][1];
            S.at[1][0] = S.at[1][1];
            S.at[2][0] = S.at[2][1];
            S.zoom[0] = S.zoom[1];
            S.rot[0] = S.rot[1];
        } else {
            S.eye[0][0] = S.camera->data[12];
            S.eye[1][0] = S.camera->data[13];
            S.eye[2][0] = S.camera->data[14];
            S.at[0][0] = S.camera->data[15];
            S.at[1][0] = S.camera->data[16];
            S.at[2][0] = S.camera->data[17];
            S.zoom[0] = S.camera->data[7];
            func_8011A0F0(D_801BBF0A);
        }
    }
    S.mode = D_80163740;
    switch (D_80163740) {
    case -1:
        S.controller->callback = func_8010E668;
        S.requested = 0;
        break;
    case 0: func_800057DC(S.controller, D_80163750); break;
    case 1: func_800057DC(S.controller, D_801637D4); break;
    case 2: func_800057DC(S.controller, D_801638A0); break;
    case 3: func_800057DC(S.controller, D_80163990); break;
    case 4: func_800057DC(S.controller, D_80163A24); break;
    case 5: func_800057DC(S.controller, D_80163AD0); break;
    case 6: func_800057DC(S.controller, D_80163B40); break;
    case 7: func_800057DC(S.controller, D_80163BB0); break;
    case 8: func_800057DC(S.controller, D_80163C2C); break;
    default:
        (void)D_80163740;
        break;
    }
    D_80163748 = D_80163744;
    D_80163744 = D_80163740;
    }
}
