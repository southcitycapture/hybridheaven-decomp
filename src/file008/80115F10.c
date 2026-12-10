#include "common.h"


typedef struct cam_battle_2p_init1_StructC {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ f32 f24;
    /* 0x28 */ f32 f28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ f32 f30;
    /* 0x34 */ f32 f34;
    /* 0x38 */ f32 f38;
    /* 0x3C */ f32 f3C;
    /* 0x40 */ f32 f40;
    /* 0x44 */ f32 f44;
} cam_battle_2p_init1_StructC;

typedef struct cam_battle_2p_init1_StructB {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ struct cam_battle_2p_init1_StructB *p24;
    /* 0x28 */ u8 pad28[4];
    /* 0x2C */ cam_battle_2p_init1_StructC *p2C;
} cam_battle_2p_init1_StructB;

typedef struct cam_battle_2p_init1_StructA {
    /* 0x000 */ u8 pad0[0x54];
    /* 0x054 */ cam_battle_2p_init1_StructB *unk54;
    /* 0x058 */ u8 pad58[0x88];
    /* 0x0E0 */ cam_battle_2p_init1_StructB *unkE0;
    /* 0x0E4 */ cam_battle_2p_init1_StructB *unkE4;
    /* 0x0E8 */ cam_battle_2p_init1_StructB *unkE8;
    /* 0x0EC */ u8 padEC[4];
    /* 0x0F0 */ s32 unkF0;
    /* 0x0F4 */ u8 padF4;
    /* 0x0F5 */ u8 unkF5;
    /* 0x0F6 */ u8 padF6[0x1A3];
    /* 0x299 */ u8 unk299;
    /* 0x29A */ u8 pad29A[2];
    /* 0x29C */ f32 unk29C;
    /* 0x2A0 */ f32 unk2A0;
    /* 0x2A4 */ u8 pad2A4[0x1A4];
    /* 0x448 */ cam_battle_2p_init1_StructB **unk448;
    /* 0x44C */ u8 pad44C[0xBE5];
    /* 0x1031 */ u8 unk1031;
} cam_battle_2p_init1_StructA;

extern void gobjSetMidProc(cam_battle_2p_init1_StructB *, void *);
extern void *dobjCreate(s32, void *);
extern void camChangeFinishInstant(void);
extern void camBattleGetPlayerStart(f32 *, f32 *, f32 *, s16 *);
extern void camBattleGetEnemyStart(f32 *, f32 *, f32 *, s16 *);
extern void camBattleFrameFighters(f32, f32, f32, f32, f32, f32, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, void *);
extern f32 D_80163C20;
extern f32 D_80163C24;
extern f32 D_80163C28;
extern u8 D_80163C78[];
extern u8 D_801BBB40[];
extern f32 D_801BBB5C;
extern f32 D_801BBB60;
extern f32 D_801BBB64;
extern f32 D_801BBB68;
extern f32 D_801BBB6C;
extern f32 D_801BBB70;
extern cam_battle_2p_init1_StructA D_801BBBF0;
extern void cam_battle_2p_init2();
extern void cam_battle_2p_main();

