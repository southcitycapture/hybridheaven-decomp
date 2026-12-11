#include "common.h"
extern s32 D_8038A9A4;
extern void pauseDrawNumber(s32, s32, u16, s32, s32, s32, s32, s32);


typedef struct { s16 x, y; } pauseStatusDrawPage_P;
typedef struct { pauseStatusDrawPage_P v[6]; } pauseStatusDrawPage_SA;
typedef struct { u16 *p[4]; } pauseStatusDrawPage_SB;
typedef struct { u8 v[4][2]; } pauseStatusDrawPage_SC;
typedef struct { u8 pad[0x91]; s8 k; } pauseStatusDrawPage_S;
extern u8 gobjCollectDobjs(void);
extern pauseStatusDrawPage_SA D_80388C98;
extern pauseStatusDrawPage_SB D_80388CB0;
extern pauseStatusDrawPage_SB D_80388CC0;
extern pauseStatusDrawPage_SC D_80388CD0;

#define arg0 ((pauseStatusDrawPage_S *)a0)
#define arg1 ((s32 *)a1)
void pauseStatusDrawPage(void *a0, void *a1) {
    pauseStatusDrawPage_SA a;
    s16 x;
    s16 s74;
    u8 k;
    u8 r;
    s32 i;
    pauseStatusDrawPage_SB b;
    pauseStatusDrawPage_SB c;
    pauseStatusDrawPage_SC d;
    u16 *q;

    a = D_80388C98;
    s74 = 1;
    k = 0;
    b = D_80388CB0;
    c = D_80388CC0;
    d = D_80388CD0;
    b.p[2] = (u16 *)&s74;
    b.p[3] = (u16 *)&s74;
    r = gobjCollectDobjs();
    q = c.p[arg0->k];
    for (i = 0; i < 6; i = (i + 1) & 0xFF) {
        x = a.v[i].x + 0x1B;
        pauseDrawNumber((s32)arg0, (s32)arg1, *q, x, a.v[i].y + 0x23, d.v[arg0->k][0], d.v[arg0->k][1], k);
        q += 1;
    }
    D_8038A9A4 = arg1[r];
}
#undef arg0
#undef arg1
