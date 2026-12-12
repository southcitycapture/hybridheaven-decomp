#include "common.h"


extern u16 D_801BBE08[];
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void musicTaskMain();

void musicTaskInit(s32 arg0, s32 arg1) {
    D_801BBE08[2] = 0;
    gobjSetMidProc(arg0, musicTaskMain);
}


extern void (*D_80217120[])(void);

typedef struct musicTaskMain_Struct0 {
    u8 pad[0];
} musicTaskMain_Struct0;

void musicTaskMain(musicTaskMain_Struct0 arg0, s32 arg1) {
    void (*temp_v0)(void);

    temp_v0 = D_80217120[D_801BBE08[2]];
    if (temp_v0 != NULL) {
        temp_v0();
    }
}


struct musicTaskDelaySndPlay_Struct {
    u8 pad0[0x21C];
    s16 unk21C;
    u8 pad1[6];
    s16 unk224;
    s16 unk226;
    u16 unk228;
};

extern void sndPlay(s32);
extern struct musicTaskDelaySndPlay_Struct gGameWork;

void musicTaskDelaySndPlay(s32 arg0) {
    gGameWork.unk226 = gGameWork.unk226 - 1;
    if (gGameWork.unk226 == 0) {
        sndPlay(gGameWork.unk228);
        gGameWork.unk224 = 0;
        gGameWork.unk21C = 0;
    }
}

typedef struct sndSetPanByDir_Struct2 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad2[4];
    f32 unk44;
} sndSetPanByDir_Struct2;
typedef struct sndSetPanByDir_Struct1 {
    u8 pad0[0x2C];
    sndSetPanByDir_Struct2 *unk2C;
} sndSetPanByDir_Struct1;
extern sndSetPanByDir_Struct1 *D_801BBCD8;
f32 mathSinTbl13(s16);
s16 mathAtan2Tbl13(f32, f32);
void sndSetParam(u16, s32, s16);

extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32);
extern f32 D_80218F5C;
extern f32 D_80218F60;

#define D_801BBCD8 D_801BBCD8__musicTaskGearSound
#define sndSetPanByDir_Struct1 sndSetPanByDir_Struct1__musicTaskGearSound
#define sndSetPanByDir_Struct2 sndSetPanByDir_Struct2__musicTaskGearSound
typedef struct sndSetPanByDir_Struct2 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad2[4];
    f32 unk44;
} sndSetPanByDir_Struct2;
typedef struct sndSetPanByDir_Struct1 {
    u8 pad0[0x2C];
    sndSetPanByDir_Struct2 *unk2C;
} sndSetPanByDir_Struct1;
extern sndSetPanByDir_Struct1 *D_801BBCD8;
#undef D_801BBCD8
#undef sndSetPanByDir_Struct1
#undef sndSetPanByDir_Struct2
#define D_801BBCD8 D_801BBCD8__musicTaskGearSound_d0fed423
#define sndSetPanByDir_Struct1 sndSetPanByDir_Struct1__musicTaskGearSound_d0fed423
#define sndSetPanByDir_Struct2 sndSetPanByDir_Struct2__musicTaskGearSound_d0fed423
typedef struct sndSetPanByDir_Struct2 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad2[4];
    f32 unk44;
} sndSetPanByDir_Struct2;
typedef struct sndSetPanByDir_Struct1 {
    u8 pad0[0x2C];
    sndSetPanByDir_Struct2 *unk2C;
} sndSetPanByDir_Struct1;
extern sndSetPanByDir_Struct1 *D_801BBCD8;

void musicTaskGearSound(s32 arg0) {
    s32 angle;
    f32 targetX;
    f32 targetZ;
    f32 dx;
    f32 dz;
    s32 facing;
    f32 dist;

    targetX = -590.0f;
    targetZ = -328.0f;
    angle = ((s16)(mathAtan2Tbl13(D_801BBCD8->unk2C->unk30 - targetX, D_801BBCD8->unk2C->unk38 - targetZ) + 0x270)) & 0x1FFF;
    dx = targetX - D_801BBCD8->unk2C->unk30;
    dz = targetZ - D_801BBCD8->unk2C->unk38;
    dist = func_8002FC20(dx * dx + dz * dz);
    sndSetParam(0x1F9, 1, (s16)(s32)(((mathSinTbl13((s16)angle) * dist) / 268.0f) * -64.0f));
    facing = (s16)(mathAtan2Tbl13(D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38) + 0x270) & 0x1FFF;
    sndSetParam(0x1F9, 2, (s16)(s32)(mathCosTbl13((s16)facing) * 127.0f));
}
#undef D_801BBCD8
#undef sndSetPanByDir_Struct1
#undef sndSetPanByDir_Struct2
#define D_801BBCD8 D_801BBCD8__musicTaskGearSound
#define sndSetPanByDir_Struct1 sndSetPanByDir_Struct1__musicTaskGearSound
#define sndSetPanByDir_Struct2 sndSetPanByDir_Struct2__musicTaskGearSound
#undef D_801BBCD8
#undef sndSetPanByDir_Struct1
#undef sndSetPanByDir_Struct2