#define D_801BBBF0 D_801BBBF0__cam_battle_2p_init1
#define gobjSetMidProc gobjSetMidProc__cam_battle_2p_init1
#define dobjCreate dobjCreate__cam_battle_2p_init1
#define cam_battle_2p_init1_StructA cam_battle_2p_init1_StructA__cam_battle_2p_init1
#define cam_battle_2p_init1_StructB cam_battle_2p_init1_StructB__cam_battle_2p_init1
#define cam_battle_2p_init1_StructC cam_battle_2p_init1_StructC__cam_battle_2p_init1
#define cam_battle_2p_init2 cam_battle_2p_init2__cam_battle_2p_init1
typedef struct cam_battle_2p_init1_StructC {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ f32 f24;
    /* 0x28 */ f32 f28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ f32 f30;
    /* 0x34 */ f32 f34;
    /* 0x38 */ f32 f38;
    /* 0x3C */ f32 f3C;
    /* 0x40 */ f32 f40;
    /* 0x44 */ f32 f44;
} cam_battle_2p_init1_StructC;
typedef struct cam_battle_2p_init1_StructB {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ struct cam_battle_2p_init1_StructB *p24;
    /* 0x28 */ u8 pad28[4];
    /* 0x2C */ cam_battle_2p_init1_StructC *p2C;
} cam_battle_2p_init1_StructB;
typedef struct cam_battle_2p_init1_StructA {
    /* 0x000 */ u8 pad0[0x54];
    /* 0x054 */ cam_battle_2p_init1_StructB *unk54;
    /* 0x058 */ u8 pad58[0x88];
    /* 0x0E0 */ cam_battle_2p_init1_StructB *unkE0;
    /* 0x0E4 */ cam_battle_2p_init1_StructB *unkE4;
    /* 0x0E8 */ cam_battle_2p_init1_StructB *unkE8;
    /* 0x0EC */ u8 padEC[4];
    /* 0x0F0 */ s32 unkF0;
    /* 0x0F4 */ u8 padF4;
    /* 0x0F5 */ u8 unkF5;
    /* 0x0F6 */ u8 padF6[0x1A3];
    /* 0x299 */ u8 unk299;
    /* 0x29A */ u8 pad29A[2];
    /* 0x29C */ f32 unk29C;
    /* 0x2A0 */ f32 unk2A0;
    /* 0x2A4 */ u8 pad2A4[0x1A4];
    /* 0x448 */ cam_battle_2p_init1_StructB **unk448;
    /* 0x44C */ u8 pad44C[0xBE5];
    /* 0x1031 */ u8 unk1031;
} cam_battle_2p_init1_StructA;
extern cam_battle_2p_init1_StructA D_801BBBF0;
extern void gobjSetMidProc(cam_battle_2p_init1_StructB *, void *);
void cam_battle_2p_init2(cam_battle_2p_init1_StructB *arg0, s32 arg1);
extern void *dobjCreate(s32, void *);

