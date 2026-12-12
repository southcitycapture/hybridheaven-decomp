#include "common.h"
void camChangeNoCallback(s32 arg0, s32 arg1);


typedef struct camChangeMain_StructObj {
    u8 pad0[0x1C];
    void (*callback)(s32, s32);
    u8 pad20[0xC];
    f32 *data;
} camChangeMain_StructObj;


typedef struct camChangeMain_StructState {
    u8 pad0[0x32];
    s16 angle;                                  /* 0x32 */
    u8 pad34[0x4C];
    u16 pressed;                                /* 0x80 */
    u8 pad82[0x1C];
    u16 held;                                   /* 0x9E */
    u8 padA0[0x40];
    camChangeMain_StructObj *obj;               /* 0xE0 */
    u8 padE4[4];
    camChangeMain_StructObj *camera;            /* 0xE8 */
    u8 padEC[0xAC];
    Vec3f pos;                                 /* 0x198 */
    u8 pad1A4[0xA8];
    camChangeMain_StructObj *controller;        /* 0x24C */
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
    Vec3f hit;                                 /* 0x380 */
    u8 pad38C[0x1A];
    u8 target;                                  /* 0x3A6 */
    u8 pad3A7;
    Vec3f tpos;                                /* 0x3A8 */
} camChangeMain_StructState;

extern camChangeMain_StructState gGameWork;
extern u8 D_801636F0;
extern u8 gCamDebugModes;
extern u8 gCamDebugEyePush;
extern u8 gCamDebugAvoidWalls;
extern u8 D_80163700;
extern u8 gCamDescFix[];
extern u8 gCamDescFree[];
extern u8 gCamDescDanjon[];
extern u8 gCamDescBattle[];
extern u8 gCamDescFree2[];
extern u8 gCamDescFixPan[];
extern u8 gCamDescRail[];
extern u8 gCamDescFixChase[];
extern u8 gCamDescBattle2p[];
extern u8 D_801BBF0A[];
extern f32 mathCosTbl13(s16);
extern f32 mathSinTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern void camGetRoll(void *);
extern void gobjReplace(void *, void *);

#define S gGameWork
#define CAMNAME(v) ((v) == -1 ? 1 : (v) == 0 ? 2 : (v) == 1 ? 3 : (v) == 2 ? 4 : (v) == 3 ? 5 : \
    (v) == 4 ? 6 : (v) == 5 ? 7 : (v) == 6 ? 8 : (v) == 7 ? 9 : (v) == 8 ? 10 : 11)
#define COPY_CURRENT() \
    S.eye[0][0] = S.eye[0][1]; S.eye[1][0] = S.eye[1][1]; S.eye[2][0] = S.eye[2][1]; \
    S.at[0][0] = S.at[0][1]; S.at[1][0] = S.at[1][1]; S.at[2][0] = S.at[2][1]; \
    S.zoom[0] = S.zoom[1]; S.rot[0] = S.rot[1]

void camChangeMain(s32 arg0, s32 arg1);
void camChangeMain(s32 arg0, s32 arg1)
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
        if (S.pressed & 8) gCamDebugModes ^= 1;
        if (S.pressed & 4) gCamDebugEyePush ^= 1;
        if (S.pressed & 2) gCamDebugAvoidWalls ^= 1;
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
                hit = colLineTest(S.pos.x, S.pos.y + 15.0, S.pos.z, S.tpos.x, S.pos.y + 15.0 + 2.0, S.tpos.z);
                if (hit == 1) {
                    S.eye[0][1] = S.hit.x;
                    S.eye[1][1] = S.hit.y;
                    S.eye[2][1] = S.hit.z;
                } else {
                    S.eye[0][1] = mathCosTbl13(angle) * (f32)2.0 + S.tpos.x;
                    S.eye[1][1] = S.pos.y + 25.0;
                    S.eye[2][1] = mathSinTbl13(angle) * (f32)2.0 + S.tpos.z;
                }
            } else {
                sine = mathCosTbl13(angle);
                cosine = mathSinTbl13(angle);
                hit = colLineTest(S.at[0][1], S.at[1][1], S.at[2][1], S.pos.x - sine * 75.0, S.pos.y + 25.0, S.pos.z - cosine * 75.0);
                if (hit == 1) {
                    S.eye[0][1] = S.hit.x;
                    S.eye[1][1] = S.hit.y;
                    S.eye[2][1] = S.hit.z;
                    S.collision = 1;
                } else {
                    S.eye[0][1] = S.pos.x - mathCosTbl13(angle) * 75.0;
                    S.eye[1][1] = S.pos.y + 25.0;
                    S.eye[2][1] = S.pos.z - mathSinTbl13(angle) * 75.0;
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
            camGetRoll(D_801BBF0A);
        }
    }
    S.mode = D_80163740;
    switch (D_80163740) {
    case -1:
        S.controller->callback = camChangeNoCallback;
        S.requested = 0;
        break;
    case 0: gobjReplace(S.controller, gCamDescFix); break;
    case 1: gobjReplace(S.controller, gCamDescFree); break;
    case 2: gobjReplace(S.controller, gCamDescDanjon); break;
    case 3: gobjReplace(S.controller, gCamDescBattle); break;
    case 4: gobjReplace(S.controller, gCamDescFree2); break;
    case 5: gobjReplace(S.controller, gCamDescFixPan); break;
    case 6: gobjReplace(S.controller, gCamDescRail); break;
    case 7: gobjReplace(S.controller, gCamDescFixChase); break;
    case 8: gobjReplace(S.controller, gCamDescBattle2p); break;
    default:
        (void)D_80163740;
        break;
    }
    D_80163748 = D_80163744;
    D_80163744 = D_80163740;
    }
}