struct musicTaskDelayPlay_Struct {
    u8 pad0[0x21C];
    s16 unk21C;
    u8 pad1[6];
    s16 unk224;
    s16 unk226;
    u16 unk228;
};

extern void sndPlayMusic(u16);

void musicTaskDelayPlay(s32 arg0) {
    gGameWork.unk226 = gGameWork.unk226 - 1;
    if (gGameWork.unk226 == 0) {
        sndPlayMusic(gGameWork.unk228);
        gGameWork.unk224 = 0;
        gGameWork.unk21C = 0;
    }
}


void musicTaskClear(void) {
    gGameWork.unk21C = 0;
    *(s32 *)&gGameWork.pad1[2] = 0;
    gGameWork.unk224 = 0;
    gGameWork.unk226 = 0;
    gGameWork.unk228 = 0;
}

s32 musicTaskSet(u16 arg0, u16 arg1, s32 arg2) {
    u32 s;

    if (arg1 >= 6) {
        return 0;
    }
    s = arg1;
    gGameWork.unk228 = arg0;
    gGameWork.unk21C = (u16)s;
    *(s32 *)((u8 *)&gGameWork + 0x220) = arg2;
    gGameWork.unk224 = 0;
    gGameWork.unk226 = 0;
    if (arg1 == 0) {
        gGameWork.unk228 = 0;
        gGameWork.unk21C = 0;
        return 1;
    }
    if (arg1 == 1) {
        sndPlay(gGameWork.unk228);
        gGameWork.unk21C = 0;
        return 1;
    }
    if (arg1 == 4) {
        sndPlayMusic(gGameWork.unk228);
        gGameWork.unk21C = 0;
        return 1;
    }
    s = (u16)gGameWork.unk21C;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    if (s != 5) goto end;
    if (1) goto c5;
c2:
    gGameWork.unk226 = arg2;
    if (1) goto end;
c3:
    sndPlay(gGameWork.unk228);
    return 1;
c5:
    gGameWork.unk226 = arg2;
end:
    return 1;
}


u16 musicTaskGetMode(void) {
    return D_801BBE08[2];
}


extern void sndRequest(u16, u8, u8);
extern f32 D_8012FFDC(f32, f32, f32, f32, f32, f32);
extern f64 D_80218F68;

typedef struct sndPlayAtRange_Struct {
    s16 angle;
    u8 pad[6];
    s32 vol;
    u8 pad2[4];
} sndPlayAtRange_Struct;

#define sndPlayAtRange_Struct sndPlayAtRange_Struct__sndPlayAtRange
typedef struct sndPlayAtRange_Struct {
    s16 angle;
    u8 pad[6];
    s32 vol;
    u8 pad2[4];
} sndPlayAtRange_Struct;

void sndPlayAtRange(f32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    sndPlayAtRange_Struct s;
    f32 fv0;
    f32 fv1;

    s.angle = mathAtan2Tbl13(D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38);
    s.vol = (s32)(mathSinTbl13((s16)(s.angle - mathAtan2Tbl13(arg0 - D_801BBCD8->unk2C->unk30, arg2 - D_801BBCD8->unk2C->unk38)) & 0x1FFF) * 63.0f + 64.0f);
    fv0 = D_8012FFDC(arg0, arg1, arg2, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38);
    if (arg3 == 0.0f) {
        sndRequest(arg4, s.vol, 0);
        return;
    }
    if (arg3 < 0.0f) {
        arg3 = -arg3;
    }
    fv1 = (f32)((255.0) / (f64)arg3);
    if ((s32)(255.0f - fv1 * fv0) > 0) {
        sndRequest(arg4, s.vol, (s32)(255.0f - fv1 * fv0));
    }
}
#undef sndPlayAtRange_Struct

extern f32 mathDist3(f32, f32, f32, f32, f32, f32);
extern void sndPlayVol(u16, s32);
extern f64 D_80218F70;
typedef struct sndPlayVolByDist_Struct { u8 pad[0x30]; f32 a; f32 b; f32 c; } sndPlayVolByDist_Struct;