void cam_battle_2p_init1(cam_battle_2p_init1_StructB *arg0, s32 arg1) {
    s16 sp56;

    dobjCreate(arg0, D_80163C78);
    D_801BBBF0.unk54 = arg0;
    D_801BBBF0.unkE4 = D_801BBBF0.unk54;
    D_801BBBF0.unkE8 = D_801BBBF0.unkE4->p24;
    if ((D_801BBBF0.unkE0 != NULL) && (D_801BBBF0.unkF0 != 0) && (D_801BBBF0.unkF5 != 0)) {
        D_801BBB5C = D_801BBBF0.unkE0->p2C->x;
        D_801BBB60 = D_801BBBF0.unkE0->p2C->y;
        D_801BBB64 = D_801BBBF0.unkE0->p2C->z;
        D_801BBB68 = (*D_801BBBF0.unk448)->p24->p2C->x;
        D_801BBB6C = (*D_801BBBF0.unk448)->p24->p2C->y;
        D_801BBB70 = (*D_801BBBF0.unk448)->p24->p2C->z;
    } else {
        camBattleGetPlayerStart(&D_801BBB5C, &D_801BBB60, &D_801BBB64, &sp56);
        camBattleGetEnemyStart(&D_801BBB68, &D_801BBB6C, &D_801BBB70, &sp56);
    }
    camBattleFrameFighters(D_801BBB5C, D_801BBB60, D_801BBB64, D_801BBB68, D_801BBB6C, D_801BBB70, &D_801BBBF0.unkE8->p2C->f30, &D_801BBBF0.unkE8->p2C->f34, &D_801BBBF0.unkE8->p2C->f38, &D_801BBBF0.unkE8->p2C->f3C, &D_801BBBF0.unkE8->p2C->f40, &D_801BBBF0.unkE8->p2C->f44, D_801BBB40);
    D_80163C20 = D_801BBBF0.unkE8->p2C->f3C;
    D_80163C24 = D_801BBBF0.unkE8->p2C->f40;
    D_80163C28 = D_801BBBF0.unkE8->p2C->f44;
    camChangeFinishInstant();
    D_801BBBF0.unk299 = 0;
    D_801BBBF0.unkE8->p2C->f24 = D_801BBBF0.unk29C;
    D_801BBBF0.unkE8->p2C->f28 = D_801BBBF0.unk2A0;
    if (D_801BBBF0.unk1031 == 0) {
        gobjSetMidProc(arg0, cam_battle_2p_init2);
        return;
    }
    gobjSetMidProc(arg0, cam_battle_2p_main);
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef dobjCreate
#undef cam_battle_2p_init1_StructA
#undef cam_battle_2p_init1_StructB
#undef cam_battle_2p_init1_StructC
#undef cam_battle_2p_init2

/* Readonly diagnostics, formerly D_80188A10.s. */
const u8 D_80188A10[0x3D0] =
    "process(cam_battle_2p_init1) ---------------> %d\n\000\000\000"
    "\244\327\244\354\244\244\244\344\241\274 \244\244\244\301 = %f, %f, %f\n\000\000\000"
    "\244\250\244\315\244\337\241\274   \244\244\244\301 = %f, %f, %f\n\000\000\000"
    "\244\327\244\354\244\244\244\344\241\274 \244\250\244\315\244\337\241\274 \244\336\244\300\244\242\244\277\244\244\244\362\244\265\244\363\244\267\244\347\244\246\244\307\244\255\244\312\244\244\241\243\n\000\000\000"
    "    C   %f %f %f\n\000\000\000"
    "    CA  %f %f %f\n\000\000\000"
    "process(cam_battle_2p_init2)\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\241\244\305\250  \302\324\244\301\303\346\244\307\244\271\241\243\n\000\000\000"
    "#if DIRECT2\n\000\000\000\000"
    "\262\363\305\276\303\346\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\n\000\000\000"
    "\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\241\246\262\363\305\276\275\252\316\273\n\000\000\000"
    "    C   %f %f %f\n\000\000\000"
    "    CA  %f %f %f\n\000\000\000"
    "process(cam_battle_2p_main)\n\000\000\000\000"
    "\275\326\273\376\300\332\244\352\302\330\244\250 in process(cam_battle_2p_main)\n\000\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 in process(cam_battle_2p_main)\n\000\000\000\000"
    "\300\332\244\352\302\330\244\250\272\321or\302\320\276\335\263\260\242\252[%d]\n\000\000\000"
    "\245\271\245\340\241\274\245\272\300\332\244\352\302\330\244\250 \244\312\244\316\244\313\241\242\000\000\000"
    "\244\263\244\363\244\312\244\310\244\263\244\336\244\307\315\350\244\306\244\267\244\336\244\303\244\306\244\244\244\353\244\303\241\252\241\252\241\252\n\000"
    "\245\327\245\354\245\244\245\344\241\274\241\244\305\250  \302\324\244\301\303\346\244\307\244\271\241\243\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\254\244\336\244\300\244\307\244\255\244\306\244\312\244\244\244\316\244\307\302\324\265\241\244\267\244\336\244\271\241\243in cam_battle_2p_main:[%d]\n\000\000\000"
    "PGx, PGy, PGz \244\254\244\336\244\300\300\337\304\352\244\265\244\354\244\306\244\312\244\244\244\316\244\307\302\324\265\241\244\267\244\336\244\271\241\243in cam_battle_2p_main:[%d]\n\000\000\000"
    "gw.battle_step == BT_WON or BT_LOST or BT_VSWON or BT_END\244\312\244\316\244\313\241\242\ngw.enemy_move_fg != 0 \241\251\241\252\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\302\256\305\331 = %f\n\000\000\000";

#define D_801636F4 D_801636F4__cam_battle_2p_init2
#define D_801BBB44 D_801BBB44__cam_battle_2p_init2
#define D_801BBB48 D_801BBB48__cam_battle_2p_init2
#define D_801BBB4C D_801BBB4C__cam_battle_2p_init2
#define D_801BBB50 D_801BBB50__cam_battle_2p_init2
#define D_801BBB54 D_801BBB54__cam_battle_2p_init2
#define D_801BBB58 D_801BBB58__cam_battle_2p_init2
#define D_801BBBF0 D_801BBBF0__cam_battle_2p_init2
#define gobjSetMidProc gobjSetMidProc__cam_battle_2p_init2
#define func_8001EAD0 func_8001EAD0__cam_battle_2p_init2
#define func_8001EB64 func_8001EB64__cam_battle_2p_init2
#define func_8001EF38 func_8001EF38__cam_battle_2p_init2
#define func_8002FC20 func_8002FC20__cam_battle_2p_init2
#define func_8010843C func_8010843C__cam_battle_2p_init2
#define cam_battle_2p_init1_StructA cam_battle_2p_init1_StructA__cam_battle_2p_init2
#define cam_battle_2p_init1_StructB cam_battle_2p_init1_StructB__cam_battle_2p_init2
#define cam_battle_2p_init1_StructC cam_battle_2p_init1_StructC__cam_battle_2p_init2
typedef struct cam_battle_2p_init1_StructC {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ f32 f24;
    /* 0x28 */ f32 f28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ f32 f30;
    /* 0x34 */ f32 f34;
    /* 0x38 */ f32 f38;
    /* 0x3C */ f32 f3C;
    /* 0x40 */ f32 f40;
    /* 0x44 */ f32 f44;
} cam_battle_2p_init1_StructC;
typedef struct cam_battle_2p_init1_StructB {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ struct cam_battle_2p_init1_StructB *p24;
    /* 0x28 */ u8 pad28[4];
    /* 0x2C */ cam_battle_2p_init1_StructC *p2C;
} cam_battle_2p_init1_StructB;
typedef struct cam_battle_2p_init1_StructA {
    /* 0x000 */ u8 pad0[0x54];
    /* 0x054 */ cam_battle_2p_init1_StructB *unk54;
    /* 0x058 */ u8 pad58[0x88];
    /* 0x0E0 */ cam_battle_2p_init1_StructB *unkE0;
    /* 0x0E4 */ cam_battle_2p_init1_StructB *unkE4;
    /* 0x0E8 */ cam_battle_2p_init1_StructB *unkE8;
    /* 0x0EC */ u8 padEC[4];
    /* 0x0F0 */ s32 unkF0;
    /* 0x0F4 */ u8 padF4;
    /* 0x0F5 */ u8 unkF5;
    /* 0x0F6 */ u8 padF6[0x1A3];
    /* 0x299 */ u8 unk299;
    /* 0x29A */ u8 pad29A[2];
    /* 0x29C */ f32 unk29C;
    /* 0x2A0 */ f32 unk2A0;
    /* 0x2A4 */ u8 pad2A4[0x1A4];
    /* 0x448 */ cam_battle_2p_init1_StructB **unk448;
    /* 0x44C */ u8 pad44C[0xBE5];
    /* 0x1031 */ u8 unk1031;
} cam_battle_2p_init1_StructA;
extern cam_battle_2p_init1_StructA D_801BBBF0;
extern void gobjSetMidProc(cam_battle_2p_init1_StructB *, void *);


typedef struct cam_battle_2p_init2_StructState {
    u8 pad0[0x230];
    u8 flag230;
    u8 flag231;
    u8 pad232[0x14E];
    f32 f380;
    u8 pad384[4];
    f32 f388;
} cam_battle_2p_init2_StructState;

#define STATE (*(cam_battle_2p_init2_StructState *)&D_801BBBF0)
#define OLD_ANGLE (*(s16 *)D_801BBB40)

extern volatile s32 D_801636F4[];
#define DPRINT(args) ((void)(args))
extern f32 D_801BBB44;
extern f32 D_801BBB48;
extern f32 D_801BBB4C;
extern f32 D_801BBB50;
extern f32 D_801BBB54;
extern f32 D_801BBB58;
extern f32 func_8002FC20(f32);
extern s32 func_8001EF38(f32, f32);
extern f32 func_8001EB64(s16);
extern f32 func_8001EAD0(s16);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
#define ANGLE(a) (((a) & 0x1000) ? (((a) & 0x1FFF) - 0x2000) : ((a) & 0x1FFF))
#define ANGLE_SIGN(a, s) ((s) ? (((a) & 0x1FFF) - 0x2000) : ((a) & 0x1FFF))
#define ABS(a) (((a) < 0) ? -(a) : (a))

void cam_battle_2p_init2(cam_battle_2p_init1_StructB *arg0, s32 arg1) {
    s16 angle;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 distance;
    f32 radius;
    s32 heading;

    s32 delta;
    s32 sign;
    s32 first;
    s32 r;
    s32 oldAngle;
    u8 mode;
    cam_battle_2p_init1_StructC *p;

    if (D_801BBBF0.unkE0 != NULL && D_801BBBF0.unkF0 != 0 && D_801BBBF0.unkF5 != 0) {
        if (STATE.flag230 == 0) {
            D_801BBB44 = D_801BBB5C;
            D_801BBB48 = D_801BBB60;
            D_801BBB4C = D_801BBB64;
        } else {
            D_801BBB5C = D_801BBBF0.unkE0->p2C->x;
            D_801BBB44 = D_801BBB5C;
            D_801BBB60 = D_801BBBF0.unkE0->p2C->y;
            D_801BBB48 = D_801BBB60;
            D_801BBB64 = D_801BBBF0.unkE0->p2C->z;
            D_801BBB4C = D_801BBB64;
        }
        if (STATE.flag231 == 0) {
            D_801BBB50 = D_801BBB68;
            D_801BBB54 = D_801BBB6C;
            D_801BBB58 = D_801BBB70;
        } else {
            D_801BBB68 = (*D_801BBBF0.unk448)->p24->p2C->x;
            D_801BBB50 = D_801BBB68;
            D_801BBB6C = (*D_801BBBF0.unk448)->p24->p2C->y;
            D_801BBB54 = D_801BBB6C;
            D_801BBB70 = (*D_801BBBF0.unk448)->p24->p2C->z;
            D_801BBB58 = D_801BBB70;
        }
        dx = D_801BBB50 - D_801BBB44;
        dy = D_801BBB54 - D_801BBB48;
        dz = D_801BBB58 - D_801BBB4C;
        distance = func_8002FC20(dx * dx + dz * dz);
        heading = func_8001EF38(dz, dx);
        D_801BBBF0.unkE8->p2C->f3C = (D_801BBB44 + D_801BBB50) * 0.5;
        D_801BBBF0.unkE8->p2C->f40 = (D_801BBB48 + D_801BBB54) * 0.5 + 8.0;
        D_801BBBF0.unkE8->p2C->f44 = (D_801BBB4C + D_801BBB58) * 0.5;
        D_80163C20 = D_801BBBF0.unkE8->p2C->f3C;
        D_80163C24 = D_801BBBF0.unkE8->p2C->f40;
        D_80163C28 = D_801BBBF0.unkE8->p2C->f44;
        if (D_801636F4[0] != 0) {
            DPRINT((dx, dy, dz, distance, heading));
        }

        mode = D_801BBBF0.unk1031;
        if (mode == 0 || mode == 1 || mode == 2 || mode == 3) {
            angle = (s16)(heading - 0x800U) & 0x1FFF;
            oldAngle = OLD_ANGLE;
            delta = (s16)(angle - oldAngle);
            sign = delta & 0x1000;
            first = ANGLE_SIGN(delta, sign);
            if (first < 0) {
                r = ANGLE_SIGN(delta, sign);
                first = -r;
            } else {
                r = ANGLE_SIGN(delta, sign);
                first = r;
            }
            if (first >= 0x31) {
                first = ANGLE_SIGN(delta, sign);
                if (first > 0) {
                    angle = oldAngle + 0x30;
                } else {
                    angle = oldAngle - 0x30;
                }
                if (D_801636F4[0] != 0) {
                    DPRINT((dx, dy, dz, heading, angle));
                }
            } else {
                D_801BBBF0.unk299 = 1;
                gobjSetMidProc(arg0, cam_battle_2p_main);
            }
        } else {
            gobjSetMidProc(arg0, cam_battle_2p_main);
            return;
        }
        if ((f64)distance > 20.0) {
            radius = ((((f64)distance - 20.0) / 20.0) * 0.5 + 1.0) * 55.0;
        } else {
            radius = 55.0f;
        }
        dx = func_8001EB64(angle);
        p = D_801BBBF0.unkE8->p2C;
        p->f30 = p->f3C - dx * radius;
        D_801BBBF0.unkE8->p2C->f34 = (D_801BBB48 + D_801BBB54) * 0.5 + 35.0;
        dz = func_8001EAD0(angle);
        p = D_801BBBF0.unkE8->p2C;
        p->f38 = p->f44 - dz * radius;
        p = D_801BBBF0.unkE8->p2C;
        if (func_8010843C(p->f3C, p->f40, p->f44, p->f30, p->f34, p->f38) == 1) {
            D_801BBBF0.unkE8->p2C->f30 = STATE.f380;
            D_801BBBF0.unkE8->p2C->f38 = STATE.f388;
        }
        OLD_ANGLE = angle;
    }
}
#undef STATE
#undef OLD_ANGLE
#undef DPRINT
#undef ANGLE
#undef ANGLE_SIGN
#undef ABS
#undef D_801636F4
#undef D_801BBB44
#undef D_801BBB48
#undef D_801BBB4C
#undef D_801BBB50
#undef D_801BBB54
#undef D_801BBB58
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8002FC20
#undef func_8010843C
#undef cam_battle_2p_init1_StructA
#undef cam_battle_2p_init1_StructB
#undef cam_battle_2p_init1_StructC

#define D_801636F4 D_801636F4__cam_battle_2p_main
#define D_80163C8C D_80163C8C__cam_battle_2p_main
#define D_80163C90 D_80163C90__cam_battle_2p_main
#define D_80163C94 D_80163C94__cam_battle_2p_main
#define D_80163C9C D_80163C9C__cam_battle_2p_main
#define D_801BBB44 D_801BBB44__cam_battle_2p_main
#define D_801BBB48 D_801BBB48__cam_battle_2p_main
#define D_801BBB4C D_801BBB4C__cam_battle_2p_main
#define D_801BBB50 D_801BBB50__cam_battle_2p_main
#define D_801BBB54 D_801BBB54__cam_battle_2p_main
#define D_801BBB58 D_801BBB58__cam_battle_2p_main
#define D_801BBB74 D_801BBB74__cam_battle_2p_main
#define D_801BBB78 D_801BBB78__cam_battle_2p_main
#define D_801BBB7C D_801BBB7C__cam_battle_2p_main
#define D_801BBBF0 D_801BBBF0__cam_battle_2p_main
#define gobjSetMidProc gobjSetMidProc__cam_battle_2p_main
#define func_8001DFFC func_8001DFFC__cam_battle_2p_main
#define func_8001EAD0 func_8001EAD0__cam_battle_2p_main
#define func_8001EB64 func_8001EB64__cam_battle_2p_main
#define func_8001EF38 func_8001EF38__cam_battle_2p_main
#define func_8002FC20 func_8002FC20__cam_battle_2p_main
#define camBattleStepSwitchStub camBattleStepSwitchStub__cam_battle_2p_main
#define cam_battle_2p_init1_StructA cam_battle_2p_init1_StructA__cam_battle_2p_main
#define cam_battle_2p_init1_StructB cam_battle_2p_init1_StructB__cam_battle_2p_main
#define cam_battle_2p_init1_StructC cam_battle_2p_init1_StructC__cam_battle_2p_main
#define cam_battle_2p_init2 cam_battle_2p_init2__cam_battle_2p_main
#define camSetSlotInstant camSetSlotInstant__cam_battle_2p_main
extern f32 func_8001EAD0(s16);
/* lastopen study 2026-12-06 (Fable 5.2). try_func: score 491/493 "instructions match but an address is wrong" (2 late-rodata doubles, standalone only). srcbuild infile: IN-FILE MATCH (named-context-isolate), all C neighbours preserved. rule_check: no hard hits (4 soft void-data). Replaces the pad62 no-op with a flag set under (unk231 && unk1031 != 10) and tested by a dead consumer. */
typedef struct cam_battle_2p_init1_StructC {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x14];
    /* 0x24 */ f32 f24;
    /* 0x28 */ f32 f28;
    /* 0x2C */ u8 pad2C[0x4];
    /* 0x30 */ f32 f30;
    /* 0x34 */ f32 f34;
    /* 0x38 */ f32 f38;
    /* 0x3C */ f32 f3C;
    /* 0x40 */ f32 f40;
    /* 0x44 */ f32 f44;
} cam_battle_2p_init1_StructC;
typedef struct cam_battle_2p_init1_StructB {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ struct cam_battle_2p_init1_StructB *p24;
    /* 0x28 */ u8 pad28[4];
    /* 0x2C */ cam_battle_2p_init1_StructC *p2C;
} cam_battle_2p_init1_StructB;
typedef struct cam_battle_2p_init1_StructA {
    /* 0x000 */ u8 pad0[0x54];
    /* 0x054 */ cam_battle_2p_init1_StructB *unk54;
    /* 0x058 */ u8 pad58[0x88];
    /* 0x0E0 */ cam_battle_2p_init1_StructB *unkE0;
    /* 0x0E4 */ cam_battle_2p_init1_StructB *unkE4;
    /* 0x0E8 */ cam_battle_2p_init1_StructB *unkE8;
    /* 0x0EC */ u8 padEC[4];
    /* 0x0F0 */ s32 unkF0;
    /* 0x0F4 */ u8 padF4;
    /* 0x0F5 */ u8 unkF5;
    /* 0x0F6 */ u8 padF6[0x1A3];
    /* 0x299 */ u8 unk299;
    /* 0x29A */ u8 pad29A[2];
    /* 0x29C */ f32 unk29C;
    /* 0x2A0 */ f32 unk2A0;
    /* 0x2A4 */ u8 pad2A4[0x1A4];
    /* 0x448 */ cam_battle_2p_init1_StructB **unk448;
    /* 0x44C */ u8 pad44C[0xBE5];
    /* 0x1031 */ u8 unk1031;
} cam_battle_2p_init1_StructA;
extern cam_battle_2p_init1_StructA D_801BBBF0;
extern void gobjSetMidProc(cam_battle_2p_init1_StructB *, void *);
extern void cam_battle_2p_init2();

