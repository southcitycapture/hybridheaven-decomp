#include "common.h"


extern s32 func_80005670(void *, void *);
extern void func_800058DC(void *, void *);
extern u8 D_8016372C[];
extern u8 D_80163718[];
extern s32 D_801BBE3C;
extern s32 D_801BBE40;
extern void func_8010DD4C(s32 arg0, s32 arg1);

void func_8010DCF0(void *arg0, s32 arg1) {
    D_801BBE3C = func_80005670(arg0, D_8016372C);
    D_801BBE40 = func_80005670(arg0, D_80163718);
    func_800058DC(arg0, func_8010DD4C);
}

#define D_801636F0 D_801636F0__func_8010DD4C
#define D_801636F4 D_801636F4__func_8010DD4C
#define D_801636F8 D_801636F8__func_8010DD4C
#define D_801636FC D_801636FC__func_8010DD4C
#define D_80163700 D_80163700__func_8010DD4C
#define D_80163750 D_80163750__func_8010DD4C
#define D_801637D4 D_801637D4__func_8010DD4C
#define D_801638A0 D_801638A0__func_8010DD4C
#define D_80163990 D_80163990__func_8010DD4C
#define D_80163A24 D_80163A24__func_8010DD4C
#define D_80163AD0 D_80163AD0__func_8010DD4C
#define D_80163B40 D_80163B40__func_8010DD4C
#define D_80163BB0 D_80163BB0__func_8010DD4C
#define D_80163C2C D_80163C2C__func_8010DD4C
#define D_801BBBF0 D_801BBBF0__func_8010DD4C
#define D_801BBF0A D_801BBF0A__func_8010DD4C
#define func_800057DC func_800057DC__func_8010DD4C
#define func_8001EAD0 func_8001EAD0__func_8010DD4C
#define func_8001EB64 func_8001EB64__func_8010DD4C
#define func_8010843C func_8010843C__func_8010DD4C
#define func_8010E668 func_8010E668__func_8010DD4C
#define func_8011A0F0 func_8011A0F0__func_8010DD4C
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
#undef S
#undef CAMNAME
#undef COPY_CURRENT
#undef D_801636F0
#undef D_801636F4
#undef D_801636F8
#undef D_801636FC
#undef D_80163700
#undef D_80163750
#undef D_801637D4
#undef D_801638A0
#undef D_80163990
#undef D_80163A24
#undef D_80163AD0
#undef D_80163B40
#undef D_80163BB0
#undef D_80163C2C
#undef D_801BBBF0
#undef D_801BBF0A
#undef func_800057DC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef func_8010E668
#undef func_8011A0F0


void func_8010E668(s32 arg0, s32 arg1) {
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