#define sndPlayVolByDist_Struct sndPlayVolByDist_Struct__sndPlayVolByDist
typedef struct sndPlayVolByDist_Struct { u8 pad[0x30]; f32 a; f32 b; f32 c; } sndPlayVolByDist_Struct;

void sndPlayVolByDist(f32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    sndPlayVolByDist_Struct *p = (sndPlayVolByDist_Struct *)D_801BBCD8->unk2C;
    f32 r;
    s32 t;
    r = mathDist3(arg0, arg1, arg2, p->a, p->b, p->c);
    t = (s32)(255.0f - ((f32)((255.0) / (f64)arg3) * r));
    if (t > 0) {
        sndPlayVol(arg4, t & 0xFF);
    }
}
#undef sndPlayVolByDist_Struct


extern f64 D_80218F78;

typedef struct sndSetVolByDist_Struct {
    u8 pad[0x30];
    f32 a;
    f32 b;
    f32 c;
} sndSetVolByDist_Struct;

#define sndSetVolByDist_Struct sndSetVolByDist_Struct__sndSetVolByDist
typedef struct sndSetVolByDist_Struct {
    u8 pad[0x30];
    f32 a;
    f32 b;
    f32 c;
} sndSetVolByDist_Struct;

void sndSetVolByDist(f32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    sndSetVolByDist_Struct *pos;
    f32 dist;
    s32 value;
    s32 temp;

    pos = (sndSetVolByDist_Struct *) D_801BBCD8->unk2C;
    dist = mathDist3(arg0, arg1, arg2, pos->a, pos->b, pos->c);
    temp = -((f32) ((255.0) / arg3) * dist);
    value = temp;
    if (temp < -255) {
        value = -255;
    }
    sndSetParam(arg4, 1, value);
}
#undef sndSetVolByDist_Struct





void sndSetPanByDir(f32 arg0, f32 arg1, f32 arg2, u16 arg3) {
    sndSetPanByDir_Struct2 *temp_v1;
    s16 temp_a0;
    s16 sp18;

    temp_v1 = D_801BBCD8->unk2C;
    sp18 = mathAtan2Tbl13(temp_v1->unk3C - temp_v1->unk30, temp_v1->unk44 - temp_v1->unk38);
    temp_v1 = D_801BBCD8->unk2C;
    temp_a0 = (s16) (sp18 - mathAtan2Tbl13(arg0 - temp_v1->unk30, arg2 - temp_v1->unk38)) & 0x1FFF;
    sndSetParam(arg3, 2, (s16) (s32) (mathSinTbl13(temp_a0) * 127.0f));
}


s32 sndIsPlaying(u16);

void musicPlayIfNotPlaying(u16 arg0) {
    if (sndIsPlaying(arg0) == 0) {
        sndPlayMusic(arg0);
    }
}







/* Readonly diagnostics, formerly D_80218E60.s. */
const u8 D_80218E60[0xFC] =
    "err = %d\n\000\000\000"
    "\000\000\000\000"
    "\262\273\263\332\315\321\245\277\245\271\245\257\245\273\245\303\245\310\n\000"
    "\260\354\304\352\273\376\264\326\267\320\262\341\270\345BgmX\261\351\301\325\n\000"
    "BgmX\261\351\301\325\n\000\000\000"
    "\275\351\264\374\262\275 : \302\250\261\351\301\325\n\000\000\000\000"
    "\275\351\264\374\262\275 : BgmX\261\351\301\325\n\000\000"
    "\275\351\264\374\262\275 : \260\354\304\352\273\376\264\326\267\320\262\341\270\345\261\351\301\325\n\000\000\000\000"
    "\275\351\264\374\262\275 : \245\250\245\352\245\242\243\261\241\274\243\265\244\316\273\365\274\326\262\273\304\264\300\341\n\000\000"
    "\275\351\264\374\262\275 : \260\354\304\352\273\376\264\326\267\320\262\341\270\345BgmX\261\351\301\325\n\000\000\000\000"
    "\306\261\244\270\266\312\244\254\244\312\244\303\244\306\244\244\244\353\244\316\244\307\261\351\301\325\244\267\244\336\244\273\244\363\n";
/* hh-owned-pool musicTaskGearSound 80218F5C 80218F64 */
/* hh-owned-pool sndPlayAtRange 80218F68 80218F70 */
/* hh-owned-pool sndPlayVolByDist 80218F70 80218F78 */
/* hh-owned-pool sndSetVolByDist 80218F78 80218F80 */
