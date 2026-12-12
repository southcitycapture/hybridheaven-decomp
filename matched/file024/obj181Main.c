#include "context.h"

extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s16 gResolutionChangeReq;
extern u16 D_80089474[];
extern const u8 D_801CFB44[];
extern const u8 D_801CFB80[];
extern const u8 D_801CFBD4[];
extern const u8 D_801CFC10[];
extern const u8 D_801CFC4C[];
extern const u8 D_801CFC80[];
#define ST (*(u8 *)&D_801CFE02)
#define CNT (*(u8 *)&D_801CFE03)
#define TMR (*(u16 *)&D_801CFE00)

typedef struct obj181Main_P {
    u8 pad0[0x12];
    s16 unk12;
} obj181Main_P;

void obj181Main(void *arg0, s32 arg1) {
    s32 v;
    s32 k;
    obj181Main_P *p;

    if (D_80089474[2] & 0xB000) {
        if (ST < 4) {
            ST = 4;
            camera_changeEX(D_801CFB44, 0xC1, arg0, 0, 2, 0.0f, 15.0f, 226.0f, 860.0f, 0.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1);
            msgPrintf(0xF, 0x7D0, 0xB4, D_801CFB80, 0xFF, 4, 1);
        } else {
            gResolutionChangeReq = 1;
            return;
        }
    }
    if (ST == 4) {
        v = TMR++ >= 0x97;
        if (v) {
            gResolutionChangeReq = 1;
            return;
        }
    }
    k = ST;
    if (k == 1) goto c1;
    if (k == 2) goto c2;
    if (k == 3) goto c3;
    if (k != 4) return;
    goto c4;
c1:
    camera_changeEX(D_801CFBD4, 0xDC, arg0, 0, 1, 10.0f, 0.0f, 120.0f, 50.0f, 10.0f, 0.0f, 95.0f, -200.0f, 0.0f, 35.0f, -1, -1);
    return;
c2:
    if (camera_changeEX(D_801CFC10, 0xE2, arg0, 0, 2, 10.0f, 15.0f, 226.0f, 860.0f, 4294967296.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1) == 0) {
        ST = 3;
    }
    return;
c3:
    v = CNT;
    if (v < 0xFF) {
        v = ++CNT;
    } else {
        ST = 4;
    }
    msgPrintf(0xF, 0x7D0, 0xB4, D_801CFC4C, v, 4, 1);
c4:
    camera_changeEX(D_801CFC80, 0xEE, arg0, 0, 1, 10.0f, 15.0f, 226.0f, 860.0f, 10.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1);
    p = ((void **)((u8 *)((void **)arg0)[9]))[12];
    p->unk12 += 0x20;
    p = ((void **)((void **)arg0)[9])[12];
    p->unk12 &= 0x1FFF;
}
