#include "common.h"


extern s32 gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern u8 D_8016372C[];
extern u8 D_80163718[];
extern s32 D_801BBE3C;
extern s32 D_801BBE40;
extern void camChangeMain(s32 arg0, s32 arg1);

void camChangeInit(void *arg0, s32 arg1) {
    D_801BBE3C = gobjCreateChild(arg0, D_8016372C);
    D_801BBE40 = gobjCreateChild(arg0, D_80163718);
    gobjSetMidProc(arg0, camChangeMain);
}

#define D_801636F0 D_801636F0__camChangeMain
#define gCamDebugModes gCamDebugModes__camChangeMain
#define gCamDebugEyePush gCamDebugEyePush__camChangeMain
#define gCamDebugAvoidWalls gCamDebugAvoidWalls__camChangeMain
#define D_80163700 D_80163700__camChangeMain
#define gCamDescFix gCamDescFix__camChangeMain
#define gCamDescFree gCamDescFree__camChangeMain
#define gCamDescDanjon gCamDescDanjon__camChangeMain
#define gCamDescBattle gCamDescBattle__camChangeMain
#define gCamDescFree2 gCamDescFree2__camChangeMain
#define gCamDescFixPan gCamDescFixPan__camChangeMain
#define gCamDescRail gCamDescRail__camChangeMain
#define gCamDescFixChase gCamDescFixChase__camChangeMain
#define gCamDescBattle2p gCamDescBattle2p__camChangeMain
#define gGameWork gGameWork__camChangeMain
#define D_801BBF0A D_801BBF0A__camChangeMain
#define gobjReplace gobjReplace__camChangeMain
#define mathSinTbl13 mathSinTbl13__camChangeMain
#define mathCosTbl13 mathCosTbl13__camChangeMain
#define colLineTest colLineTest__camChangeMain
#define camChangeNoCallback camChangeNoCallback__camChangeMain
#define camGetRoll camGetRoll__camChangeMain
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
#undef S
#undef CAMNAME
#undef COPY_CURRENT
#undef D_801636F0
#undef gCamDebugModes
#undef gCamDebugEyePush
#undef gCamDebugAvoidWalls
#undef D_80163700
#undef gCamDescFix
#undef gCamDescFree
#undef gCamDescDanjon
#undef gCamDescBattle
#undef gCamDescFree2
#undef gCamDescFixPan
#undef gCamDescRail
#undef gCamDescFixChase
#undef gCamDescBattle2p
#undef gGameWork
#undef D_801BBF0A
#undef gobjReplace
#undef mathSinTbl13
#undef mathCosTbl13
#undef colLineTest
#undef camChangeNoCallback
#undef camGetRoll