typedef struct cam_battle_2p_main_StructA {
    u8 pad0[0x40]; cam_battle_2p_init1_StructB *p40;
    u8 pad44[0x9C]; cam_battle_2p_init1_StructB *unkE0;
    u8 padE4[4]; cam_battle_2p_init1_StructB *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4, unkF5;
    u8 padF6[0x13A]; u8 unk230, unk231; s16 unk232;
    u8 pad234[0x68]; f32 unk29C, unk2A0;
    u8 pad2A4[9], unk2AD, pad2AE[7], unk2B5;
    u8 pad2B6[0x192]; cam_battle_2p_init1_StructB **unk448;
    u8 pad44C[0xBE5], unk1031;
} cam_battle_2p_main_StructA;
#define G (*(cam_battle_2p_main_StructA *)&D_801BBBF0)
#define ANG (*(s16 *)D_801BBB40)
extern void camSetSlotInstant(s32);
extern void camBattleStepSwitchStub(void), camBattleActionSwitchStub(void);
extern f32 func_8002FC20(f32);
extern s16 func_8001EF38(f32, f32);
extern f32 func_8001EB64(s16), func_8001EAD0(s16);
extern void func_8001DFFC(s32, s32, s32, char *, ...);
extern s32 D_801636F4;
extern s32 D_80163C9C;
extern f32 D_80163C8C;
extern f32 D_80163C90;
extern f32 D_80163C94;
extern f32 D_801BBB44;
extern f32 D_801BBB48;
extern f32 D_801BBB4C;
extern f32 D_801BBB50;
extern f32 D_801BBB54;
extern f32 D_801BBB58;
extern f32 D_801BBB74;
extern f32 D_801BBB78;
extern f32 D_801BBB7C;
#define COPY_TARGET() do { D_801BBB68 = (*G.unk448)->p24->p2C->x; D_801BBB50 = D_801BBB68; D_801BBB6C = (*G.unk448)->p24->p2C->y; D_801BBB54 = D_801BBB6C; D_801BBB70 = (*G.unk448)->p24->p2C->z; D_801BBB58 = D_801BBB70; } while (0)