void camChangeNoCallback(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



/* Readonly diagnostics, formerly D_80185840.s. */
const u8 D_80185840[0x478] =
    "gw.camera_change_gobj = %x\n\000"
    "gw.camera_admin_gobj  = %x\n\000"
    "gw.next_door_no = %d\n\000\000\000"
    "\305\366\244\303\244\277\244\316\244\307\312\344\300\265\n\000"
    "\305\366\244\303\244\306\244\312\244\244\244\316\244\307\241\242\244\301\244\347\244\244\301\260\n\000\000\000"
    "!gw.next_door_no\n\000\000\000"
    "\305\366\244\303\244\277\244\316\244\307\312\344\300\265\n\000"
    "\305\366\244\303\244\306\244\312\244\244\244\316\244\307\241\242\304\352\260\314\303\326\244\275\244\316\244\336\244\336\n\000"
    "\245\253\245\341\245\351\277\267\265\254\300\337\304\352\241\247%s\n\000"
    "\262\277\244\342\300\337\304\352\244\267\244\312\244\244\000\000"
    "\270\307\304\352\245\253\245\341\245\351\000\000"
    "\245\325\245\352\241\274\245\253\245\341\245\351\000\000\000\000"
    "\245\300\245\363\245\270\245\347\245\363\245\253\245\341\245\351\000\000\000\000"
    "\300\357\306\256\245\253\245\341\245\351\000\000"
    "\245\325\245\352\241\274\245\253\245\341\245\351\243\262\000\000"
    "\270\307\304\352\245\321\245\363\245\253\245\341\245\351\000\000"
    "\245\354\241\274\245\353\245\253\245\341\245\351\000\000\000\000"
    "\270\307\304\352\304\311\300\327\245\253\245\341\245\351\000\000"
    "\243\262\243\320\302\320\300\357\315\321\300\357\306\256\245\253\245\341\245\351\000\000\000\000"
    "\241\251\241\251\241\251\245\253\245\341\245\351\000\000\000\000"
    "        CGx,  CGy,  CGz  = % 5d % 5d % 5d\n\000\000"
    "        CGax, CGay, CGaz = % 5d % 5d % 5d\n\000\000"
    "\245\253\245\341\245\351\300\332\244\352\302\330\244\250\241\247%s \242\252 %s (%s)\n\000\000"
    "\262\277\244\342\300\337\304\352\244\267\244\312\244\244\000\000"
    "\270\307\304\352\245\253\245\341\245\351\000\000"
    "\245\325\245\352\241\274\245\253\245\341\245\351\000\000\000\000"
    "\245\300\245\363\245\270\245\347\245\363\245\253\245\341\245\351\000\000\000\000"
    "\300\357\306\256\245\253\245\341\245\351\000\000"
    "\245\325\245\352\241\274\245\253\245\341\245\351\243\262\000\000"
    "\270\307\304\352\245\321\245\363\245\253\245\341\245\351\000\000"
    "\245\354\241\274\245\353\245\253\245\341\245\351\000\000\000\000"
    "\270\307\304\352\304\311\300\327\245\253\245\341\245\351\000\000"
    "\243\262\243\320\302\320\300\357\315\321\300\357\306\256\245\253\245\341\245\351\000\000\000\000"
    "\241\251\241\251\241\251\245\253\245\341\245\351\000\000\000\000"
    "\262\277\244\342\300\337\304\352\244\267\244\312\244\244\000\000"
    "\270\307\304\352\245\253\245\341\245\351\000\000"
    "\245\325\245\352\241\274\245\253\245\341\245\351\000\000\000\000"
    "\245\300\245\363\245\270\245\347\245\363\245\253\245\341\245\351\000\000\000\000"
    "\300\357\306\256\245\253\245\341\245\351\000\000"
    "\245\325\245\352\241\274\245\253\245\341\245\351\243\262\000\000"
    "\270\307\304\352\245\321\245\363\245\253\245\341\245\351\000\000"
    "\245\354\241\274\245\353\245\253\245\341\245\351\000\000\000\000"
    "\270\307\304\352\304\311\300\327\245\253\245\341\245\351\000\000"
    "\243\262\243\320\302\320\300\357\315\321\300\357\306\256\245\253\245\341\245\351\000\000\000\000"
    "\241\251\241\251\241\251\245\253\245\341\245\351\000\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250\000\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250\000\000\000\000"
    "\241\251\241\251\241\251\300\332\244\352\302\330\244\250\000\000"
    "\270\307\304\352\245\321\245\363\245\253\245\341\245\351\315\321\303\355\273\353\305\300\260\314\303\326\300\337\304\352\n\000"
    "\304\311\244\244\244\253\244\261\245\253\245\341\245\351\315\321\303\355\273\353\305\300\260\314\303\326\300\337\304\352\n\000"
    "gw.camera_eye[2] %f, %f, %f\n\000\000\000\000"
    "gw.camera_at[2]  %f, %f, %f\n\000\000\000\000"
    "\245\300\245\363\245\270\245\347\245\363\245\253\245\341\245\351\315\321\303\355\273\353\305\300\260\314\303\326\300\337\304\352\n\000\000\000"
    "CAM_NON\n\000\000\000\000"
    "cam_change.c : *ERROR* select_camera = %d\n\000";