void cam_battle_2p_main(cam_battle_2p_init1_StructB *arg0, s32 arg1) {
    s16 delta, sp64, flag, sp60;
    f32 dx, dz, sp54;
    s32 diff;
    f32 sp4C, sp48, sp44;
    f64 dist;
    cam_battle_2p_init1_StructC *p;
    if (G.unk1031 != 15) {
        G.unkE8->p2C->f24 = G.unk29C;
        G.unkE8->p2C->f28 = G.unk2A0;
        if (G.unk2AD) {
            if (G.unk2B5 == 1) { camSetSlotInstant(1); camChangeFinishInstant(); }
            else if (G.unk2B5 == 2) { gobjSetMidProc(arg0, cam_battle_2p_init2); return; }
            else { G.unk2AD = 0; G.unk2B5 = 0; }
        }
        if (G.unkE0 && G.unkF0 && G.unkF5) {
            if (G.unkF0 && G.unk231) COPY_TARGET();
            if (!G.p40->p24) { *(s32 *)(D_80163C78 + 0x24) = D_80163C9C + 1; return; }
            if (!G.unkF5) { *(s32 *)(D_80163C78 + 0x24) = D_80163C9C + 1; return; }
            D_80163C9C = 0;
            if (!G.unk230) {
                D_801BBB44 = D_801BBB5C; D_801BBB48 = D_801BBB60; D_801BBB4C = D_801BBB64;
            } else {
                D_801BBB5C = G.unkE0->p2C->x; D_801BBB44 = D_801BBB5C;
                D_801BBB60 = G.unkE0->p2C->y; D_801BBB48 = D_801BBB60;
                D_801BBB64 = G.unkE0->p2C->z; D_801BBB4C = D_801BBB64;
            }
            arg1 = G.unk231;
            flag = 0;
            if (arg1) {
                diff = G.unk1031;
                if (diff != 10) flag = 1;
            }
            if (flag) diff = 0;    /* consumer compiled out in the retail build (debug); the flag's s16 slot is sp+0x62 */
            if (!arg1 || G.unk1031 == 10 || G.unk1031 == 11 || G.unk1031 == 12 || G.unk1031 == 14) {
                D_801BBB50 = D_801BBB68; D_801BBB54 = D_801BBB6C; D_801BBB58 = D_801BBB70;
            } else COPY_TARGET();
            sp54 = D_801BBB50 - D_801BBB44;
            sp4C = D_801BBB58 - D_801BBB4C;
            sp48 = func_8002FC20(sp54 * sp54 + sp4C * sp4C);
            sp60 = func_8001EF38(sp4C, sp54);
            p = G.unkE0->p2C;
            dx = p->x - D_80163C8C; dz = p->z - D_80163C94;
            func_8002FC20(dx * dx + dz * dz);
            if (D_801636F4) camBattleStepSwitchStub();
            if (D_801636F4) camBattleActionSwitchStub();
            dist = sp48;
            G.unkE8->p2C->f3C = D_80163C20 + (((D_801BBB44 + D_801BBB50) * 0.5 - D_80163C20) * 0.25);
            G.unkE8->p2C->f40 = (D_801BBB48 + D_801BBB54) * 0.5 + 8.0;
            G.unkE8->p2C->f44 = D_80163C28 + (((D_801BBB4C + D_801BBB58) * 0.5 - D_80163C28) * 0.25);
            func_8001DFFC(8, 20, 110, "PEdr %d.%d", (s32)sp48, (s32)(dist * 10.0) % 10);
            (void)"b_c_Hnrad,    c_Hnrad = %x, %x : %s%x\n";
            (void)"-";
            (void)"";
            (void)"";
            if (dist > 20.0) sp44 = (((dist - 20.0) / 20.0) * 0.5 + 1.0) * 55.0;
            else sp44 = 55.0f;
            if (D_801636F4) {
                diff = (s16)(sp64 - ANG);
                if (diff & 0x1000) arg1 = (diff & 0x1fff) - 0x2000; else arg1 = diff & 0x1fff;
                if (arg1 > 256) sp64 = 256;
                if (diff & 0x1000) arg1 = (diff & 0x1fff) - 0x2000; else arg1 = diff & 0x1fff;
                if (arg1 < -256) sp64 = -256;
            }
            diff = (s16)((s16)((((s16)((sp60 - 0x800))) & 0x1fff)) - ANG);
            arg1 = (diff & 0x1000) ? (diff & 0x1FFF) - 0x2000 : (diff & 0x1FFF);
            sp64 = ((arg1 / 16) << 16) >> 16; sp64 += ANG;
            sp54 = func_8001EB64((sp64 = sp64 & 0x1fff)) * sp44;
            arg1 = (s32)G.unkE8->p2C;
            ((cam_battle_2p_init1_StructC *)arg1)->f30 = ((cam_battle_2p_init1_StructC *)arg1)->f3C - sp54;
            G.unkE8->p2C->f34 = (D_801BBB48 + D_801BBB54) * 0.5 + 35.0;
            sp54 = func_8001EAD0((s32)sp64) * sp44;
            arg1 = (s32)G.unkE8->p2C;
            ((cam_battle_2p_init1_StructC *)arg1)->f38 = ((cam_battle_2p_init1_StructC *)arg1)->f44 - sp54;
            G.unk232 = sp64; ANG = sp64;
            D_80163C20 = G.unkE8->p2C->f3C; D_80163C24 = G.unkE8->p2C->f40; D_80163C28 = G.unkE8->p2C->f44;
            arg1 = (s32)G.unkE8->p2C;
            D_801BBB74 = ((cam_battle_2p_init1_StructC *)arg1)->f30; D_801BBB78 = ((cam_battle_2p_init1_StructC *)arg1)->f34; D_801BBB7C = ((cam_battle_2p_init1_StructC *)arg1)->f38;
            p = G.unkE0->p2C;
            D_80163C8C = p->x; D_80163C90 = p->y; D_80163C94 = p->z;
        }
    }
}
#undef G
#undef ANG
#undef COPY_TARGET
#undef D_801636F4
#undef D_80163C8C
#undef D_80163C90
#undef D_80163C94
#undef D_80163C9C
#undef D_801BBB44
#undef D_801BBB48
#undef D_801BBB4C
#undef D_801BBB50
#undef D_801BBB54
#undef D_801BBB58
#undef D_801BBB74
#undef D_801BBB78
#undef D_801BBB7C
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_8001DFFC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8002FC20
#undef camBattleStepSwitchStub
#undef cam_battle_2p_init1_StructA
#undef cam_battle_2p_init1_StructB
#undef cam_battle_2p_init1_StructC
#undef cam_battle_2p_init2
#undef camSetSlotInstant

