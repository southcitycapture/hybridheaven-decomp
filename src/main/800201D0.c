#define sndServeRequests sndServeRequests__merge_frozen
#define sndAddSlot sndAddSlot__merge_frozen
#define sndSetPan sndSetPan__merge_frozen
#include "common.h"
extern void trkSetPitch(void);
extern s32 func_80023D04();
extern void trkEnvAttack(void);
extern void trkEnvTick(void);
extern void sndCmdDrumInstrument(u8);
extern void sndCmdPitchBendNote(void);
extern void sndCmdVibratoReset(void);
extern void alSynStartVoice(s32, void *, s32);
extern u8 *D_800CBDA0;


typedef struct { s32 a, b, c, d; s32 e; void *f; s32 g; s8 h; void *i; } sndInit_StructA;
typedef struct { s32 a, b, c; } sndInit_StructB;

extern void dmaReadRom();
extern void amCreateAudioMgr();
extern void sndInitPlayer();
extern void alBnkfNew();
extern void alHeapInit();
extern s32 D_80047960[];
extern s32 D_80047978[];
extern s32 D_80047990[];
extern s32 D_800479A8[];
extern u8 D_800479C0[];
extern u8 D_80096A70[];
extern u8 D_80096A88[];
extern u8 *D_80096A98[];
extern u8 D_80096AB0[];
extern u8 D_80191520[];

/* GGA: sndInit */
#define D_80096A98 D_80096A98__sndInit
#define sndInit_StructA sndInit_StructA__sndInit
#define sndInit_StructB sndInit_StructB__sndInit
#define sndInitPlayer sndInitPlayer__sndInit
#define sndInitPlayer_Struct sndInitPlayer_Struct__sndInit
#define sndInitVoices_A sndInitVoices_A__sndInit
#define sndInitVoices_B sndInitVoices_B__sndInit
#define sndInitVoices_C sndInitVoices_C__sndInit
#define sndInitVoices_T sndInitVoices_T__sndInit
typedef struct sndInitVoices_C { u8 pad[0x8]; s32 v8; } sndInitVoices_C;
typedef struct sndInitVoices_B { u8 pad[0x10]; sndInitVoices_C *p10; } sndInitVoices_B;
typedef struct sndInitVoices_A { u8 pad[0xC]; sndInitVoices_B *arr[1]; } sndInitVoices_A;
typedef struct sndInitVoices_T { u8 pad[4]; sndInitVoices_A *p4; } sndInitVoices_T;
extern sndInitVoices_T *D_80096A98[];
extern void (*D_80047E0C[])(void);
typedef struct sndInitPlayer_Struct { s32 unk0; void *unk4; void *unk8; } sndInitPlayer_Struct;
void sndInitPlayer(sndInitPlayer_Struct *arg0);


typedef struct { s32 a, b, c, d; s32 e; void *f; s32 g; s8 h; void *i; } sndInit_StructA;
typedef struct { s32 a, b, c; } sndInit_StructB;

/* GGA: sndInit */
void sndInit(void) {
    sndInit_StructA a;
    sndInit_StructB b;
    s32 i;
    s32 off;
    s32 n;
    s32 s;
    s32 j;

    for (i = 0; i < 0x100000;) {
        i++;
    }
    alHeapInit(D_80096A88, D_80096AB0, 0x35000);
    off = 0;
    for (j = 0; j < 6; j++) {
        n = D_80047978[j] - D_80047960[j];
        s = D_80047960[j];
        D_80096A98[j] = (sndInitVoices_T *)(D_80191520 + off);
        for (i = 0; i != n; i++) {
            (D_80191520 + off)[i] = 0;
        }
        dmaReadRom(s, D_80096A98[j], n);
        off += n;
    }
    for (j = 0; j < 6; j++) {
        alBnkfNew(D_80096A98[j], D_80047990[j]);
    }
    a.a = 0x10;
    a.b = 0x10;
    a.c = 0xA0;
    a.e = 0;
    a.g = 0;
    a.f = D_80096A88;
    a.h = 6;
    a.i = D_800479C0;
    b.a = 0xAC44;
    b.b = 1;
    b.c = 0x1000;
    amCreateAudioMgr(&a, 0xC, &b);
    sndInitPlayer((sndInitPlayer_Struct *)D_80096A70);
    for (i = 0; i < 0x100000;) {
        i++;
    }
}
#undef D_80096A98
#undef sndInit_StructA
#undef sndInit_StructB
#undef sndInitPlayer
#undef sndInitPlayer_Struct
#undef sndInitVoices_A
#undef sndInitVoices_B
#undef sndInitVoices_C
#undef sndInitVoices_T

extern s32 alGlobals;
extern u16 gSndTicks;
extern u8 D_800CBAB5;
extern s8 D_800CBAB6;
extern u8 D_800CBAB7;
extern u8 D_800CBAB8;
extern s8 D_800CBB21;
extern u8 D_800CBAB0;
extern u8 D_800CBB22;
#define func_80020460 func_80020460__decl81
extern s32 func_80020460(s32);
extern void alSynAddPlayer(s32, void *, u8 *, u8 *);
typedef struct sndInitPlayer_Struct { s32 unk0; void *unk4; void *unk8; } sndInitPlayer_Struct;

/* GGA: sndInitPlayer */
void sndInitPlayer(sndInitPlayer_Struct *arg0) {
    D_800CBAB0 = 8;
    gSndTicks = D_800CBB22 = D_800CBAB5 = D_800CBAB8 = *(u8 *)&D_800CBB21 = 0;
    D_800CBAB7 = D_800CBAB6 = 0;
    arg0->unk0 = 0;
    arg0->unk8 = (void *)func_80020460;
    arg0->unk4 = arg0;
    alSynAddPlayer(alGlobals, arg0, &D_800CBAB5, &D_800CBB22);
}
#undef func_80020460

#define D_800CBAB1 D_800CBAB1__func_80020460
#define D_800CBB48 D_800CBB48__func_80020460
#define D_800CBB4C D_800CBB4C__func_80020460
#define D_800CBDB0 D_800CBDB0__func_80020460
#define D_800CBDB3 D_800CBDB3__func_80020460
#define D_800CBDD0 D_800CBDD0__func_80020460
#define sndInitVoices sndInitVoices__func_80020460
#define func_800211B4 func_800211B4__func_80020460
#define func_800213DC func_800213DC__func_80020460
#define func_80021EB8 func_80021EB8__func_80020460
#define func_80022044 func_80022044__func_80020460
#define func_80022778 func_80022778__func_80020460
#define func_80022DC0 func_80022DC0__func_80020460
extern u8 D_800CBAB1;
extern s32 D_800CBB48;
extern u16 D_800CBB4C;
extern u8 D_800CBDB0[];
extern u8 D_800CBDB3;
extern u8 D_800CBDD0;
extern void (*D_80047E0C[])(void);
void sndInitVoices(void);
void func_800211B4(void);
void func_800213DC(void);
extern void func_80021EB8();
void func_80022044(void);
void func_80022778(u8 arg0);
void func_80022DC0(void);


extern void sndServeRequests(void);
s32 func_80020460(s32 arg0) {
    u32 w;
    u8 *end;
    u8 *p;

    if (D_800CBAB0 != 0) {
        if (D_800CBAB0 == 8) {
            sndInitVoices();
        }
        D_800CBAB0--;
    } else {
        p = D_800CBDB0;
        if (D_800CBB4C != 0) {
            func_80022044();
        } else {
            end = D_800CBDB0 + 3;
loop:
            if (*p != 0) {
                if ((s32)(w = *p) < 0xF0) {
                    D_800CBB48 = *p;
                    func_80021EB8(end, w);
                } else {
                    func_80022778(w & 0xF);
                }
                *p = 0;
            } else {
                p++;
                if (p != end) {
                    goto loop;
                }
            }
        }
        if (D_800CBDB3 != 0) {
            func_800211B4();
        }
        if (D_800CBDD0 != 0) {
            func_800213DC();
        }
        if (D_800CBAB1 == 0) {
            sndServeRequests();
        }
        func_80022DC0();
        gSndTicks++;
    }
    return 0x1388;
}
#undef D_800CBAB1
#undef D_800CBB48
#undef D_800CBB4C
#undef D_800CBDB0
#undef D_800CBDB3
#undef D_800CBDD0
#undef sndInitVoices
#undef func_800211B4
#undef func_800213DC
#undef func_80021EB8
#undef func_80022044
#undef func_80022778
#undef func_80022DC0

#define D_80096A98 D_80096A98__sndInitVoices

typedef struct sndInitVoices_C { u8 pad[0x8]; s32 v8; } sndInitVoices_C;
typedef struct sndInitVoices_B { u8 pad[0x10]; sndInitVoices_C *p10; } sndInitVoices_B;
typedef struct sndInitVoices_A { u8 pad[0xC]; sndInitVoices_B *arr[1]; } sndInitVoices_A;
typedef struct sndInitVoices_T { u8 pad[4]; sndInitVoices_A *p4; } sndInitVoices_T;
typedef struct sndInitVoices_S {
    u8 pad[0xC];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 padF;
    u8 pad10[4];
    s32 unk14;
    u8 pad18[0xB0 - 0x18];
    f32 unkB0;
    u16 unkB4;
    u16 unkB6;
} sndInitVoices_S;
typedef struct sndInitVoices_L { s16 a; s16 b; s8 c; } sndInitVoices_L;

extern u32 D_801B5520;
extern void *D_800CBDA4;
extern u8 D_800CBBE0[];
extern void func_80022528(void);
extern sndInitVoices_T *D_80096A98[];
extern s32 D_800CBE08;
extern u8 D_801B62A0[];
extern s32 alSynAllocVoice(s32, void *, sndInitVoices_L *);
extern void alSynStartVoiceParams(s32, void *, s32, f32, s32, s32, s32, s32);
extern s32 alSynGetFXRef(s32, s32, s32);

#define P ((sndInitVoices_S *)D_800CBDA4)

/* GGA: sndInitVoices */
#undef D_80096A98
#undef P
#define alSynAllocVoice alSynAllocVoice__sndInitVoices_762b68b6


typedef struct sndInitVoices_StructWave {
    u8 pad[0x8];
    s32 v8;
} sndInitVoices_StructWave;

typedef struct sndInitVoices_StructInstrument {
    u8 pad[0x10];
    sndInitVoices_StructWave *p10;
} sndInitVoices_StructInstrument;

typedef struct sndInitVoices_StructBank {
    u8 pad[0xC];
    sndInitVoices_StructInstrument *arr[1];
} sndInitVoices_StructBank;

typedef struct sndInitVoices_StructBankEntry {
    u8 pad[4];
    sndInitVoices_StructBank *p4;
} sndInitVoices_StructBankEntry;

typedef struct sndInitVoices_StructTrack {
    u8 pad[0xC];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 padF;
    u8 pad10[4];
    s32 unk14;
    u8 pad18[0xB0 - 0x18];
    f32 unkB0;
    u16 unkB4;
    u16 unkB6;
} sndInitVoices_StructTrack;

typedef struct sndInitVoices_StructVoiceConfig {
    s16 a;
    s16 b;
    s8 c;
} sndInitVoices_StructVoiceConfig;

extern s32 alSynAllocVoice(s32, void *, sndInitVoices_StructVoiceConfig *);

#define P ((sndInitVoices_StructTrack *)D_800CBDA4)

void sndInitVoices(void) {
    sndInitVoices_StructVoiceConfig sp70;
    s32 i;
    void *voice;
    sndInitVoices_StructBank *a;
    sndInitVoices_StructInstrument *b;
    sndInitVoices_StructWave *c;

    for (i = 0; i < 16; i++) {
        voice = &D_800CBBE0[i * 0x1C];
        sp70.a = 0xA;
        sp70.b = 0;
        sp70.c = 0;
        alSynAllocVoice(alGlobals, voice, &sp70);
        D_800CBDA4 = (u8 *)&D_801B5520 + i * 0xD8;
        ((sndInitVoices_StructTrack *)D_800CBDA4)->unkD = 0;
        P->unkC = P->unkD;
        a = ((sndInitVoices_StructBankEntry *)D_80096A98[P->unkC])->p4;
        b = a->arr[P->unkD];
        c = b->p10;
        P->unk14 = c->v8;
        P->unkB0 = 1.0f;
        P->unkB4 = 0;
        P->unkB6 = 0;
        P->unkE = 1;
        alSynStartVoiceParams(alGlobals, voice, P->unk14, 1.0f, 0, 0x40, 0, 0);
    }
    func_80022528();
    D_800CBE08 = alSynGetFXRef(alGlobals, 0, 0);
}
#undef P
#undef alSynAllocVoice
#define D_80096A98 D_80096A98__sndInitVoices
#define P ((sndInitVoices_S *)D_800CBDA4)
#undef P
#undef D_80096A98


extern void func_800207D0(u16 id, u8 pan, u8 vol);

/* GGA: sndPlay */
void func_80020718(s32 arg0) {
    s32 *p = &arg0;
    func_800207D0(arg0 & 0xFFFF, 0, 0);
}



void func_80020744(s32 arg0) {
    s32 *p = &arg0;
    func_800207D0(arg0 & 0xFFFF, 0, 0);
}


extern void D_800207D0(u16, u8, u8);

void func_80020770(u16 arg0, u8 arg1) {
    D_800207D0(arg0, arg1, 0);
}



/* GGA: sndPlayVol */
void sndPlayVol(u16 arg0, u8 arg1) {
    func_800207D0(arg0, 0, arg1);
}

#define D_800CBAB1 D_800CBAB1__func_800207D0
#define D_800CBB28 D_800CBB28__func_800207D0
#define D_800CBBD8 D_800CBBD8__func_800207D0
extern u8 D_800CBAB1;
extern u8 D_800CBBD8[];


extern u32 D_800CBB28[];

/* GGA: sndRequest (HH adds the D_800CBBD8 flag for ids 0x607-0x633) */
void func_800207D0(u16 id, u8 pan, u8 vol) {
    u16 *idp;
    u32 req;
    s32 i;

    if (id) {
        idp = &id;
        D_800CBAB1 = 0xFF;
        if (!pan || pan >= 0x80) {
            req = *idp;
        } else {
            req = *idp + (pan << 16);
        }
        if (vol != 0) {
            req |= vol << 24;
        }
        if (D_800CBB22 < 8) {
            if (D_800CBB22 != 0) {
                for (i = 0; i < D_800CBB22; i++) {
                    if (id == (D_800CBB28[i] & 0xFFFF)) {
                        D_800CBAB1 = 0;
                        return;
                    }
                }
            }
            D_800CBB28[D_800CBB22] = req;
            D_800CBB22++;
            if (*idp >= 0x607 && *idp < 0x634) {
                D_800CBBD8[0] = 1;
            }
        }
        D_800CBAB1 = 0;
    }
}
#undef D_800CBAB1
#undef D_800CBB28
#undef D_800CBBD8


extern u8 D_800CBAB1;
extern u8 D_800CBDA8[];
extern u8 D_800CBDAC[];
extern u8 D_80153032[];

void func_800208C4(u16 arg0) {
    u8 index;

    if (arg0 != 0) {
        D_800CBAB1 = 0xFF;
        index = D_80153032[arg0 * 4];
        if (index != 0) {
            index--;
            D_800CBDA8[index] = arg0;
            D_800CBDAC[index] = arg0;
            D_800CBAB1 = 0;
        } else {
            for (index = 0; index < 3; index++) {
                D_800CBDA8[index] = 0;
            }
            D_800CBAB1 = 0;
            func_800207D0(arg0, 0, 0);
        }
    }
}

extern u8 D_800CBB20;
typedef struct { u16 a; s16 b; u8 c; u8 p; } sndSetParam_Struct;
extern sndSetParam_Struct D_800CBAF0[];

/* GGA: sndSetParam */
void sndSetParam(arg0, arg1, arg2)
u16 arg0;
u8 arg1;
s16 arg2;
{
    sndSetParam_Struct *p;
    s32 n = D_800CBB20;
    if (n < 8 && arg0 != 0 && arg1 < 3) {
        p = &D_800CBAF0[n];
        p->a = arg0;
        p->b = arg2;
        p->c = arg1;
        D_800CBB20 = n + 1;
        D_800CBAB1 = 0;
    }
}

#define trkScaleTicks trkScaleTicks__sndParamValue
#undef trkScaleTicks

/* GGA: sndParamValue */
s32 sndParamValue(arg0, arg1)
u8 arg0;
u8 arg1;
{
    u8 *p;
    s32 v;
    s32 a;

    p = (u8 *)D_800CBDA4 + arg1;
    v = p[0xB8];
    if (v != 0) {
        if (arg1 == 0) {
            a = (s8)p[0xBB] << 8;
        } else {
            a = (s8)p[0xBB];
        }
        a += (D_800CBAF0[arg0].b * v) / 10;
        return a;
    }
    return D_800CBAF0[arg0].b;
}
#undef trkScaleTicks


typedef struct sndApplyParam_Struct {
    u32 unk0;
    u8 pad4[0xA2 - 0x4];
    s16 unkA2[(0xD8 - 0xA2) / 2];
} sndApplyParam_Struct;

#define sndParamValue sndParamValue__decl241
extern s16 sndParamValue(u8, u8);

/* GGA: sndApplyParam */
#undef sndParamValue
#define D_800CBAF0 D_800CBAF0__sndApplyParam
#define sndSetParam_Struct sndSetParam_Struct__sndApplyParam
#define sndParamValue sndParamValue__sndApplyParam
#define sndApplyParam_Struct sndApplyParam_Struct__sndApplyParam
typedef struct { u16 a; s16 b; u8 c; u8 p; } sndSetParam_Struct;
extern sndSetParam_Struct D_800CBAF0[];
extern s32 sndParamValue(arg0, arg1);


typedef struct sndApplyParam_Struct {
    u32 unk0;
    u8 pad4[0xA2 - 0x4];
    s16 unkA2[(0xD8 - 0xA2) / 2];
} sndApplyParam_Struct;

void sndApplyParam(s32 arg0) {
    extern s16 D_80047E00[][2];
    s32 result;
    s32 value;
    s32 i;
    u32 index;
    s16 *limits;
    sndSetParam_Struct *config;

    config = &D_800CBAF0[arg0];
    index = config->c;
    for (i = 0; i < 16; i++) {
        D_800CBDA4 = &((sndApplyParam_Struct *)&D_801B5520)[i];
        if (config->a == (((sndApplyParam_Struct *)D_800CBDA4)->unk0 & 0x7FFF)) {
            limits = D_80047E00[index];
            result = sndParamValue((u8)arg0, (u8)index);
            value = result;
            if (result < limits[0]) {
                value = limits[0];
            } else if (limits[1] < result) {
                value = limits[1];
            }
            if ((s16)value != ((sndApplyParam_Struct *)D_800CBDA4)->unkA2[index]) {
                ((sndApplyParam_Struct *)D_800CBDA4)->unkA2[index] = value;
            }
        }
    }
}
#undef D_800CBAF0
#undef sndSetParam_Struct
#undef sndParamValue
#undef sndApplyParam_Struct
#define sndParamValue sndParamValue__decl241
#undef sndParamValue

extern u8 D_800CBAD0[];

void func_80020B98(u8 arg0, u8 arg1) {
    if (arg1 >= 0x15) {
        arg1 = 0x14;
    }
    if (arg0 <= 0) {
        D_800CBAD0[arg0] = arg1;
    } else {
        D_800CBAD0[0] = arg1;
        D_800CBAD0[1] = arg1;
    }
}



void func_80020BE4(void) {
    D_800CBAD0[1] = 0;
    D_800CBAD0[0] = 0;
}


extern void func_80020C20(s32, u16);

void func_80020BF8(s32 arg0) {
    s32 *p = &arg0;
    func_80020C20(arg0 & 0xFFFF, 0);
}

#define D_800CBB90 D_800CBB90__func_80020C20
#define D_800CBB91 D_800CBB91__func_80020C20
#define D_800CBB98 D_800CBB98__func_80020C20
#define func_80021094_Struct func_80021094_Struct__func_80020C20
extern u8 D_800CBB90[];
extern u8 D_800CBB91[];
typedef struct func_80021094_Struct {
    u16 unk0;
    u16 unk2;
} func_80021094_Struct;
extern func_80021094_Struct D_800CBB98[][16];


typedef struct { unsigned value : 32; } func_80020C20_StructWord;

void func_80020C20(s32 arg0, u16 arg1)
{
    s32 bank;
    s32 index;
    s32 i;

    arg0 = (u16)*(s32 *)&arg0;
    if ((s32)((func_80020C20_StructWord *)&arg0)->value >= 0x300) {
        D_800CBAB1 = 0xFF;
        bank = 0;
        if (D_800CBB90[bank] < 16) {
            if (D_800CBB90[bank] >= 4) {
                index = D_800CBB91[bank];
                for (i = 0; i < D_800CBB90[bank]; i++) {
                    if ((s32)((func_80020C20_StructWord *)&arg0)->value == D_800CBB98[bank][index].unk0) {
                        D_800CBB98[bank][index].unk0 = 0;
                        D_800CBB98[bank][index].unk2 = 0;
                        break;
                    }
                    index++;
                    if (index >= 16) {
                        index = 0;
                    }
                }
            }
            index = D_800CBB91[bank] + D_800CBB90[bank];
            if (index >= 16) {
                index -= 16;
            }
            D_800CBB98[bank][index].unk0 = arg0;
            D_800CBB98[bank][index].unk2 = arg1 / 5;
            D_800CBB90[bank]++;
        }
        D_800CBAB1 = 0;
    }
}
#undef D_800CBB90
#undef D_800CBB91
#undef D_800CBB98
#undef func_80021094_Struct


extern u8 D_800CBB90[];

void func_80020D2C(s32 arg0) {
    D_800CBB90[arg0] = 0;
}



u8 func_80020D3C(s32 arg0) {
    return D_800CBB90[arg0];
}


extern u8 D_800CBBD8[];

s32 func_80020D4C(s32 arg0) {
    return D_800CBBD8[arg0] + D_800CBB90[arg0];
}


extern u16 D_800CBABE;
extern u16 D_800CBAC2;
extern u32 D_801B5520;

s32 func_80020D6C(void) {
    s32 var_v1;

    var_v1 = D_800CBABE + D_800CBAC2;
    if ((var_v1 == 0) && (D_801B5520 != 0) && ((u32) D_801B5520 < 0x100U)) {
        var_v1 = -1;
    }
    return var_v1;
}

extern void *D_800CBDA4;

typedef struct func_80020DAC_Struct {
    u32 unk0;
    u8 pad4[0xB4 - 0x4];
    s16 unkB4;
    u8 padB6[0xD8 - 0xB6];
} func_80020DAC_Struct;

s32 func_80020DAC(u16 arg0) {
    s32 i;
    s32 value;

    for (i = 0; i < 16; i++) {
        if (arg0 == (((func_80020DAC_Struct *)&D_801B5520)[i].unk0 & 0x7FFF)) {
            value = ((func_80020DAC_Struct *)D_800CBDA4)[i].unkB4;
            if (value == 0) {
                value++;
            }
            return value;
        }
    }
    return 0;
}


typedef struct func_80020EA0_Struct {
    u32 value;
    u8 pad[0xD4];
} func_80020EA0_Struct;

#define func_80020EA0_Struct func_80020EA0_Struct__func_80020EA0


typedef struct func_80020EA0_Struct {
    u32 value;
    u8 pad[0xD4];
} func_80020EA0_Struct;

s32 func_80020EA0(s32 arg0) {
    s32 i;

    if (arg0 == 0) {
        return (u16)(D_801B5520 & 0x7FFF);
    }
    arg0--;
    if (D_800CBDAC[arg0] == 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if ((((func_80020EA0_Struct *)&D_801B5520)[i].value & 0x7FFF) == D_800CBDAC[arg0]) {
            return D_800CBDAC[arg0];
        }
    }
    return 0;
}
#undef func_80020EA0_Struct

#undef sndServeRequests
#undef sndAddSlot
#define D_800CBB28 D_800CBB28__sndServeRequests
#define D_800CBB48 D_800CBB48__sndServeRequests
#define sndApplyParam sndApplyParam__sndServeRequests
#define func_80021094 func_80021094__sndServeRequests
#define func_80021968 func_80021968__sndServeRequests
#define func_80021EB8 func_80021EB8__sndServeRequests
#define sndAddSlot sndAddSlot__sndServeRequests
extern s32 D_800CBB48;
void func_80021EB8(void);


extern u32 D_800CBB28[];
void func_80021094(void);
void func_80021968(s32);
void sndAddSlot(void);
void sndApplyParam(s32);

/* GGA: sndServeRequests */
void sndServeRequests(void) {
    s32 i = 0;
    u16 id;

    while (D_800CBB22 != 0) {
        D_800CBB48 = D_800CBB28[i++];
        D_800CBB22--;
        id = D_800CBB48 & 0xFFFF;
        if (id < 0x100) {
            if (id < 0x10) {
                D_80047E0C[id - 1]();
            } else {
                func_80021EB8();
            }
        } else if (id < 0x8000) {
            func_80021968(0);
        } else {
            sndAddSlot();
        }
    }
    i = 0;
    func_80021094();
    while (D_800CBB20 != 0) {
        sndApplyParam(i);
        i++;
        D_800CBB20--;
    }
}
#undef D_800CBB28
#undef D_800CBB48
#undef sndApplyParam
#undef func_80021094
#undef func_80021968
#undef func_80021EB8
#undef sndAddSlot
#define sndServeRequests sndServeRequests__merge_frozen
#define sndAddSlot sndAddSlot__merge_frozen


typedef struct func_80021094_Struct {
    u16 unk0;
    u16 unk2;
} func_80021094_Struct;

extern u8 D_800CBB91[];
extern s32 D_800CBB48;
void func_80021968(s32);
extern func_80021094_Struct D_800CBB98[][16];

#define D_800CBB98 D_800CBB98__func_80021094
#define func_80021094_Struct func_80021094_Struct__func_80021094
#define func_80021968 func_80021968__func_80021094
typedef struct func_80021094_Struct {
    u16 unk0;
    u16 unk2;
} func_80021094_Struct;
extern func_80021094_Struct D_800CBB98[][16];
extern void func_80021968(s32);

void func_80021094(void) {
    s32 i;
    u16 t;
    func_80021094_Struct *p;

    for (i = 0; i != 1; i++) {
        if (D_800CBBD8[i] == 0) {
            if (D_800CBB90[i] != 0) {
                p = &D_800CBB98[i][D_800CBB91[i]];
                t = p->unk2;
                if (t != 0) {
                    p->unk2 = t - 1;
                } else {
                    if (p->unk0 != 0) {
                        D_800CBB48 = p->unk0;
                        func_80021968(0);
                    }
                    D_800CBB90[i]--;
                    D_800CBB91[i]++;
                    if (D_800CBB91[i] >= 0x10) {
                        D_800CBB91[i] = 0;
                    }
                }
            }
        }
    }
}
#undef D_800CBB98
#undef func_80021094_Struct
#undef func_80021968

typedef struct { u16 w; u8 pad; u8 a; u8 b; u8 c; } Lim;
typedef struct { u16 flags; u16 pad; Lim *lim; u16 hi; u16 pad2; } Ent;
extern u8 D_800CBDB3;
extern Ent D_800CBDB8[];
extern s16 D_800CBAD8[];
extern s32 D_800CBB48;
void func_80021968(s32);

void func_800211B4(void) {
    Ent *e;
    Lim *l;
    s16 x, y, z, t, u;
    s32 q;
    s32 m;
    u16 f;
    while (D_800CBDB3 != 0) {
        D_800CBDB3--;
        e = &D_800CBDB8[D_800CBDB3];
        f = e->flags;
        l = e->lim;
        t = f >> 3;
        x = t & 0x3FFF;
        t = t >> 3;
        y = t & 0xFF;
        u = t >> 3;
        z = u & 0x7F;
        if (l->pad != 0) {
            s16 m = l->pad << 8;
            if (m < x) { do { x >>= 1; } while (m < x); }
        } else x = 0;
        q = l->a;
        if (q != 0) {
            if (q < y) { m = q; do { y >>= 1; } while (m < y); }
        } else y = 0;
        q = l->b;
        if (q != 0) {
            if (q < z) { m = q; do { z >>= 1; } while (m < z); }
        } else z = 0;
        if (f & 1) x = -x;
        if (f & 2) y = -y;
        if (f & 4) z = -z;
        D_800CBB48 = (e->hi << 16) + l->w;
        D_800CBAD8[6] = x;
        D_800CBAD8[7] = y;
        D_800CBAD8[8] = z;
        if ((u32)(D_800CBB48 & 0x7FFF) >= 0x100) func_80021968(1);
    }
}

/* Readonly diagnostics, formerly D_8004D040.s. */
const u8 D_8004D040[0x1C0] =
    "MRLLOC\244\352\244\347\244\246\244\244\244\255\244\253\244\257\244\333\244\267\244\303\244\321\244\244\n\000"
    "\244\263\244\306\244\244\244\352\244\347\244\246\244\244\244\255\244\253\244\257\244\333\244\267\244\303\244\321\244\244\n\000"
    "\245\355\245\271\245\310\244\265\244\354\244\277\245\301\245\247\241\274\245\363\244\362\307\313\264\376\244\267\244\336\244\271\n\000\000\000"
    "malloc\244\316\264\311\315\375\271\275\302\244\302\316\244\254\307\313\262\365\244\265\244\354\244\306\244\244\244\336\244\271\241\243\275\244\311\374\244\307\244\255\244\336\244\273\244\363\244\307\244\267\244\277\n\000"
    "Warning: free \244\267\244\350\244\246\244\310\244\267\244\277\316\316\260\350\244\254\270\253\305\366\244\277\244\352\244\336\244\273\244\363...\n\000\000"
    "\316\316\260\350\244\362free \244\267\244\336\244\271 %x\n\000\000\000"
    "\n << malloc \315\321\245\341\245\342\245\352\273\310\315\321\276\365\266\267 >>\n\000\000\000\000"
    " %4d  byte\t: \314\244\273\310\315\321\n\000\000\000\000"
    " %4dk byte\t: \314\244\273\310\315\321\n\000\000\000\000"
    " %4d  byte\t: \000\000\000"
    " %4dk byte\t: \000\000\000"
    "romNo[%04d]\244\254seginfo NO %d\244\307%x\244\253\244\351%x\244\336\244\307\273\310\315\321\241\243\n\000"
    " %d \244\316\245\306\241\274\245\326\245\353NO\244\254\273\310\315\321\244\267\244\306\244\244\244\336\244\271\241\243\n\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000";

typedef struct { u16 a; u8 t; u8 p[3]; } func_800213DC_Struct;
extern func_800213DC_Struct D_800CBDD8[];
extern u8 D_800CBDD0;
extern void (*D_80047E0C[])(void);
extern void func_80021518();
extern void sndStartSlide();
extern void func_80021EB8(void);

void func_800213DC(void)
{
  func_800213DC_Struct *e;
  u16 v;
  while (D_800CBDD0 != 0)
  {
    D_800CBDD0--;
    e = &D_800CBDD8[D_800CBDD0];
    v = e->a;
    switch (e->t)
    {
      case 0:
        D_800CBB48 = v;
        if (v < 0x100U)
      {
        if (v < 0x10U)
        {
          D_80047E0C[v - 1]();
        }
        else
        {
          func_80021EB8();
        }
      }
      else
      {
        func_80021968(0);
      }
        break;

      case 1:
        func_80021518(v, (unsigned long) v);
        break;

      case 2:
        sndStartSlide(0);
        break;

      case 3:
        sndStartSlide(1);
        break;

      case 4:
        sndStartSlide(2);
        break;

    }

  }

}

#define D_800CBDD8 D_800CBDD8__func_80021518
#define SndFade SndFade__func_80021518
#define SndTrack SndTrack__func_80021518
#define func_800213DC_Struct func_800213DC_Struct__func_80021518
#define func_80021EB8_StructState func_80021EB8_StructState__func_80021518
#define func_80022694 func_80022694__func_80021518
#define sndStopTrack sndStopTrack__func_80021518
#define state ((func_80021EB8_StructState *) D_800CBAD8)
typedef struct { u16 a; u8 t; u8 p[3]; } func_800213DC_Struct;
extern func_800213DC_Struct D_800CBDD8[];
typedef struct func_80021EB8_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructState;
#define state ((func_80021EB8_StructState *) D_800CBAD8)
typedef struct SndTrack {
    /* 0x00 */ u32 id; /* the sound playing (low 15 bits) */
    /* 0x04 */ u8 prio; /* the playing sound's priority */
    /* 0x05 */ u8 startDelay;
    /* 0x06 */ u8 flags;
    /* 0x07 */ u8 unused7;
    /* 0x08 */ u8 *data; /* the channel's commands */
    /* 0x0C */ u8 bank;
    /* 0x0D */ u8 inst;
    /* 0x0E */ u8 voiceOn; /* the voice is on */
    /* 0x0F */ u8 voiceStopTicks;
    /* 0x10 */ u8 fxmix;
    /* 0x11 */ u8 pad11[0x3];
    /* 0x14 */ void *wave; /* ALWaveTable * */
    /* 0x18 */ u16 tempo; /* the tempo, 8.8 */
    /* 0x1A */ u16 tempoAcc;
    /* 0x1C */ u8 tempoSlideTarget; /* a tempo slide's target */
    /* 0x1D */ u8 tempoSlideTicks; /* and ticks left */
    /* 0x1E */ s16 tempoSlideStep; /* and step */
    /* 0x20 */ u8 lastLength; /* the note's length, as last given (trkNextNote) */
    /* 0x21 */ u8 waitTicks; /* and as played */
    /* 0x22 */ u8 gate; /* the gate, in 128ths of the length (0: a tie) */
    /* 0x23 */ u8 lastGate; /* the gate, as last given */
    /* 0x24 */ u8 noteTicks; /* the note's length left (music) */
    /* 0x25 */ u8 key; /* the note's key (0x48 and up: a drum, played at 0x3C) */
    /* 0x26 */ u8 pad26[0x2];
    /* 0x28 */ s32 note; /* in 1/256 semitones: the key plus the five offsets below */
    /* 0x2C */ s16 instTune;
    /* 0x2E */ s16 transpose;
    /* 0x30 */ s16 detune;
    /* 0x32 */ s16 loopDetune;
    /* 0x34 */ s16 loop2Detune;
    /* 0x36 */ s16 vibratoOffset;
    /* 0x38 */ u16 wobbleOffset;
    /* 0x3A */ u16 volume;
    /* 0x3C */ u8 pad3C[0x4];
    /* 0x40 */ s16 loopVelocity;
    /* 0x42 */ s16 loop2Velocity;
    /* 0x44 */ s16 volSlideStep; /* a volume slide's step */
    /* 0x46 */ u8 volSlideTarget; /* and target */
    /* 0x47 */ u8 volSlideTicks; /* and ticks left */
    /* 0x48 */ u8 velocity;
    /* 0x49 */ u8 envState; /* 0 attack, 1 decay, 2 sustain, 3 release */
    /* 0x4A */ u16 envLevel;
    /* 0x4C */ u16 envTicks; /* until the next state */
    /* 0x4E */ u16 envAttack;
    /* 0x50 */ u16 envDecay;
    /* 0x52 */ u16 envSustain;
    /* 0x54 */ u16 envDecayLevel;
    /* 0x56 */ u16 envRelease;
    /* 0x58 */ u16 pan; /* the expression; 0x8000: given by the sound's id */
    /* 0x5A */ u8 panSlideTarget;  /* an expression slide's target */
    /* 0x5B */ u8 panSlideTicks;  /* and ticks left */
    /* 0x5C */ s16 panSlideStep; /* and step */
    /* 0x5E */ u8 loopPass;
    /* 0x5F */ u8 unused5F;
    /* 0x60 */ u8 *loopStart;
    /* 0x64 */ u8 loop2Pass;
    /* 0x65 */ u8 pad65[0x3];
    /* 0x68 */ u8 *loop2Start;
    /* 0x6C */ u8 *mark;
    /* 0x70 */ u8 repeatState;
    /* 0x71 */ u8 pad71[0x3];
    /* 0x74 */ u8 *repeatStart;
    /* 0x78 */ u8 *repeatReturn;
    /* 0x7C */ u8 portaDelay; /* a portamento's delay */
    /* 0x7D */ u8 portaTicks; /* and length (ticks) */
    /* 0x7E */ u8 pad7E[0x2];
    /* 0x80 */ s32 portaTarget; /* and target note */
    /* 0x84 */ s32 portaStep; /* and step per tick (a new note first stores the old note here) */
    /* 0x88 */ u8 bendDelay;
    /* 0x89 */ u8 bendTicks;
    /* 0x8A */ s16 bendAmount;
    /* 0x8C */ u8 glideOn;
    /* 0x8D */ u8 wobbleNoisePos;
    /* 0x8E */ u16 wobbleMask;
    /* 0x90 */ u16 wobblePhase;
    /* 0x92 */ u8 wobbleSpeed;
    /* 0x93 */ u8 vibratoDelay; /* vibrato: its delay */
    /* 0x94 */ u8 vibratoDelayLeft; /* and delay left */
    /* 0x95 */ u8 vibratoSpeed; /* its phase step */
    /* 0x96 */ u16 vibratoPhase; /* its phase */
    /* 0x98 */ u8 vibratoWavePos;
    /* 0x99 */ u8 vibratoWaveStep; /* its phase step's shift (1, 2, 4, 8 or 0x10) */
    /* 0x9A */ u16 vibratoDepth; /* its depth */
    /* 0x9C */ u16 vibratoCurDepth; /* its depth now (rising over unk9E ticks) */
    /* 0x9E */ u8 vibratoRiseTicks; /* the depth's rise, in ticks */
    /* 0x9F */ u8 vibratoRiseLeft; /* and ticks left */
    /* 0xA0 */ u16 vibratoRiseStep; /* and step */
    /* 0xA2 */ s16 param[3]; /* set by parameter changes, by kind */
    /* 0xA8 */ s16 param0[3]; /* the sequence's values, by kind (the third adds to the pan) */
    /* 0xAE */ u8 padAE[0x2];
    /* 0xB0 */ f32 pitch;
    /* 0xB4 */ s16 voiceVol;
    /* 0xB6 */ u16 voiceVolTicks;
    /* 0xB8 */ u8 scale[3]; /* by kind: 0, or tenths */
    /* 0xBB */ s8 base[3];
    /* 0xBE */ u8 stopFadeLevel; /* a volume scale, decaying by unkBF each step */
    /* 0xBF */ u8 stopFadeStep;
    /* 0xC0 */ s16 slideTarget[3]; /* slides, by kind (sndStartSlide) */
    /* 0xC6 */ s16 slide[3];
    /* 0xCC */ s16 slideStep[3];
    /* 0xD2 */ u8 slideTicks[3];
    /* 0xD5 */ u8 stateMuted;
    /* 0xD6 */ u8 noCrossfade;
    /* 0xD7 */ u8 unusedD7;
} SndTrack; /* size 0xD8 in HH (GGA's has a u16 fadeLevel at 0xD8, size 0xDC; HH's loops step 0xD8) */
typedef struct SndFade {
    /* 0x0 */ s16 rate;
    /* 0x2 */ u16 level;
} SndFade;
extern void func_80022694(void);
extern void sndStopTrack(s32);

void func_80021518(u32 arg0)
{
    s32 i;

    i = 0;
    if (D_800CBDD8[D_800CBDD0].p[0] != 0) {
        for (i = 0; i < 20; i += 4) {
            D_800CBDA4 = &((SndTrack *)&D_801B5520)[i];
            if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == arg0) {
                ((SndTrack *)D_800CBDA4)->stopFadeLevel = 0xFF;
                ((SndTrack *)D_800CBDA4)->stopFadeStep = 0x100 / D_800CBDD8[D_800CBDD0].p[0];
                if (((SndTrack *)D_800CBDA4)->stopFadeStep == 0) {
                    ((SndTrack *)D_800CBDA4)->stopFadeStep = 1;
                }
            }
            D_800CBDA4 = &((SndTrack *)&D_801B5520)[i + 1];
            if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == arg0) {
                ((SndTrack *)D_800CBDA4)->stopFadeLevel = 0xFF;
                ((SndTrack *)D_800CBDA4)->stopFadeStep = 0x100 / D_800CBDD8[D_800CBDD0].p[0];
                if (((SndTrack *)D_800CBDA4)->stopFadeStep == 0) {
                    ((SndTrack *)D_800CBDA4)->stopFadeStep = 1;
                }
            }
            D_800CBDA4 = &((SndTrack *)&D_801B5520)[i + 2];
            if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == arg0) {
                ((SndTrack *)D_800CBDA4)->stopFadeLevel = 0xFF;
                ((SndTrack *)D_800CBDA4)->stopFadeStep = 0x100 / D_800CBDD8[D_800CBDD0].p[0];
                if (((SndTrack *)D_800CBDA4)->stopFadeStep == 0) {
                    ((SndTrack *)D_800CBDA4)->stopFadeStep = 1;
                }
            }
            D_800CBDA4 = &((SndTrack *)&D_801B5520)[i + 3];
            if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == arg0) {
                ((SndTrack *)D_800CBDA4)->stopFadeLevel = 0xFF;
                ((SndTrack *)D_800CBDA4)->stopFadeStep = 0x100 / D_800CBDD8[D_800CBDD0].p[0];
                if (((SndTrack *)D_800CBDA4)->stopFadeStep == 0) {
                    ((SndTrack *)D_800CBDA4)->stopFadeStep = 1;
                }
            }
        }
    } else if (arg0 < 0x100) {
        if ((D_801B5520 & 0x7FFF) == arg0) {
            func_80022694();
        }
    } else {
        for (i = 0; i < 20; i++) {
            if ((((SndTrack *)&D_801B5520)[i].id & 0x7FFF) == arg0) {
                sndStopTrack(i);
            }
        }
    }
}
#undef state
#undef D_800CBDD8
#undef SndFade
#undef SndTrack
#undef func_800213DC_Struct
#undef func_80021EB8_StructState
#undef func_80022694
#undef sndStopTrack

#define D_800CBDD8 D_800CBDD8__sndStartSlide
#define D_801B5520 D_801B5520__sndStartSlide
#define func_80021EB8_StructEvent func_80021EB8_StructEvent__sndStartSlide
#define func_80021EB8_StructState func_80021EB8_StructState__sndStartSlide
#define event ((func_80021EB8_StructEvent *) entry)
#define state ((func_80021EB8_StructState *) D_800CBAD8)
typedef struct func_80021EB8_StructEvent {
    u8 a, b;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructEvent;
#define event ((func_80021EB8_StructEvent *) entry)
typedef struct func_80021EB8_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructState;
#define state ((func_80021EB8_StructState *) D_800CBAD8)

/* types from include/gga/snd.h (GGA, CC0) */
typedef struct SndTrack {
    /* 0x00 */ u32 id; /* the sound playing (low 15 bits) */
    /* 0x04 */ u8 prio; /* the playing sound's priority */
    /* 0x05 */ u8 startDelay;
    /* 0x06 */ u8 flags;
    /* 0x07 */ u8 unused7;
    /* 0x08 */ u8 *data; /* the channel's commands */
    /* 0x0C */ u8 bank;
    /* 0x0D */ u8 inst;
    /* 0x0E */ u8 voiceOn; /* the voice is on */
    /* 0x0F */ u8 voiceStopTicks;
    /* 0x10 */ u8 fxmix;
    /* 0x11 */ u8 pad11[0x3];
    /* 0x14 */ void *wave; /* ALWaveTable * */
    /* 0x18 */ u16 tempo; /* the tempo, 8.8 */
    /* 0x1A */ u16 tempoAcc;
    /* 0x1C */ u8 tempoSlideTarget; /* a tempo slide's target */
    /* 0x1D */ u8 tempoSlideTicks; /* and ticks left */
    /* 0x1E */ s16 tempoSlideStep; /* and step */
    /* 0x20 */ u8 lastLength; /* the note's length, as last given (trkNextNote) */
    /* 0x21 */ u8 waitTicks; /* and as played */
    /* 0x22 */ u8 gate; /* the gate, in 128ths of the length (0: a tie) */
    /* 0x23 */ u8 lastGate; /* the gate, as last given */
    /* 0x24 */ u8 noteTicks; /* the note's length left (music) */
    /* 0x25 */ u8 key; /* the note's key (0x48 and up: a drum, played at 0x3C) */
    /* 0x26 */ u8 pad26[0x2];
    /* 0x28 */ s32 note; /* in 1/256 semitones: the key plus the five offsets below */
    /* 0x2C */ s16 instTune;
    /* 0x2E */ s16 transpose;
    /* 0x30 */ s16 detune;
    /* 0x32 */ s16 loopDetune;
    /* 0x34 */ s16 loop2Detune;
    /* 0x36 */ s16 vibratoOffset;
    /* 0x38 */ u16 wobbleOffset;
    /* 0x3A */ u16 volume;
    /* 0x3C */ u8 pad3C[0x4];
    /* 0x40 */ s16 loopVelocity;
    /* 0x42 */ s16 loop2Velocity;
    /* 0x44 */ s16 volSlideStep; /* a volume slide's step */
    /* 0x46 */ u8 volSlideTarget; /* and target */
    /* 0x47 */ u8 volSlideTicks; /* and ticks left */
    /* 0x48 */ u8 velocity;
    /* 0x49 */ u8 envState; /* 0 attack, 1 decay, 2 sustain, 3 release */
    /* 0x4A */ u16 envLevel;
    /* 0x4C */ u16 envTicks; /* until the next state */
    /* 0x4E */ u16 envAttack;
    /* 0x50 */ u16 envDecay;
    /* 0x52 */ u16 envSustain;
    /* 0x54 */ u16 envDecayLevel;
    /* 0x56 */ u16 envRelease;
    /* 0x58 */ u16 pan; /* the expression; 0x8000: given by the sound's id */
    /* 0x5A */ u8 panSlideTarget;  /* an expression slide's target */
    /* 0x5B */ u8 panSlideTicks;  /* and ticks left */
    /* 0x5C */ s16 panSlideStep; /* and step */
    /* 0x5E */ u8 loopPass;
    /* 0x5F */ u8 unused5F;
    /* 0x60 */ u8 *loopStart;
    /* 0x64 */ u8 loop2Pass;
    /* 0x65 */ u8 pad65[0x3];
    /* 0x68 */ u8 *loop2Start;
    /* 0x6C */ u8 *mark;
    /* 0x70 */ u8 repeatState;
    /* 0x71 */ u8 pad71[0x3];
    /* 0x74 */ u8 *repeatStart;
    /* 0x78 */ u8 *repeatReturn;
    /* 0x7C */ u8 portaDelay; /* a portamento's delay */
    /* 0x7D */ u8 portaTicks; /* and length (ticks) */
    /* 0x7E */ u8 pad7E[0x2];
    /* 0x80 */ s32 portaTarget; /* and target note */
    /* 0x84 */ s32 portaStep; /* and step per tick (a new note first stores the old note here) */
    /* 0x88 */ u8 bendDelay;
    /* 0x89 */ u8 bendTicks;
    /* 0x8A */ s16 bendAmount;
    /* 0x8C */ u8 glideOn;
    /* 0x8D */ u8 wobbleNoisePos;
    /* 0x8E */ u16 wobbleMask;
    /* 0x90 */ u16 wobblePhase;
    /* 0x92 */ u8 wobbleSpeed;
    /* 0x93 */ u8 vibratoDelay; /* vibrato: its delay */
    /* 0x94 */ u8 vibratoDelayLeft; /* and delay left */
    /* 0x95 */ u8 vibratoSpeed; /* its phase step */
    /* 0x96 */ u16 vibratoPhase; /* its phase */
    /* 0x98 */ u8 vibratoWavePos;
    /* 0x99 */ u8 vibratoWaveStep; /* its phase step's shift (1, 2, 4, 8 or 0x10) */
    /* 0x9A */ u16 vibratoDepth; /* its depth */
    /* 0x9C */ u16 vibratoCurDepth; /* its depth now (rising over unk9E ticks) */
    /* 0x9E */ u8 vibratoRiseTicks; /* the depth's rise, in ticks */
    /* 0x9F */ u8 vibratoRiseLeft; /* and ticks left */
    /* 0xA0 */ u16 vibratoRiseStep; /* and step */
    /* 0xA2 */ s16 param[3]; /* set by parameter changes, by kind */
    /* 0xA8 */ s16 param0[3]; /* the sequence's values, by kind (the third adds to the pan) */
    /* 0xAE */ u8 padAE[0x2];
    /* 0xB0 */ f32 pitch;
    /* 0xB4 */ s16 voiceVol;
    /* 0xB6 */ u16 voiceVolTicks;
    /* 0xB8 */ u8 scale[3]; /* by kind: 0, or tenths */
    /* 0xBB */ s8 base[3];
    /* 0xBE */ u8 stopFadeLevel; /* a volume scale, decaying by unkBF each step */
    /* 0xBF */ u8 stopFadeStep;
    /* 0xC0 */ s16 slideTarget[3]; /* slides, by kind (sndStartSlide) */
    /* 0xC6 */ s16 slide[3];
    /* 0xCC */ s16 slideStep[3];
    /* 0xD2 */ u8 slideTicks[3];
    /* 0xD5 */ u8 stateMuted;
    /* 0xD6 */ u8 noCrossfade;
    /* 0xD7 */ u8 unusedD7;
} SndTrack; /* size 0xD8 in HH (GGA's has a u16 fadeLevel at 0xD8, size 0xDC; HH's loops step 0xD8) */

typedef struct SndFade {
    /* 0x0 */ s16 rate;
    /* 0x2 */ u16 level;
} SndFade;

/* An event from the music to the game (commands 0xFA-0xFE), queued up to 8 at 0x800C36C0. */
typedef struct SndEvent {
    /* 0x0 */ u16 sound; /* the event number's sound (the table at 0x8003A510) */
    /* 0x2 */ u8 kind;   /* 0-4, by command */
    /* 0x3 */ u8 arg;
    /* 0x4 */ s16 value;
} SndEvent; /* size 0x6 */

/* A random variation (gSndVariationTable, 0x80039190: 8 per group): the request's low id, and
 * each parameter's maximum. */
typedef struct SndLimit {
    /* 0x0 */ u16 id;
    /* 0x2 */ u8 max[3]; /* the first is in 256ths */
} SndLimit; /* size 0x6 */

/* A random variation to play (command 0xF9), queued up to 4 at 0x800C3638 with the track's
 * slides; audio.c's sndServeMusicChanges serves it. */
typedef struct SndSpawn {
    /* 0x00 */ u16 r;      /* the random number drawn: bits 0-2 the three signs, then the three
                            * parameters, overlapping */
    /* 0x02 */ u8 pad2[0x2];
    /* 0x04 */ SndLimit *lim; /* the variation */
    /* 0x08 */ u16 sound;  /* the track's id >> 16: the request's high id */
    /* 0x0A */ s16 slideTarget[3];
    /* 0x10 */ s16 slide[3];
    /* 0x16 */ s16 slideStep[3];
    /* 0x1C */ u8 slideTicks[3];
    /* 0x1F */ u8 unused1F;
} SndSpawn; /* size 0x20 */

typedef struct SndRamp {
    /* 0x0 */ u16 rate; /* its high byte is a speed: 4 - it scales the envelope's time */
    /* 0x2 */ u16 level;
} SndRamp;

/* The request side's types (GGA src/audio.c). */
typedef struct SndParam {
    /* 0x0 */ u16 id;
    /* 0x2 */ s16 value;
    /* 0x4 */ u8 kind;
} SndParam; /* size 0x6 */

typedef struct SndRange {
    /* 0x0 */ s16 min;
    /* 0x2 */ s16 max;
} SndRange;

typedef struct SndSe {
    /* 0x0 */ u8 prio;  /* low 5 bits: priority */
    /* 0x1 */ u8 flags; /* high nibble: track - 15 */
    /* 0x2 */ u8 pad2[2];
    /* 0x4 */ u8 *data;
} SndSe; /* size 0x8 */

typedef struct SndCmd {
    /* 0x0 */ u16 id;
    /* 0x2 */ u8 kind;
    /* 0x3 */ u8 ticks;
    /* 0x4 */ s16 target;
} SndCmd; /* size 0x6 */

typedef struct SndJingle {
    /* 0x0 */ u8 count;
    /* 0x1 */ u8 bank;
    /* 0x2 */ u8 pad2[2];
    /* 0x4 */ u8 **channels;
} SndJingle; /* size 0x8 */

typedef struct SndSeq {
    /* 0x0 */ u8 count; /* channels */
    /* 0x1 */ u8 firstTrack;
    /* 0x2 */ u8 prio;
    /* 0x3 */ u8 bank;
    /* 0x04 */ u8 startDelay;
    /* 0x08 */ u8 **channels;
    /* 0x0C */ s16 param0[3];
    /* 0x12 */ s16 slideTarget[3];
    /* 0x18 */ s16 slide[3];
    /* 0x1E */ s16 slideStep[3];
    /* 0x24 */ u8 slideTicks[3];
} SndSeq;

extern SndCmd D_800CBDD8[]; /* GGA gSndEventQueue */
extern SndTrack D_801B5520[]; /* GGA gSndTracks */

/* GGA: sndStartSlide */
void sndStartSlide(s32 kind, u32 id) {
    u8 ticks = D_800CBDD8[D_800CBDD0].ticks;
    s16 target = D_800CBDD8[D_800CBDD0].target;
    s32 i;
    s32 step;

    for (i = 0; i < 16; i++) {
        *(SndTrack **) &D_800CBDA4 = &D_801B5520[i];
        if (id == (((SndTrack *) D_800CBDA4)->id & 0x7FFF) && target != ((SndTrack *) D_800CBDA4)->slide[kind]) {
            step = target - ((SndTrack *) D_800CBDA4)->slide[kind];
            step /= ticks;
            ((SndTrack *) D_800CBDA4)->slideTicks[kind] = ticks;
            ((SndTrack *) D_800CBDA4)->slideTarget[kind] = target;
            ((SndTrack *) D_800CBDA4)->slideStep[kind] = step;
        }
    }
}
#undef event
#undef state
#undef D_800CBDD8
#undef D_801B5520
#undef func_80021EB8_StructEvent
#undef func_80021EB8_StructState

#define D_800479A4 D_800479A4__func_80021968
#define D_800CBB50 D_800CBB50__func_80021968
#define func_80021C10 func_80021C10__func_80021968
#define func_80021D50 func_80021D50__func_80021968
#define func_80022214 func_80022214__func_80021968
extern u8 *D_800CBB50[];
void func_80021C10(void);
extern s32 func_80021D50(s32);
extern void func_80022214();


typedef struct func_80021968_Se {
    u8 prio;
    u8 flags;
    u8 pad2[2];
    u8 *data;
} func_80021968_Se;

typedef struct func_80021968_State {
    u8 kind, track, prio, bank, delay, f;
    u8 pad6[2];
    u8 **data;
} func_80021968_State;

typedef struct func_80021968_Track {
    u32 id;
    u8 prio;
    u8 pad5[0xD8 - 5];
} func_80021968_Track;

extern func_80021968_Se *D_800479A4[];

#define S ((func_80021968_State *)D_800CBAD8)
#define T ((func_80021968_Track *)&D_801B5520)

void func_80021968(s32 arg0) {
    s32 i;
    u8 selected;
    s32 found;
    u16 id;
    func_80021968_Se *row;

    id = D_800CBB48 & 0x7FFF;
    if (id >= 0x634) {
        func_80021C10();
        return;
    }
    if (id >= 0x607) {
        D_800CBBD8[0] = 2;
    }
    if (id >= 0x300) {
        if (id < 0x634) {
            row = D_800479A4[id >> 8];
            S->prio = row[id & 0xFF].prio;
            S->prio &= 0x1F;
            selected = row[id & 0xFF].flags;
            S->bank = selected & 0xF;
            selected = selected >> 4;
            if (selected == 0) {
                for (i = 5; i != 0x10; i++) {
                    if (id == (T[i].id & 0x7FFF)) {
                        selected = i;
                        break;
                    }
                }
                found = selected;
                if (found == 0) {
                    selected = func_80021D50(1);
                }
            }
            if (S->prio >= T[selected].prio) {
                S->track = selected;
                S->kind = 1;
                S->data = D_800CBB50;
                D_800CBB50[0] = row[id & 0xFF].data;
                goto common;
            }
        }
    } else {
        row = D_800479A4[id >> 8];
        selected = row[id & 0xFF].prio;
        S->prio = selected & 0x1F;
        S->kind = (selected >> 5) + 1;
        selected = row[id & 0xFF].flags;
        S->bank = selected & 0xF;
        selected = selected >> 4;
        if (S->kind == 2) {
            if (selected == 0) {
                for (i = 14; i != 4; i -= 2) {
                    if (id == (T[i].id & 0x7FFF)) {
                        selected = i;
                        break;
                    }
                }
                found = selected;
                if (found == 0) {
                    selected = func_80021D50(2);
                }
            }
            if (S->prio < T[selected].prio) {
                return;
            }
            if (S->prio < T[selected + 1].prio) {
                return;
            }
        }
        S->track = selected;
        S->data = (u8 **)row[id & 0xFF].data;
    common:
        S->delay = 6;
        S->f = 0;
        func_80022214(arg0);
    }
}
#undef S
#undef T
#undef D_800479A4
#undef D_800CBB50
#undef func_80021C10
#undef func_80021D50
#undef func_80022214

#define D_800CBB50 D_800CBB50__func_80021C10
#define D_801628F8 D_801628F8__func_80021C10
#define SndCmd SndCmd__func_80021C10
#define SndFade SndFade__func_80021C10
#define SndJingle SndJingle__func_80021C10
#define SndSe SndSe__func_80021C10
#define SndSeq SndSeq__func_80021C10
#define SndTrack SndTrack__func_80021C10
#define func_80021D50 func_80021D50__func_80021C10
#define func_80021EB8_StructState func_80021EB8_StructState__func_80021C10
#define func_80022214 func_80022214__func_80021C10
#define state ((func_80021EB8_StructState *) D_800CBAD8)
typedef struct SndSe {
    /* 0x0 */ u8 prio;  /* low 5 bits: priority */
    /* 0x1 */ u8 flags; /* high nibble: track - 15 */
    /* 0x2 */ u8 pad2[2];
    /* 0x4 */ u8 *data;
} SndSe; /* size 0x8 */
typedef struct SndCmd {
    /* 0x0 */ u16 id;
    /* 0x2 */ u8 kind;
    /* 0x3 */ u8 ticks;
    /* 0x4 */ s16 target;
} SndCmd; /* size 0x6 */
typedef struct SndJingle {
    /* 0x0 */ u8 count;
    /* 0x1 */ u8 bank;
    /* 0x2 */ u8 pad2[2];
    /* 0x4 */ u8 **channels;
} SndJingle; /* size 0x8 */
typedef struct SndSeq {
    /* 0x0 */ u8 count; /* channels */
    /* 0x1 */ u8 firstTrack;
    /* 0x2 */ u8 prio;
    /* 0x3 */ u8 bank;
    /* 0x04 */ u8 startDelay;
    /* 0x08 */ u8 **channels;
    /* 0x0C */ s16 param0[3];
    /* 0x12 */ s16 slideTarget[3];
    /* 0x18 */ s16 slide[3];
    /* 0x1E */ s16 slideStep[3];
    /* 0x24 */ u8 slideTicks[3];
} SndSeq;
typedef struct func_80021EB8_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructState;
#define state ((func_80021EB8_StructState *) D_800CBAD8)
typedef struct SndTrack {
    /* 0x00 */ u32 id; /* the sound playing (low 15 bits) */
    /* 0x04 */ u8 prio; /* the playing sound's priority */
    /* 0x05 */ u8 startDelay;
    /* 0x06 */ u8 flags;
    /* 0x07 */ u8 unused7;
    /* 0x08 */ u8 *data; /* the channel's commands */
    /* 0x0C */ u8 bank;
    /* 0x0D */ u8 inst;
    /* 0x0E */ u8 voiceOn; /* the voice is on */
    /* 0x0F */ u8 voiceStopTicks;
    /* 0x10 */ u8 fxmix;
    /* 0x11 */ u8 pad11[0x3];
    /* 0x14 */ void *wave; /* ALWaveTable * */
    /* 0x18 */ u16 tempo; /* the tempo, 8.8 */
    /* 0x1A */ u16 tempoAcc;
    /* 0x1C */ u8 tempoSlideTarget; /* a tempo slide's target */
    /* 0x1D */ u8 tempoSlideTicks; /* and ticks left */
    /* 0x1E */ s16 tempoSlideStep; /* and step */
    /* 0x20 */ u8 lastLength; /* the note's length, as last given (trkNextNote) */
    /* 0x21 */ u8 waitTicks; /* and as played */
    /* 0x22 */ u8 gate; /* the gate, in 128ths of the length (0: a tie) */
    /* 0x23 */ u8 lastGate; /* the gate, as last given */
    /* 0x24 */ u8 noteTicks; /* the note's length left (music) */
    /* 0x25 */ u8 key; /* the note's key (0x48 and up: a drum, played at 0x3C) */
    /* 0x26 */ u8 pad26[0x2];
    /* 0x28 */ s32 note; /* in 1/256 semitones: the key plus the five offsets below */
    /* 0x2C */ s16 instTune;
    /* 0x2E */ s16 transpose;
    /* 0x30 */ s16 detune;
    /* 0x32 */ s16 loopDetune;
    /* 0x34 */ s16 loop2Detune;
    /* 0x36 */ s16 vibratoOffset;
    /* 0x38 */ u16 wobbleOffset;
    /* 0x3A */ u16 volume;
    /* 0x3C */ u8 pad3C[0x4];
    /* 0x40 */ s16 loopVelocity;
    /* 0x42 */ s16 loop2Velocity;
    /* 0x44 */ s16 volSlideStep; /* a volume slide's step */
    /* 0x46 */ u8 volSlideTarget; /* and target */
    /* 0x47 */ u8 volSlideTicks; /* and ticks left */
    /* 0x48 */ u8 velocity;
    /* 0x49 */ u8 envState; /* 0 attack, 1 decay, 2 sustain, 3 release */
    /* 0x4A */ u16 envLevel;
    /* 0x4C */ u16 envTicks; /* until the next state */
    /* 0x4E */ u16 envAttack;
    /* 0x50 */ u16 envDecay;
    /* 0x52 */ u16 envSustain;
    /* 0x54 */ u16 envDecayLevel;
    /* 0x56 */ u16 envRelease;
    /* 0x58 */ u16 pan; /* the expression; 0x8000: given by the sound's id */
    /* 0x5A */ u8 panSlideTarget;  /* an expression slide's target */
    /* 0x5B */ u8 panSlideTicks;  /* and ticks left */
    /* 0x5C */ s16 panSlideStep; /* and step */
    /* 0x5E */ u8 loopPass;
    /* 0x5F */ u8 unused5F;
    /* 0x60 */ u8 *loopStart;
    /* 0x64 */ u8 loop2Pass;
    /* 0x65 */ u8 pad65[0x3];
    /* 0x68 */ u8 *loop2Start;
    /* 0x6C */ u8 *mark;
    /* 0x70 */ u8 repeatState;
    /* 0x71 */ u8 pad71[0x3];
    /* 0x74 */ u8 *repeatStart;
    /* 0x78 */ u8 *repeatReturn;
    /* 0x7C */ u8 portaDelay; /* a portamento's delay */
    /* 0x7D */ u8 portaTicks; /* and length (ticks) */
    /* 0x7E */ u8 pad7E[0x2];
    /* 0x80 */ s32 portaTarget; /* and target note */
    /* 0x84 */ s32 portaStep; /* and step per tick (a new note first stores the old note here) */
    /* 0x88 */ u8 bendDelay;
    /* 0x89 */ u8 bendTicks;
    /* 0x8A */ s16 bendAmount;
    /* 0x8C */ u8 glideOn;
    /* 0x8D */ u8 wobbleNoisePos;
    /* 0x8E */ u16 wobbleMask;
    /* 0x90 */ u16 wobblePhase;
    /* 0x92 */ u8 wobbleSpeed;
    /* 0x93 */ u8 vibratoDelay; /* vibrato: its delay */
    /* 0x94 */ u8 vibratoDelayLeft; /* and delay left */
    /* 0x95 */ u8 vibratoSpeed; /* its phase step */
    /* 0x96 */ u16 vibratoPhase; /* its phase */
    /* 0x98 */ u8 vibratoWavePos;
    /* 0x99 */ u8 vibratoWaveStep; /* its phase step's shift (1, 2, 4, 8 or 0x10) */
    /* 0x9A */ u16 vibratoDepth; /* its depth */
    /* 0x9C */ u16 vibratoCurDepth; /* its depth now (rising over unk9E ticks) */
    /* 0x9E */ u8 vibratoRiseTicks; /* the depth's rise, in ticks */
    /* 0x9F */ u8 vibratoRiseLeft; /* and ticks left */
    /* 0xA0 */ u16 vibratoRiseStep; /* and step */
    /* 0xA2 */ s16 param[3]; /* set by parameter changes, by kind */
    /* 0xA8 */ s16 param0[3]; /* the sequence's values, by kind (the third adds to the pan) */
    /* 0xAE */ u8 padAE[0x2];
    /* 0xB0 */ f32 pitch;
    /* 0xB4 */ s16 voiceVol;
    /* 0xB6 */ u16 voiceVolTicks;
    /* 0xB8 */ u8 scale[3]; /* by kind: 0, or tenths */
    /* 0xBB */ s8 base[3];
    /* 0xBE */ u8 stopFadeLevel; /* a volume scale, decaying by unkBF each step */
    /* 0xBF */ u8 stopFadeStep;
    /* 0xC0 */ s16 slideTarget[3]; /* slides, by kind (sndStartSlide) */
    /* 0xC6 */ s16 slide[3];
    /* 0xCC */ s16 slideStep[3];
    /* 0xD2 */ u8 slideTicks[3];
    /* 0xD5 */ u8 stateMuted;
    /* 0xD6 */ u8 noCrossfade;
    /* 0xD7 */ u8 unusedD7;
} SndTrack; /* size 0xD8 in HH (GGA's has a u16 fadeLevel at 0xD8, size 0xDC; HH's loops step 0xD8) */
typedef struct SndFade {
    /* 0x0 */ s16 rate;
    /* 0x2 */ u16 level;
} SndFade;


typedef struct func_80021C10_StructSeq {
    u8 unk0, unk1, unk2, unk3, unk4, unk5;
    u8 pad6[2];
    u8 **unk8;
} func_80021C10_StructSeq;

extern SndSe D_801628F8[];
extern u8 *D_800CBB50[];
extern s32 func_80021D50(s32);
extern void func_80022214();

#define SEQ ((func_80021C10_StructSeq *)D_800CBAD8)
#define TRACKS ((SndTrack *)&D_801B5520)

void func_80021C10(void) {
    u16 id = D_800CBB48 & 0x7FFF;
    SndSe *se;
    s32 i;
    u8 track;

    if (id < 0x6CF) {
        se = &D_801628F8[id - 0x634];
        track = se->flags >> 4;
        track += 15;
        SEQ->unk2 = se->prio;
        SEQ->unk2 &= 0x1F;
        if (track == 15) {
            for (i = 16; i < 20; i++) {
                if (id == (TRACKS[i].id & 0x7FFF)) {
                    track = i;
                    break;
                }
            }
            if (track == 15) {
                track = func_80021D50(0);
            }
        }
        if (SEQ->unk2 >= TRACKS[track].prio) {
            SEQ->unk1 = track;
            SEQ->unk0 = 1;
            SEQ->unk8 = D_800CBB50;
            D_800CBB50[0] = se->data;
            SEQ->unk3 = 0;
            SEQ->unk4 = 0;
            SEQ->unk5 = 0;
            func_80022214(0);
        }
    }
}
#undef state
#undef SEQ
#undef TRACKS
#undef D_800CBB50
#undef D_801628F8
#undef SndCmd
#undef SndFade
#undef SndJingle
#undef SndSe
#undef SndSeq
#undef SndTrack
#undef func_80021D50
#undef func_80021EB8_StructState
#undef func_80022214

void func_80021D48(void) {
}


extern u8 D_801B595C;
extern u8 D_801B62A4;
typedef struct func_80021D50_Struct {
    u8 pad0[4];
    u8 value;
    u8 pad5[0xD8 - 5];
} func_80021D50_Struct;

s32 func_80021D50(s32 arg0) {
    u8 i;
    u8 sel;
    u8 result;
    u8 min;

    arg0 = *(u32 *)&arg0 & 0xFF;
    result = 5;
    if (arg0 == 1) {
        min = D_801B595C;
        for (i = 6; i < 16; i++) {
            if (((func_80021D50_Struct *)&D_801B5520)[i].value <= min) {
                result = i;
                min = ((func_80021D50_Struct *)&D_801B5520)[i].value;
            }
        }
    } else {
        result = 14;
        if (arg0 == 0) {
            result = 16;
            min = D_801B62A4;
            for (i = 17; i < 20; i++) {
                if (((func_80021D50_Struct *)&D_801B5520)[i].value <= min) {
                    result = i;
                    min = ((func_80021D50_Struct *)&D_801B5520)[i].value;
                }
            }
        } else {
            min = 0xFF;
            for (i = 14; i >= 5; i -= 2) {
                sel = i;
                if (((func_80021D50_Struct *)&D_801B5520)[i].value < ((func_80021D50_Struct *)&D_801B5520)[i + 1].value) {
                    sel++;
                }
                if (((func_80021D50_Struct *)&D_801B5520)[sel].value <= min) {
                    result = i;
                    min = ((func_80021D50_Struct *)&D_801B5520)[sel].value;
                }
            }
        }
    }
    return result;
}

#define D_800CBB4C D_800CBB4C__func_80021EB8
#define D_800CBB4E D_800CBB4E__func_80021EB8
#define D_80153070 D_80153070__func_80021EB8
#define D_8015327C D_8015327C__func_80021EB8
#define func_80022128 func_80022128__func_80021EB8
#define func_80022214 func_80022214__func_80021EB8
#define func_80022694 func_80022694__func_80021EB8
#define func_800227EC func_800227EC__func_80021EB8
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
extern u16 D_800CBB4C;
extern u8 D_800CBB4E;
extern u8 D_80153070[];
extern void func_80022128(u16, u8);
extern void func_80022214();
void func_80022694(void);
void func_800227EC(u8 arg0);


typedef struct func_80021EB8_StructEntry {
    u8 a, b, c, d;
} func_80021EB8_StructEntry;
typedef struct func_80021EB8_StructEvent {
    u8 a, b;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructEvent;
typedef struct func_80021EB8_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructState;
extern func_80021EB8_StructEvent D_8015327C[];
#define state ((func_80021EB8_StructState *) D_800CBAD8)
#define event ((func_80021EB8_StructEvent *) entry)

void func_80021EB8(void) {
    u16 id;
    func_80021EB8_StructEntry *entry;

    id = D_800CBB48 & 0x7FFF;
    if (id < 0xC0) {
        if (id < 0x93) {
            entry = (func_80021EB8_StructEntry *) D_80153070 + id - 0x10;
            if (entry->d == 0) {
                if (D_800CBAC2 != 0) {
                    func_80022528();
                } else {
                    func_80022694();
                }
                goto loaded;
            }
            if (id != (*(u32 *)((u8 *)&D_801B5520 + entry->d * 0xD8) & 0x7FFF)) {
                func_800227EC(entry->c);
                D_800CBB4E = 4;
                D_800CBB4C = id;
            }
            return;
loaded:
            if (id != (u8) D_800CBB21) {
                D_800CBB4C = id;
                D_800CBB4E = 4;
                return;
            }
            func_80022128(id, 6);
            return;
        }
    } else if (id < 0xC1) {
        id = id - 0xC0;
        entry = (func_80021EB8_StructEntry *) &D_8015327C[id];
        state->a = event->a;
        state->d = event->b;
        state->value = event->value;
        state->b = 0;
        state->c = 0x1E;
        state->e = 6;
        state->f = 0;
        func_80022214(0);
    }
}
#undef CAT2
#undef CAT
#undef state
#undef event
#undef D_800CBB4C
#undef D_800CBB4E
#undef D_80153070
#undef D_8015327C
#undef func_80022128
#undef func_80022214
#undef func_80022694
#undef func_800227EC


extern u8 *romDecode(u32, u8 *, s32);
extern void func_80022128(u16, u8);
extern u8 *D_800479E8[];
extern u8 *D_80047BF4[];
extern u8 gFileLoaderBusy;
extern s8 D_800CBB21;
extern u16 D_800CBB4C;
extern u8 D_800CBB4E;
typedef struct func_80022044_StructBank {
    u8 bank;
    u8 pad[3];
} func_80022044_StructBank;
extern func_80022044_StructBank D_80153072[];
extern u8 D_801B6600[];
extern u8 D_801B8600[];

#define D_80153072 D_80153072__func_80022044
#define func_80022044_StructBank func_80022044_StructBank__func_80022044
#define func_80022128 func_80022128__func_80022044
extern void func_80022128(u16, u8);
typedef struct func_80022044_StructBank {
    u8 bank;
    u8 pad[3];
} func_80022044_StructBank;
extern func_80022044_StructBank D_80153072[];

void func_80022044(void) {
    s32 size;
    s32 index;
    s32 bank;

    if (--D_800CBB4E == 0) {
        if (gFileLoaderBusy != 0) {
            D_800CBB4E = 1;
            return;
        }
        D_800CBB21 = D_800CBB4C;
        index = (u16)(D_800CBB4C - 0x10);
        size = D_80047BF4[index] - D_800479E8[index];
        bank = D_80153072[index].bank;
        if (bank != 0) {
            romDecode(D_800479E8[index], D_801B8600 + (bank << 12) - 0x1000, size);
        } else {
            romDecode(D_800479E8[index], D_801B6600, size);
        }
        func_80022128(D_800CBB4C, 5);
        D_800CBB4C = 0;
    }
}
#undef D_80153072
#undef func_80022044_StructBank
#undef func_80022128


typedef struct func_80022128_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 pad6[2];
    u8 **unk8;
} func_80022128_Struct;
typedef struct func_80022128_StructEntry {
    u8 unk0, unk1, unk2, unk3;
} func_80022128_StructEntry;

extern void func_80022214();
extern u8 *D_800CBB50[];
extern u8 D_80153070[];

#define func_80022128_Struct func_80022128_Struct__func_80022128
#define func_80022128_StructEntry func_80022128_StructEntry__func_80022128


typedef struct func_80022128_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 pad6[2];
    u8 **unk8;
} func_80022128_Struct;
typedef struct func_80022128_StructEntry {
    u8 unk0, unk1, unk2, unk3;
} func_80022128_StructEntry;

void func_80022128(u16 arg0, u8 arg1)
{
    func_80022128_StructEntry *temp_v0;
    u8 *base;
    s32 i;
    func_80022128_StructEntry *e;
    u8 temp_v1;

    temp_v0 = (func_80022128_StructEntry *)D_80153070 + arg0;
    e = temp_v0 - 16;
    temp_v1 = temp_v0[-16].unk2;
    ((func_80022128_Struct *)D_800CBAD8)->unk5 = temp_v1;
    ((func_80022128_Struct *)D_800CBAD8)->unk0 = temp_v0[-16].unk0;
    ((func_80022128_Struct *)D_800CBAD8)->unk3 = temp_v0[-16].unk1;
    ((func_80022128_Struct *)D_800CBAD8)->unk1 = temp_v0[-16].unk3;
    ((func_80022128_Struct *)D_800CBAD8)->unk8 = D_800CBB50;
    base = temp_v1 ? D_801B8600 + (e->unk2 << 12) - 0x1000 : D_801B6600;
    for (i = 0; i < ((func_80022128_Struct *)D_800CBAD8)->unk0; i++) {
        D_800CBB50[i] = base + ((u16 *)base)[i];
    }
    D_800CBB48 = arg0;
    ((func_80022128_Struct *)D_800CBAD8)->unk2 = 0x1E;
    ((func_80022128_Struct *)D_800CBAD8)->unk4 = arg1;
    func_80022214(0);
}
#undef func_80022128_Struct
#undef func_80022128_StructEntry

#define D_800CBAC4 D_800CBAC4__func_80022214
#define D_800CBAC8 D_800CBAC8__func_80022214
#define sndStartRamp_Struct sndStartRamp_Struct__func_80022214
#define alSynSetVol alSynSetVol__func_80022214
#define alSynSetFXMix alSynSetFXMix__func_80022214
typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;
extern sndStartRamp_Struct D_800CBAC4[];
extern u16 D_800CBAC8[];
void alSynSetVol(s32, void *, s32, s32);


typedef struct func_80022214_Track {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 unk5;
    /* 0x06 */ u8 pad6[2];
    /* 0x08 */ u8 *unk8;
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 padD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ u8 unkF;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 pad11[7];
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u8 pad1C;
    /* 0x1D */ u8 unk1D;
    /* 0x1E */ u8 pad1E[3];
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 pad23[0x2E - 0x23];
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ u8 pad36[2];
    /* 0x38 */ s16 unk38;
    /* 0x3A */ u8 pad3A[6];
    /* 0x40 */ s16 unk40;
    /* 0x42 */ s16 unk42;
    /* 0x44 */ u8 pad44[3];
    /* 0x47 */ u8 unk47;
    /* 0x48 */ u8 pad48[0x58 - 0x48];
    /* 0x58 */ s16 unk58;
    /* 0x5A */ u8 pad5A;
    /* 0x5B */ u8 unk5B;
    /* 0x5C */ u8 pad5C[0x7D - 0x5C];
    /* 0x7D */ s8 unk7D;
    /* 0x7E */ u8 pad7E[0x8A - 0x7E];
    /* 0x8A */ s16 unk8A;
    /* 0x8C */ u8 pad8C[0x92 - 0x8C];
    /* 0x92 */ u8 unk92;
    /* 0x93 */ u8 pad93[0x9A - 0x93];
    /* 0x9A */ s16 unk9A;
    /* 0x9C */ u8 pad9C[2];
    /* 0x9E */ u8 unk9E;
    /* 0x9F */ u8 pad9F[3];
    /* 0xA2 */ s16 unkA2[3];
    /* 0xA8 */ s16 unkA8[3];
    /* 0xAE */ u8 padAE[0xB8 - 0xAE];
    /* 0xB8 */ u8 unkB8[3];
    /* 0xBB */ u8 unkBB[3];
    /* 0xBE */ u8 unkBE;
    /* 0xBF */ u8 padBF[0xC6 - 0xBF];
    /* 0xC6 */ s16 unkC6[3];
    /* 0xCC */ u8 padCC[0xD2 - 0xCC];
    /* 0xD2 */ u8 unkD2[3];
    /* 0xD5 */ u8 unkD5;
    /* 0xD6 */ u8 padD6[2];
} func_80022214_Track;

typedef struct func_80022214_Seq {
    u8 unk0, unk1, unk2, unk3, unk4, unk5;
    u8 pad6[2];
    u8 **unk8;
    s16 unkC[3];
} func_80022214_Seq;
extern void alSynSetFXMix(s32, void *, u8);
#define seq ((func_80022214_Seq *)D_800CBAD8)

void func_80022214(s32 arg0) {
    func_80022214_Track *t;
    func_80022214_Track *t2;
    u8 **ch;
    s32 n;
    s32 flag;
    s32 idx;
    u32 id;

    if (arg0 == 0) {
        seq->unkC[0] = 0;
        seq->unkC[1] = 0;
        seq->unkC[2] = 0;
    }
    id = D_800CBB48 & 0x7FFF;
    if (id < 0x100) {
        flag = 0;
    } else {
        flag = 1;
    }
    ch = seq->unk8;
    for (n = 0; n < seq->unk0; n++) {
        idx = seq->unk1 + n;
        t = &((func_80022214_Track *)&D_801B5520)[idx];
        t2 = t;
        if (idx < 16) {
            if (t->unk10 != D_800CBAD0[flag]) {
                t->unk10 = D_800CBAD0[flag];
                alSynSetFXMix(alGlobals, D_800CBBE0 + idx * 0x1C, t->unk10);
            }
            if ((seq->unk5 != 0 || flag != 0) && t->unkE != 0) {
                alSynSetVol(alGlobals, D_800CBBE0 + idx * 0x1C, 0, 5000);
                t->unkF = 2;
            }
        } else {
            t2 = t;
            t->unkF = t->unkE = 0;
        }
        t->unk5 = seq->unk4;
        t->unk0 = D_800CBB48;
        t->unk4 = seq->unk2;
        t->unkC = seq->unk3;
        t->unk8 = ch[n];
        t->unk18 = 0x8000;
        t->unk1A = 0x80;
        t->unk21 = t->unk22 = 1;
        t->unk2E = t->unk30 = 0;
        t->unk32 = t->unk34 = 0;
        t->unk40 = t->unk42 = 0;
        t2->unk7D = t2->unk8A = 0;
        t2->unk92 = 0;
        t2->unk38 = 0;
        t2->unk9A = t2->unk92 & 0xFF;
        t2->unk9E = 0;
        t2->unk1D = 0;
        t2->unk47 = 0;
        t2->unk5B = 0;
        t2->unk58 = 0;
        for (idx = 0; idx < 3; idx++) {
            t2->unkA2[idx] = t2->unkA8[idx] = seq->unkC[idx];
        }
        for (idx = 0; idx < 3; idx++) {
            t2->unkB8[idx] = 0;
            t2->unkBB[idx] = 0;
        }
        t2->unkBE = 0;
        for (idx = 0; idx != 3; idx++) {
            t2->unkC6[idx] = 0;
            t2->unkD2[idx] = 0;
        }
        t2->unkD5 = seq->unk5;
    }
    id = D_800CBB48 & 0x7FFF;
    for (n = 0; n != 1; n++) {
        if (D_800CBAC8[n] == id) {
            D_800CBAC8[n] = D_800CBAC4[n].unk2 = 0;
        }
    }
}
#undef seq
#undef D_800CBAC4
#undef D_800CBAC8
#undef sndStartRamp_Struct
#undef alSynSetVol
#undef alSynSetFXMix

#define D_800CBAC4 D_800CBAC4__func_80022528
#define func_80022694 func_80022694__func_80022528
#define sndStartRamp_Struct sndStartRamp_Struct__func_80022528
typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;
extern void func_80022694(void);
extern sndStartRamp_Struct D_800CBAC4[];
extern u16 D_800CBAC8[];

void func_80022528(void) {
    s32 value;
    s32 i;

    D_800CBDB3 = 0;
    D_800CBDD0 = 0;
    for (i = 0; i < 1; i++) {
        D_800CBB90[i] = 0;
        D_800CBB91[i] = 0;
        D_800CBBD8[i] = 0;
    }
    D_800CBB20 = 0;
    D_800CBAD0[0] = D_800CBAD0[1] = 0;
    for (i = 0; i < 20; i++) {
        if (D_800CBAC2 != 0) {
            value = *(s32 *)D_800CBDA4 & 0x7FFF;
            if (value == 0x11E || value == 0x122 || value == 0x125 || value == 0x12A || value == 0x213 || value == 0x214) {
            } else {
                *(u32 *)((u8 *)&D_801B5520 + i * 0xD8) = 0x10;
            }
        } else {
            *(u32 *)((u8 *)&D_801B5520 + i * 0xD8) = 0x10;
        }
    }
    func_80022694();
    for (i = 0; i < 1; i++) {
        D_800CBAC8[i] = D_800CBAC4[i].unk2 = 0;
    }
    D_800CBAC2 = 0;
}
#undef D_800CBAC4
#undef func_80022694
#undef sndStartRamp_Struct

void sndStopTrack(s32 arg0);
extern s8 D_800CBAB6;
extern u8 D_800CBAB7;
extern u16 D_800CBACA;
extern s8 D_800CBACC;
extern s8 D_800CBACD;
extern u8 D_800CBACE;

extern u8 D_800CBDB0[];

void func_80022694(void) {
    s32 j;
    u32 *entry;
    s32 i;
    u32 flags;

    j = 0;
    do {
        D_800CBDB0[j] = 0;
        j++;
    } while (&D_800CBDB0[j] < &D_800CBDB3);
    D_800CBB4C = 0;
    D_800CBB4E = 0;
    D_800CBABE = 0;
    D_800CBACC = D_800CBACA = 0;
    D_800CBACD = D_800CBACE = 0;
    D_800CBAB7 = D_800CBAB6 = 0;
    entry = &D_801B5520;
    i = 0;
    do {
        flags = *entry & 0x7FFF;
        if (flags >= 0x10U && flags < 0x100U) {
            sndStopTrack(i);
        }
        i++;
        entry = (u32 *)((u8 *)entry + 0xD8);
    } while (i != 0x14);
}


extern void sndAddSlot(void);

#undef sndAddSlot
#define sndAddSlot sndAddSlot__func_80022778
extern void sndAddSlot(u8, u8 *);

void func_80022778(u8 arg0)
{
  u32 *p;
  u32 v;
 p = &D_801B5520; do {
    v = (*p) & 0x7FFF;
    if ((v >= 0x10) && (v < 0x100) && (arg0 == ((u8 *) p)[0xD5]))
    {
      D_800CBB48 = v;
      sndAddSlot(arg0, D_801B6600);
      return;
    }
    p += 0x36;
  }
  while (((u8 *) p) != D_801B6600);
}
#undef sndAddSlot
#define sndAddSlot sndAddSlot__merge_frozen

#define D_801B5520 D_801B5520__func_800227EC
#define sndStopTrack sndStopTrack__func_800227EC

extern void sndStopTrack(s32);
extern u8 D_801B5520[];

void func_800227EC(u8 arg0)
{
  s32 var_s0;
  u8 *var_s1;
  u32 temp_v0;
 var_s0 = 0; var_s1 = D_801B5520;
  do
  {
    temp_v0 = (*((u32 *) var_s1)) & 0x7FFF;
    if (((temp_v0 >= 0x10U) && (temp_v0 < 0x100U)) && (arg0 == var_s1[0xD5]))
    {
      sndStopTrack(var_s0);
    }
    var_s0 += 1;
    var_s1 += 0xD8;
  }
  while (var_s0 != 0x14);
}
#undef D_801B5520
#undef sndStopTrack

extern void *D_800CBDA4;

typedef struct sndStopTrack_Struct {
    s32 unk0;
    u8 unk4;
    u8 pad5[0xE - 0x5];
    u8 unkE;
    u8 unkF;
    u8 padF[0xB4 - 0x10];
    u16 unkB4;
    u16 unkB6;
} sndStopTrack_Struct;

extern s32 alGlobals;
extern u8 D_800CBBE0[];
void alSynSetVol(s32, void *, s32, s32);

/* GGA: sndStopTrack */
void sndStopTrack(s32 arg0) {
    D_800CBDA4 = (sndStopTrack_Struct *)((arg0 * 0xD8) + (s32)&D_801B5520);
    ((sndStopTrack_Struct *)D_800CBDA4)->unk0 = 0;
    ((sndStopTrack_Struct *)D_800CBDA4)->unk4 = 0;
    if (arg0 < 0x10) {
        if (((sndStopTrack_Struct *)D_800CBDA4)->unkE != 0) {
            ((sndStopTrack_Struct *)D_800CBDA4)->unkF = 2;
            ((sndStopTrack_Struct *)D_800CBDA4)->unkB4 = 0;
            ((sndStopTrack_Struct *)D_800CBDA4)->unkB6 = 0;
            alSynSetVol(alGlobals, (u8 *)D_800CBBE0 + arg0 * 0x1C, 0, 0x1388);
        }
    }
}



void func_80022930(void) {
    if (D_800CBAB7 != 0x7F) {
        D_800CBAB6 = -4;
    }
}



void func_80022954(void) {
    if (D_800CBAB7 != 0) {
        D_800CBAB6 = 4;
    }
}

extern u8 D_800CBAB8;

extern void sndSetPan(s32);

typedef struct sndSetStereo_Struct {
    u32 unk0;
    u8 pad4[0xD8 - 0x4];
} sndSetStereo_Struct;

/* GGA: sndSetStereo */
void sndSetStereo(void) {
    sndSetStereo_Struct *ptr;
    s32 i;

    if (D_800CBAB8 != 0) {
        D_800CBAB8 = 0;
        for (i = 0, ptr = (sndSetStereo_Struct *)&D_801B5520; i != 16; i++, ptr++) {
            D_800CBDA4 = ptr;
            if (((sndSetStereo_Struct *)D_800CBDA4)->unk0 != 0) {
                sndSetPan(i & 0xFF);
            }
        }
    }
}



typedef struct sndSetMono_Struct {
    u32 value;
    u8 pad[0xD4];
} sndSetMono_Struct;

/* GGA: sndSetMono */
void sndSetMono(void) {
    s32 i;
    sndSetMono_Struct *ptr;

    if (D_800CBAB8 == 0) {
        D_800CBAB8 = 1;
        for (i = 0, ptr = (sndSetMono_Struct *)&D_801B5520; i != 0x10; i++, ptr++) {
            D_800CBDA4 = ptr;
            if (((sndSetMono_Struct *)D_800CBDA4)->value != 0) {
                sndSetPan(i & 0xFF);
            }
        }
    }
}

#undef sndSetPan
#define alSynSetPan alSynSetPan__sndSetPan
extern void alSynSetPan(s32, void *, s32, s32);

typedef struct sndSetPan_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x58 - 7];
    u16 unk58;
    u8 pad5A[0xAC - 0x5A];
    s16 unkAC;
    u8 padAE[0xCA - 0xAE];
    s16 unkCA;
} sndSetPan_Struct;

typedef struct sndSetPan_Ent {
    u8 pad[0x1C];
} sndSetPan_Ent;

/* GGA: sndSetPan */
#undef alSynSetPan
#define sndSetPan_Ent sndSetPan_Ent__sndSetPan_385ae4a2
#define sndSetPan_Struct sndSetPan_Struct__sndSetPan_385ae4a2
#define alSynSetPan alSynSetPan__sndSetPan_385ae4a2

extern void alSynSetPan(s32, void *, s32, s32);

typedef struct sndSetPan_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x58 - 7];
    u16 unk58;
    u8 pad5A[0xAC - 0x5A];
    s16 unkAC;
    u8 padAE[0xCA - 0xAE];
    s16 unkCA;
} sndSetPan_Struct;

typedef struct sndSetPan_Ent {
    u8 pad[0x1C];
} sndSetPan_Ent;

/* GGA: sndSetPan */
void sndSetPan(u8 arg0) {
    s16 temp_a0;
    s16 var_v0;
    s32 temp_a3;

    temp_a3 = arg0 & 0xFF;
    if (temp_a3 < 0x10) {
        ((sndSetPan_Struct *)D_800CBDA4)->unk6 |= 1;
        if (D_800CBAB8 != 0) {
            var_v0 = 0x40;
        } else {
            temp_a0 = ((sndSetPan_Struct *)D_800CBDA4)->unkCA;
            var_v0 = (((sndSetPan_Struct *)D_800CBDA4)->unk58 >> 8) & 0x7F;
            var_v0 += ((sndSetPan_Struct *)D_800CBDA4)->unkAC;
            if (temp_a0 != 0) {
                var_v0 += temp_a0 / 256;
            }
            if (var_v0 < 0) {
                var_v0 = 0;
            } else if (var_v0 >= 0x80) {
                var_v0 = 0x7F;
            }
        }
        alSynSetPan(alGlobals, &((sndSetPan_Ent *)D_800CBBE0)[temp_a3], var_v0 & 0xFF, temp_a3);
    }
}
#undef sndSetPan_Ent
#undef sndSetPan_Struct
#undef alSynSetPan
#define alSynSetPan alSynSetPan__sndSetPan
#undef alSynSetPan
#define sndSetPan sndSetPan__merge_frozen


typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;

extern u16 D_80047E3A[];
extern sndStartRamp_Struct D_800CBABC;
extern sndStartRamp_Struct D_800CBAC0;

/* GGA: sndStartRamp */
void sndStartRamp(void) {
    if (D_800CBB48 != 0xA) {
        if (D_800CBABC.unk2 == 0) {
            D_800CBABC.unk2 = 0xFFFFU;
        }
        D_800CBABC.unk0 = D_80047E3A[D_800CBB48];
        return;
    }
    if (D_800CBAC0.unk2 == 0) {
        D_800CBAC0.unk2 = 0xFFFFU;
    }
    D_800CBAC0.unk0 = D_80047E3A[D_800CBB48];
}


struct func_80022BE0_Struct {
    u16 unk0;
    u16 unk2;
};


void func_80022BE0(void) {
    if (D_800CBAC0.unk2 == 0) {
        D_800CBAC0.unk2 = 0xFFFF;
    }
    D_800CBAC0.unk0 = 0x199;
}



void func_80022C08(void) {
    if ((s32) D_800CBACA < 0x100) {
        D_800CBACC = 0x10;
    }
}





void func_80022C2C(void)
{
    u16 *slot = &D_800CBACA;

    D_800CBACC = *slot = 0;
}



void func_80022C44(void) {
    if (D_800CBACE == 0) {
        D_800CBACD = -4;
    }
}



void func_80022C68(void) {
    if (D_800CBACE != 0) {
        D_800CBACD = 4;
    }
}

#undef sndAddSlot
#define D_800CBAC4 D_800CBAC4__sndAddSlot
#define sndStartRamp_Struct sndStartRamp_Struct__sndAddSlot
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;
extern sndStartRamp_Struct D_800CBAC4[];


/* GGA: sndAddSlot */
#undef CAT
#undef CAT2
#undef D_800CBAC4
#undef sndStartRamp_Struct
#define D_800CBAC4 D_800CBAC4__sndAddSlot_7a23a831
#define sndStartRamp_Struct sndStartRamp_Struct__sndAddSlot_7a23a831
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;
extern sndStartRamp_Struct D_800CBAC4[];


/* GGA: sndAddSlot */
void sndAddSlot(void) {
    s32 value;
    s32 i;

    value = (D_800CBB48 &= 0x7FFF);
    for (i = 0; i < 1; i++) {
        if (value == D_800CBAC8[i]) {
            return;
        }
    }
    for (i = 0; i < 1; i++) {
        if (D_800CBAC8[i] == 0) {
            D_800CBAC8[i] = value;
            D_800CBAC4[i].unk2 = 0xFFFF;
            D_800CBAC4[i].unk0 = 0x400;
            return;
        }
    }
}
#undef CAT2
#undef CAT
#undef D_800CBAC4
#undef sndStartRamp_Struct
#define CAT(a, b) CAT2(a, b)
#define CAT2(a, b) a##b
#define D_800CBAC4 D_800CBAC4__sndAddSlot
#define sndStartRamp_Struct sndStartRamp_Struct__sndAddSlot
#undef CAT2
#undef CAT
#undef D_800CBAC4
#undef sndStartRamp_Struct
#define sndAddSlot sndAddSlot__merge_frozen

#define D_800CBAC4 D_800CBAC4__sndFreeSlot
#define sndStartRamp_Struct sndStartRamp_Struct__sndFreeSlot
#define trkScaleTicks trkScaleTicks__sndFreeSlot
#define ZQ(a, b) a##_##b
#define ZP(a, b) ZQ(a, b)
typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;
extern sndStartRamp_Struct D_800CBAC4[];
extern s32 trkScaleTicks(s32, u8, s8);


/* GGA: sndFreeSlot */
#undef D_800CBAC4
#undef sndStartRamp_Struct
#define D_800CBAC4 D_800CBAC4__sndFreeSlot_a14cebdc
#define sndStopTrack sndStopTrack__sndFreeSlot_a14cebdc
#define sndStartRamp_Struct sndStartRamp_Struct__sndFreeSlot_a14cebdc
typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;
extern sndStartRamp_Struct D_800CBAC4[];
extern void sndStopTrack(s32);


/* GGA: sndFreeSlot */
void sndFreeSlot(u16 arg0) {
    u32 *var_s1;
    s32 var_s0;

    for (var_s0 = 0, var_s1 = &D_801B5520; var_s0 < 0x14; var_s0++) {
        if (D_800CBAC8[arg0] == (*var_s1 & 0x7FFF)) {
            sndStopTrack(var_s0);
        }
        var_s1 = (u32 *)((u8 *)var_s1 + 0xD8);
    }
    D_800CBAC4[arg0].unk2 = 0;
    D_800CBAC8[arg0] = D_800CBAC4[arg0].unk2;
}
#undef D_800CBAC4
#undef sndStopTrack
#undef sndStartRamp_Struct
#define D_800CBAC4 D_800CBAC4__sndFreeSlot
#define sndStartRamp_Struct sndStartRamp_Struct__sndFreeSlot
#undef ZQ
#undef ZP
#undef D_800CBAC4
#undef sndStartRamp_Struct
#undef trkScaleTicks


typedef struct func_80022DC0_Struct {
    u32 unk0;
    u8 pad4;
    u8 unk5;
    u8 pad6[0xE - 0x6];
    u8 unkE;
    u8 unkF;
    u8 pad10[0x1A - 0x10];
    u16 unk1A;
    u8 pad1C[0xD8 - 0x1C];
} func_80022DC0_Struct;

extern void func_80022528(void);
extern void sndFreeSlot(u16);
extern void trkUpdate(void);
extern void alSynStopVoice(s32, void *);
extern u32 D_801B61C8;
extern u16 gSndTicks;
extern u8 gSndCurTrackIndex;
extern u8 D_800CBAB5;
extern sndStartRamp_Struct D_800CBAC4[];
extern u16 D_800CBAC8[];

#define CUR ((func_80022DC0_Struct *)D_800CBDA4)

void func_80022DC0(void) {
    s32 i;
    u16 *p;

    if (D_800CBBD8[0] == 2 && (D_801B61C8 & 0x7FFF) < 0x607) {
        D_800CBBD8[0] = 0;
    }
    if (D_800CBAB6 != 0 && !(gSndTicks & 3)) {
        D_800CBAB7 += D_800CBAB6;
        if (D_800CBAB7 < 0x80) {
            if (D_800CBAB6 < 0) {
                D_800CBAB7 = 0x7F;
            } else {
                D_800CBAB7 = 0;
            }
            D_800CBAB6 = 0;
        }
    }
    if (D_800CBAC0.unk2 != 0 && D_800CBAB5 == 0 && !(gSndTicks & 3)) {
        D_800CBAC0.unk2 -= D_800CBAC0.unk0;
        if (D_800CBAC0.unk2 < 0x1000) {
            func_80022528();
        }
    }
    if (D_800CBABC.unk2 != 0 && D_800CBAB5 == 0 && !(gSndTicks & 3)) {
        D_800CBABC.unk2 -= D_800CBABC.unk0;
        if (D_800CBABC.unk2 < 0x1000) {
            func_80022694();
        }
    }
    if (D_800CBAB5 == 0 && !(gSndTicks & 3)) {
        p = D_800CBAC8;
        i = 0;
        do {
            if (*p != 0) {
                D_800CBAC4[i].unk2 -= D_800CBAC4[i].unk0;
                if (D_800CBAC4[i].unk2 < 0x1000) {
                    sndFreeSlot(i);
                }
            }
            i++;
            p++;
        } while (i != 1);
    }
    if (*(u8 *)&D_800CBACC != 0 && D_800CBAB5 == 0 && !(gSndTicks & 7)) {
        (*(u8 *)&D_800CBACC)--;
        D_800CBACA++;
    }
    if (D_800CBACD != 0 && !(gSndTicks & 3)) {
        D_800CBACE += D_800CBACD;
        if (D_800CBACE < 0xB1) {
            if (D_800CBACD < 0) {
                D_800CBACE = 0xB0;
            } else {
                D_800CBACE = 0;
            }
            D_800CBACD = 0;
        }
    }
    for (gSndCurTrackIndex = 0; gSndCurTrackIndex < 20; gSndCurTrackIndex++) {
        D_800CBDA4 = &((func_80022DC0_Struct *)&D_801B5520)[gSndCurTrackIndex];
        if (CUR->unkF != 0) {
            CUR->unkF--;
            if (CUR->unkF == 0 && CUR->unkE != 0) {
                CUR->unkE = 0;
                alSynStopVoice(alGlobals, &D_800CBBE0[gSndCurTrackIndex * 0x1C]);
            }
        }
        if (CUR->unk0 != 0) {
            if (CUR->unk5 != 0) {
                CUR->unk5--;
            } else if ((CUR->unk0 & 0x7FFF) < 0x100) {
                if (D_800CBAB5 == 0) {
                    CUR->unk1A += D_800CBACA;
                    trkUpdate();
                }
            } else {
                trkUpdate();
            }
        }
    }
}

#undef sndSetPan
#define D_80047FD0 D_80047FD0__trkUpdate
#define SndEvent SndEvent__trkUpdate
#define SndFade SndFade__trkUpdate
#define SndLimit SndLimit__trkUpdate
#define SndRamp SndRamp__trkUpdate
#define SndSpawn SndSpawn__trkUpdate
#define SndTrack SndTrack__trkUpdate
#define func_80021EB8_StructEvent func_80021EB8_StructEvent__trkUpdate
#define func_80021EB8_StructState func_80021EB8_StructState__trkUpdate
#define sndSetPan sndSetPan__trkUpdate
#define trkNextNote trkNextNote__trkUpdate
#define trkMusicTick trkMusicTick__trkUpdate
#define trkSeTick trkSeTick__trkUpdate
#define event ((func_80021EB8_StructEvent *) entry)
#define state ((func_80021EB8_StructState *) D_800CBAD8)
typedef struct func_80021EB8_StructEvent {
    u8 a, b;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructEvent;
#define event ((func_80021EB8_StructEvent *) entry)
void sndSetPan(u8 arg0);
void trkNextNote(void);
void trkMusicTick(void);
void trkSeTick(void);
typedef struct func_80021EB8_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructState;
#define state ((func_80021EB8_StructState *) D_800CBAD8)

/* types from include/gga/snd.h (GGA, CC0) */
typedef struct SndTrack {
    /* 0x00 */ u32 id; /* the sound playing (low 15 bits) */
    /* 0x04 */ u8 prio; /* the playing sound's priority */
    /* 0x05 */ u8 startDelay;
    /* 0x06 */ u8 flags;
    /* 0x07 */ u8 unused7;
    /* 0x08 */ u8 *data; /* the channel's commands */
    /* 0x0C */ u8 bank;
    /* 0x0D */ u8 inst;
    /* 0x0E */ u8 voiceOn; /* the voice is on */
    /* 0x0F */ u8 voiceStopTicks;
    /* 0x10 */ u8 fxmix;
    /* 0x11 */ u8 pad11[0x3];
    /* 0x14 */ void *wave; /* ALWaveTable * */
    /* 0x18 */ u16 tempo; /* the tempo, 8.8 */
    /* 0x1A */ u16 tempoAcc;
    /* 0x1C */ u8 tempoSlideTarget; /* a tempo slide's target */
    /* 0x1D */ u8 tempoSlideTicks; /* and ticks left */
    /* 0x1E */ s16 tempoSlideStep; /* and step */
    /* 0x20 */ u8 lastLength; /* the note's length, as last given (trkNextNote) */
    /* 0x21 */ u8 waitTicks; /* and as played */
    /* 0x22 */ u8 gate; /* the gate, in 128ths of the length (0: a tie) */
    /* 0x23 */ u8 lastGate; /* the gate, as last given */
    /* 0x24 */ u8 noteTicks; /* the note's length left (music) */
    /* 0x25 */ u8 key; /* the note's key (0x48 and up: a drum, played at 0x3C) */
    /* 0x26 */ u8 pad26[0x2];
    /* 0x28 */ s32 note; /* in 1/256 semitones: the key plus the five offsets below */
    /* 0x2C */ s16 instTune;
    /* 0x2E */ s16 transpose;
    /* 0x30 */ s16 detune;
    /* 0x32 */ s16 loopDetune;
    /* 0x34 */ s16 loop2Detune;
    /* 0x36 */ s16 vibratoOffset;
    /* 0x38 */ u16 wobbleOffset;
    /* 0x3A */ u16 volume;
    /* 0x3C */ u8 pad3C[0x4];
    /* 0x40 */ s16 loopVelocity;
    /* 0x42 */ s16 loop2Velocity;
    /* 0x44 */ s16 volSlideStep; /* a volume slide's step */
    /* 0x46 */ u8 volSlideTarget; /* and target */
    /* 0x47 */ u8 volSlideTicks; /* and ticks left */
    /* 0x48 */ u8 velocity;
    /* 0x49 */ u8 envState; /* 0 attack, 1 decay, 2 sustain, 3 release */
    /* 0x4A */ u16 envLevel;
    /* 0x4C */ u16 envTicks; /* until the next state */
    /* 0x4E */ u16 envAttack;
    /* 0x50 */ u16 envDecay;
    /* 0x52 */ u16 envSustain;
    /* 0x54 */ u16 envDecayLevel;
    /* 0x56 */ u16 envRelease;
    /* 0x58 */ u16 pan; /* the expression; 0x8000: given by the sound's id */
    /* 0x5A */ u8 panSlideTarget;  /* an expression slide's target */
    /* 0x5B */ u8 panSlideTicks;  /* and ticks left */
    /* 0x5C */ s16 panSlideStep; /* and step */
    /* 0x5E */ u8 loopPass;
    /* 0x5F */ u8 unused5F;
    /* 0x60 */ u8 *loopStart;
    /* 0x64 */ u8 loop2Pass;
    /* 0x65 */ u8 pad65[0x3];
    /* 0x68 */ u8 *loop2Start;
    /* 0x6C */ u8 *mark;
    /* 0x70 */ u8 repeatState;
    /* 0x71 */ u8 pad71[0x3];
    /* 0x74 */ u8 *repeatStart;
    /* 0x78 */ u8 *repeatReturn;
    /* 0x7C */ u8 portaDelay; /* a portamento's delay */
    /* 0x7D */ u8 portaTicks; /* and length (ticks) */
    /* 0x7E */ u8 pad7E[0x2];
    /* 0x80 */ s32 portaTarget; /* and target note */
    /* 0x84 */ s32 portaStep; /* and step per tick (a new note first stores the old note here) */
    /* 0x88 */ u8 bendDelay;
    /* 0x89 */ u8 bendTicks;
    /* 0x8A */ s16 bendAmount;
    /* 0x8C */ u8 glideOn;
    /* 0x8D */ u8 wobbleNoisePos;
    /* 0x8E */ u16 wobbleMask;
    /* 0x90 */ u16 wobblePhase;
    /* 0x92 */ u8 wobbleSpeed;
    /* 0x93 */ u8 vibratoDelay; /* vibrato: its delay */
    /* 0x94 */ u8 vibratoDelayLeft; /* and delay left */
    /* 0x95 */ u8 vibratoSpeed; /* its phase step */
    /* 0x96 */ u16 vibratoPhase; /* its phase */
    /* 0x98 */ u8 vibratoWavePos;
    /* 0x99 */ u8 vibratoWaveStep; /* its phase step's shift (1, 2, 4, 8 or 0x10) */
    /* 0x9A */ u16 vibratoDepth; /* its depth */
    /* 0x9C */ u16 vibratoCurDepth; /* its depth now (rising over unk9E ticks) */
    /* 0x9E */ u8 vibratoRiseTicks; /* the depth's rise, in ticks */
    /* 0x9F */ u8 vibratoRiseLeft; /* and ticks left */
    /* 0xA0 */ u16 vibratoRiseStep; /* and step */
    /* 0xA2 */ s16 param[3]; /* set by parameter changes, by kind */
    /* 0xA8 */ s16 param0[3]; /* the sequence's values, by kind (the third adds to the pan) */
    /* 0xAE */ u8 padAE[0x2];
    /* 0xB0 */ f32 pitch;
    /* 0xB4 */ s16 voiceVol;
    /* 0xB6 */ u16 voiceVolTicks;
    /* 0xB8 */ u8 scale[3]; /* by kind: 0, or tenths */
    /* 0xBB */ s8 base[3];
    /* 0xBE */ u8 stopFadeLevel; /* a volume scale, decaying by unkBF each step */
    /* 0xBF */ u8 stopFadeStep;
    /* 0xC0 */ s16 slideTarget[3]; /* slides, by kind (sndStartSlide) */
    /* 0xC6 */ s16 slide[3];
    /* 0xCC */ s16 slideStep[3];
    /* 0xD2 */ u8 slideTicks[3];
    /* 0xD5 */ u8 stateMuted;
    /* 0xD6 */ u8 noCrossfade;
    /* 0xD7 */ u8 unusedD7;
} SndTrack; /* size 0xD8 in HH (GGA's has a u16 fadeLevel at 0xD8, size 0xDC; HH's loops step 0xD8) */

typedef struct SndFade {
    /* 0x0 */ s16 rate;
    /* 0x2 */ u16 level;
} SndFade;

/* An event from the music to the game (commands 0xFA-0xFE), queued up to 8 at 0x800C36C0. */
typedef struct SndEvent {
    /* 0x0 */ u16 sound; /* the event number's sound (the table at 0x8003A510) */
    /* 0x2 */ u8 kind;   /* 0-4, by command */
    /* 0x3 */ u8 arg;
    /* 0x4 */ s16 value;
} SndEvent; /* size 0x6 */

/* A random variation (gSndVariationTable, 0x80039190: 8 per group): the request's low id, and
 * each parameter's maximum. */
typedef struct SndLimit {
    /* 0x0 */ u16 id;
    /* 0x2 */ u8 max[3]; /* the first is in 256ths */
} SndLimit; /* size 0x6 */

/* A random variation to play (command 0xF9), queued up to 4 at 0x800C3638 with the track's
 * slides; audio.c's sndServeMusicChanges serves it. */
typedef struct SndSpawn {
    /* 0x00 */ u16 r;      /* the random number drawn: bits 0-2 the three signs, then the three
                            * parameters, overlapping */
    /* 0x02 */ u8 pad2[0x2];
    /* 0x04 */ SndLimit *lim; /* the variation */
    /* 0x08 */ u16 sound;  /* the track's id >> 16: the request's high id */
    /* 0x0A */ s16 slideTarget[3];
    /* 0x10 */ s16 slide[3];
    /* 0x16 */ s16 slideStep[3];
    /* 0x1C */ u8 slideTicks[3];
    /* 0x1F */ u8 unused1F;
} SndSpawn; /* size 0x20 */

typedef struct SndRamp {
    /* 0x0 */ u16 rate; /* its high byte is a speed: 4 - it scales the envelope's time */
    /* 0x2 */ u16 level;
} SndRamp;

extern s16 D_80047FD0[3];

/* GGA: trkUpdate */
extern void sndCmdEnd(void);
extern void sndCmdPortamentoCheck(void);
extern void sndCmdTempoSlideTick(void);
extern void sndCmdVolumeSlideTick(void);
extern void sndCmdPanSlideTick(void);
extern void sndCmdWobbleTick(void);
void trkUpdate(void) {
    s32 kind;
    s16 lvl;

    if ((gSndTicks & 3) == 0) {
        for (kind = 0; kind < 3; kind++) {
            if (((SndTrack *)D_800CBDA4)->param[kind] != ((SndTrack *)D_800CBDA4)->param0[kind]) {
                if (((SndTrack *)D_800CBDA4)->param0[kind] < ((SndTrack *)D_800CBDA4)->param[kind]) {
                    ((SndTrack *)D_800CBDA4)->param0[kind] += D_80047FD0[kind];
                    if (((SndTrack *)D_800CBDA4)->param[kind] < ((SndTrack *)D_800CBDA4)->param0[kind]) {
                        ((SndTrack *)D_800CBDA4)->param0[kind] = ((SndTrack *)D_800CBDA4)->param[kind];
                    }
                } else {
                    ((SndTrack *)D_800CBDA4)->param0[kind] -= D_80047FD0[kind];
                    if (((SndTrack *)D_800CBDA4)->param0[kind] < ((SndTrack *)D_800CBDA4)->param[kind]) {
                        ((SndTrack *)D_800CBDA4)->param0[kind] = ((SndTrack *)D_800CBDA4)->param[kind];
                    }
                }
                switch (kind) {
                    case 0:
                        ((SndTrack *)D_800CBDA4)->flags |= 2;
                        break;
                    case 1:
                        ((SndTrack *)D_800CBDA4)->flags |= 1;
                        break;
                    case 2:
                        sndSetPan(gSndCurTrackIndex);
                        break;
                }
            }
        }
    }
    ((SndTrack *)D_800CBDA4)->tempoAcc += ((SndTrack *)D_800CBDA4)->tempo >> 8;
    if (((SndTrack *)D_800CBDA4)->tempoAcc >= 0x100) {
        ((SndTrack *)D_800CBDA4)->tempoAcc &= 0xFF;
        if (((SndTrack *)D_800CBDA4)->stopFadeLevel != 0) {
            lvl = ((SndTrack *)D_800CBDA4)->stopFadeLevel;
            lvl -= ((SndTrack *)D_800CBDA4)->stopFadeStep;
            if (lvl < 0x10) {
                sndCmdEnd();
                return;
            }
            ((SndTrack *)D_800CBDA4)->stopFadeLevel = lvl;
            ((SndTrack *)D_800CBDA4)->flags |= 1;
        }
        for (kind = 0; kind < 3; kind++) {
            if (((SndTrack *)D_800CBDA4)->slideTicks[kind] != 0) {
                ((SndTrack *)D_800CBDA4)->slideTicks[kind]--;
                if (((SndTrack *)D_800CBDA4)->slideTicks[kind] != 0) {
                    ((SndTrack *)D_800CBDA4)->slide[kind] += ((SndTrack *)D_800CBDA4)->slideStep[kind];
                } else {
                    ((SndTrack *)D_800CBDA4)->slide[kind] = ((SndTrack *)D_800CBDA4)->slideTarget[kind];
                }
                switch (kind) {
                    case 0:
                        ((SndTrack *)D_800CBDA4)->flags |= 2;
                        break;
                    case 1:
                        ((SndTrack *)D_800CBDA4)->flags |= 1;
                        break;
                    case 2:
                        sndSetPan(gSndCurTrackIndex);
                        break;
                }
            }
        }
        ((SndTrack *)D_800CBDA4)->waitTicks--;
        if (((SndTrack *)D_800CBDA4)->waitTicks == 0) {
            trkNextNote();
            sndCmdPortamentoCheck();
            if (gSndCurTrackIndex >= 16) {
                return;
            }
        } else {
            if (gSndCurTrackIndex >= 16) {
                return;
            }
            trkMusicTick();
        }
        if (((SndTrack *)D_800CBDA4)->tempoSlideTicks != 0) {
            sndCmdTempoSlideTick();
        }
        if (((SndTrack *)D_800CBDA4)->volSlideTicks != 0) {
            sndCmdVolumeSlideTick();
        }
        if (((SndTrack *)D_800CBDA4)->panSlideTicks != 0) {
            sndCmdPanSlideTick();
        }
    } else {
        if (gSndCurTrackIndex >= 16) {
            return;
        }
        trkSeTick();
    }
    if (((SndTrack *)D_800CBDA4)->wobbleSpeed != 0) {
        sndCmdWobbleTick();
    }
}
#undef event
#undef state
#undef D_80047FD0
#undef SndEvent
#undef SndFade
#undef SndLimit
#undef SndRamp
#undef SndSpawn
#undef SndTrack
#undef func_80021EB8_StructEvent
#undef func_80021EB8_StructState
#undef sndSetPan
#undef trkNextNote
#undef trkMusicTick
#undef trkSeTick
#define sndSetPan sndSetPan__merge_frozen

extern s32 alGlobals;
extern u8 gSndCurTrackIndex;
extern u8 D_800CBBE0[];
extern void *D_800CBDA4;

typedef struct trkNextNote_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7;
    u8 *unk8;
    u8 padC[2];
    u8 unkE, unkF;
    u8 pad10[4];
    s32 unk14;
    u8 pad18[8];
    u8 unk20, unk21, unk22, unk23, unk24, unk25;
    u8 pad26[2];
    s32 unk28;
    s16 unk2C, unk2E, unk30, unk32, unk34, unk36;
    u8 pad38[0x10];
    u8 unk48;
    u8 pad49[3];
    u16 unk4C;
    u8 pad4E[0x2F];
    u8 unk7D;
    u8 pad7E[6];
    s32 unk84;
    u8 pad88[2];
    s16 unk8A;
    u8 pad8C[0xE];
    u16 unk9A;
    u8 pad9C[0x1A];
    u16 unkB6;
} trkNextNote_Struct;
extern void (*D_80047B10[])(u8);
extern void (*D_80047BD0[])(u8);
#define PZ ((trkNextNote_Struct *)D_800CBDA4)

/* GGA: trkNextNote */
void trkNextNote(void) {
    u8 first[4];
    s32 code;
    u8 value;

    first[2] = 0;
    if (PZ->unk22 == 0) {
        first[2] = 1;
    } else if (PZ->unkE != 0) {
        PZ->unkF = 0;
        PZ->unkE = 0;
        alSynStopVoice(alGlobals, D_800CBBE0 + gSndCurTrackIndex * 0x1C);
    }
    D_800CBDA0 = PZ->unk8;
    value = *D_800CBDA0++;
    code = value;
    while (value >= 0xD0) {
        if (gSndCurTrackIndex >= 0x10) {
            D_80047BD0[code](value);
        } else {
            D_80047B10[code](value);
        }
        switch (code) {
        case 0xF2:
        case 0xF3:
            PZ->unk8 = D_800CBDA0;
            return;
        case 0xFF:
            return;
        }
        value = *D_800CBDA0++;
        code = value;
    }
    PZ->unk84 = PZ->unk28;
    if (code < 0x68) {
        PZ->unk25 = value;
    } else {
        PZ->unk25 = code - 0x68;
    }
    if (PZ->unk25 >= 0x48) {
        if (PZ->unk25 == 0x67) {
            PZ->unk25 = *D_800CBDA0;
            D_800CBDA0++;
        }
        PZ->unk6 |= 4;
        sndCmdDrumInstrument(value);
        PZ->unk25 = 0x3C;
    } else {
        PZ->unk6 &= 0xFB;
    }
    PZ->unk28 = PZ->unk25 << 8;
    PZ->unk28 += PZ->unk2C;
    PZ->unk28 += PZ->unk2E;
    PZ->unk28 += PZ->unk30;
    PZ->unk28 += PZ->unk32;
    PZ->unk28 += PZ->unk34;
    if (code < 0x68) {
        PZ->unk20 = *D_800CBDA0;
        D_800CBDA0++;
    }
    PZ->unk21 = PZ->unk20;
    value = *D_800CBDA0++;
    if (value < 0x80) {
        PZ->unk23 = value;
        value = *D_800CBDA0++;
    }
    PZ->unk22 = PZ->unk23;
    if (PZ->unk22 == 0) {
        PZ->unk24 = 0;
    } else {
        PZ->unk24 = (PZ->unk21 * PZ->unk22) >> 7;
        if (PZ->unk24 == 0) {
            PZ->unk24 = 1;
        }
    }
    PZ->unk48 = value & 0x7F;
    PZ->unk8 = D_800CBDA0;
    if (gSndCurTrackIndex < 0x10) {
        if (PZ->unk8A == 0) {
            PZ->unk7D = 0;
        } else {
            sndCmdPitchBendNote();
        }
        PZ->unk36 = 0;
        if (PZ->unk9A != 0) {
            sndCmdVibratoReset();
        }
        trkSetPitch();
        if (first[2] == 0) {
            PZ->unkB6 = 0xFFFF;
            trkEnvAttack();
            PZ->unkE = 1;
            alSynStartVoice(alGlobals, D_800CBBE0 + gSndCurTrackIndex * 0x1C, PZ->unk14);
            return;
        }
        PZ->unk6 |= 1;
        if (PZ->unk4C != 0) {
            trkEnvTick();
        }
        if (PZ->unk6 & 1) {
            func_80023D04();
        }
    }
}
#undef PZ


extern void sndCmdPortamentoTick(void);
extern void sndCmdVibratoTick(void);
extern void trkSetPitch(void);
extern void trkEnvReleaseNow(void);
extern void trkEnvRelease(void);
extern void trkEnvTick(void);
extern s32 func_80023D04();
extern void func_80023A74(void);

typedef struct trkMusicTick_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x1A];
    u8 unk21;
    u8 unk22;
    u8 pad23;
    u8 unk24;
    u8 pad25[0x4C - 0x25];
    u16 unk4C;
    u8 pad4E[0x7D - 0x4E];
    u8 unk7D;
    u8 pad7E[0x9A - 0x7E];
    u16 unk9A;
} trkMusicTick_Struct;

/* GGA: trkMusicTick */
void trkMusicTick(void) {
    u8 temp_v1;

    if (((trkMusicTick_Struct *) D_800CBDA4)->unk7D != 0) {
        sndCmdPortamentoTick();
    }
    if (((trkMusicTick_Struct *) D_800CBDA4)->unk9A != 0) {
        sndCmdVibratoTick();
    }
    if (((trkMusicTick_Struct *) D_800CBDA4)->unk6 & 2) {
        trkSetPitch();
    }
    if ((((trkMusicTick_Struct *) D_800CBDA4)->unk22 != 0) && (((trkMusicTick_Struct *) D_800CBDA4)->unk21 == 1)) {
        trkEnvReleaseNow();
        return;
    }
    temp_v1 = ((trkMusicTick_Struct *) D_800CBDA4)->unk24;
    if (temp_v1 != 0) {
        ((trkMusicTick_Struct *) D_800CBDA4)->unk24 = (u8) (temp_v1 - 1);
        if (((trkMusicTick_Struct *) D_800CBDA4)->unk24 == 0) {
            trkEnvRelease();
            return;
        }
    }
    if (((trkMusicTick_Struct *) D_800CBDA4)->unk4C != 0) {
        trkEnvTick();
    }
    if (((trkMusicTick_Struct *) D_800CBDA4)->unk6 & 1) {
        func_80023D04();
        return;
    }
    func_80023A74();
}


void func_80023A74(void) {
    s32 i;
    u32 cmd;

    if (D_800CBAB6 != 0) {
        func_80023D04();
        return;
    }
    if (D_800CBAC2 != 0) {
        func_80023D04();
        return;
    }
    cmd = *(s32 *)D_800CBDA4 & 0x7FFF;
    if ((cmd < 0x100U) && ((D_800CBABE != 0) || (D_800CBACD != 0))) {
        func_80023D04();
        return;
    }
    for (i = 0; i < 1; i++) {
        if (cmd == D_800CBAC8[i]) {
            func_80023D04();
            return;
        }
    }
}


struct trkSeTick_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x45];
    u16 unk4C;
    u8 pad4E[0x2F];
    u8 unk7D;
    u8 pad7E[0x1C];
    u16 unk9A;
};


extern void sndCmdVibratoStep();
extern void sndCmdPortamentoTickSe(void);

/* GGA: trkSeTick */
void trkSeTick(void) {
    struct trkSeTick_Struct *temp_v0;

    temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    if (temp_v0->unk7D != 0) {
        sndCmdPortamentoTickSe();
        temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    }
    if (temp_v0->unk9A != 0) {
        sndCmdVibratoStep();
        temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    }
    if (temp_v0->unk6 & 2) {
        trkSetPitch();
        temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    }
    if (temp_v0->unk4C != 0) {
        trkEnvTick();
        temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    }
    if (temp_v0->unk6 & 1) {
        func_80023D04();
    }
}


typedef struct trkSetPitch_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x28 - 7];
    s32 unk28;
    u8 pad2C[0x36 - 0x2C];
    s16 unk36;
    u16 unk38;
    u8 pad3A[0xA8 - 0x3A];
    s16 unkA8;
    u8 padAA[0xB0 - 0xAA];
    f32 unkB0;
    u8 padB4[0xC6 - 0xB4];
    s16 unkC6;
} trkSetPitch_Struct;

extern f32 D_80047FD8[];
extern void alSynSetPitch(s32, void *, f32);

#define Q ((trkSetPitch_Struct *) D_800CBDA4)

/* GGA: trkSetPitch */
#undef Q
#define trkSetPitch_Struct trkSetPitch_Struct__trkSetPitch
#define func_80023D04_Struct func_80023D04_Struct__trkSetPitch
typedef struct func_80023D04_Struct {
    u32 unk0;
    u8 pad4[2];
    u8 unk6;
    u8 pad7[0x3A - 7];
    u16 unk3A;
    u8 pad3C[4];
    s16 unk40;
    s16 unk42;
    u8 pad44[4];
    u8 unk48;
    u8 pad49;
    u16 unk4A;
    u16 unk4C;
    u8 pad4E[0xAA - 0x4E];
    s16 unkAA;
    u8 padAC[8];
    s16 unkB4;
    u16 unkB6;
    u8 padB8[6];
    u8 unkBE;
    u8 padBF[9];
    s16 unkC8;
} func_80023D04_Struct;
#define Q ((func_80023D04_Struct *) D_800CBDA4)

typedef struct trkSetPitch_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x28 - 7];
    s32 unk28;
    u8 pad2C[0x36 - 0x2C];
    s16 unk36;
    u16 unk38;
    u8 pad3A[0xA8 - 0x3A];
    s16 unkA8;
    u8 padAA[0xB0 - 0xAA];
    f32 unkB0;
    u8 padB4[0xC6 - 0xB4];
    s16 unkC6;
} trkSetPitch_Struct;


#define Q ((trkSetPitch_Struct *) D_800CBDA4)

/* GGA: trkSetPitch */
void trkSetPitch(void) {
    f32 *tbl;
    f32 v;
    u32 frac;
    s32 x;

    Q->unk6 &= 0xFD;
    x = Q->unkA8 + Q->unk28 + Q->unk38 + Q->unk36;
    x += Q->unkC6;
    if (x < 0) {
        x = 0;
    } else if (x > 0x4800) {
        x = 0x4800;
    }
    frac = x & 0xFF;
    x >>= 8;
    tbl = &D_80047FD8[x];
    v = tbl[1] - tbl[0];
    v = (frac * v) / (f32)0x100;
    v += tbl[0];
    if (v != Q->unkB0) {
        Q->unkB0 = v;
        alSynSetPitch(alGlobals, &D_800CBBE0[gSndCurTrackIndex * 0x1C], v);
    }
}
#undef Q
#undef trkSetPitch_Struct
#undef func_80023D04_Struct
#define Q ((trkSetPitch_Struct *) D_800CBDA4)
#undef Q


#define trkScaleTicks trkScaleTicks__decl1044
extern s32 trkScaleTicks(s32, u8, s8);
typedef struct func_80023D04_Struct {
    u32 unk0;
    u8 pad4[2];
    u8 unk6;
    u8 pad7[0x3A - 7];
    u16 unk3A;
    u8 pad3C[4];
    s16 unk40;
    s16 unk42;
    u8 pad44[4];
    u8 unk48;
    u8 pad49;
    u16 unk4A;
    u16 unk4C;
    u8 pad4E[0xAA - 0x4E];
    s16 unkAA;
    u8 padAC[8];
    s16 unkB4;
    u16 unkB6;
    u8 padB8[6];
    u8 unkBE;
    u8 padBF[9];
    s16 unkC8;
} func_80023D04_Struct;
#define Q ((func_80023D04_Struct *) D_800CBDA4)

#undef Q
#undef trkScaleTicks
#define D_800CBABC D_800CBABC__func_80023D04
#define D_800CBAC0 D_800CBAC0__func_80023D04
#define D_800CBAC4 D_800CBAC4__func_80023D04
#define sndStartRamp_Struct sndStartRamp_Struct__func_80023D04
#define trkSetPitch_Struct trkSetPitch_Struct__func_80023D04
#define func_80023D04_Struct func_80023D04_Struct__func_80023D04
#define trkScaleTicks trkScaleTicks__func_80023D04
#define Q ((trkSetPitch_Struct *) D_800CBDA4)
typedef struct sndStartRamp_Struct {
    u16 unk0;
    u16 unk2;
} sndStartRamp_Struct;
extern sndStartRamp_Struct D_800CBABC;
extern sndStartRamp_Struct D_800CBAC0;
extern sndStartRamp_Struct D_800CBAC4[];
typedef struct trkSetPitch_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x28 - 7];
    s32 unk28;
    u8 pad2C[0x36 - 0x2C];
    s16 unk36;
    u16 unk38;
    u8 pad3A[0xA8 - 0x3A];
    s16 unkA8;
    u8 padAA[0xB0 - 0xAA];
    f32 unkB0;
    u8 padB4[0xC6 - 0xB4];
    s16 unkC6;
} trkSetPitch_Struct;
#define Q ((trkSetPitch_Struct *) D_800CBDA4)
extern s32 trkScaleTicks(s32, u8, s8);


typedef struct func_80023D04_Struct {
    u32 unk0;
    u8 pad4[2];
    u8 unk6;
    u8 pad7[0x3A - 7];
    u16 unk3A;
    u8 pad3C[4];
    s16 unk40;
    s16 unk42;
    u8 pad44[4];
    u8 unk48;
    u8 pad49;
    u16 unk4A;
    u16 unk4C;
    u8 pad4E[0xAA - 0x4E];
    s16 unkAA;
    u8 padAC[8];
    s16 unkB4;
    u16 unkB6;
    u8 padB8[6];
    u8 unkBE;
    u8 padBF[9];
    s16 unkC8;
} func_80023D04_Struct;
#define Q ((func_80023D04_Struct *) D_800CBDA4)

s32 func_80023D04(void) {
    s32 value;
    s16 modifier;
    s16 factor;
    s32 sound;
    s32 rate;
    s32 scale;
    s32 id;
    s32 i;
    u16 *ids;
    sndStartRamp_Struct *entry;

    Q->unk6 &= 0xFE;
    value = Q->unk48 + Q->unk40 + Q->unk42;
    value *= Q->unk3A;
    if (value >= 0x800000) {
        value = 0x7FFF;
    } else if (value < 0) {
        value = 0;
    } else {
        value >>= 8;
    }
    modifier = Q->unkAA;
    sound = Q->unk4C;
    value = (Q->unk4A * value) >> 8;
    if (modifier != 0) {
        value = ((modifier + 0x100) * value) >> 8;
        if (value >= 0x8000) value = 0x7FFF;
    }
    modifier = Q->unkC8;
    if (modifier != 0) {
        factor = modifier / 64;
        if (factor < -0xFF) {
            value = 0;
        } else {
            value = ((factor + 0x100) * value) >> 8;
            if (value >= 0x8000) value = 0x7FFF;
        }
    }
    if (Q->unkBE != 0) {
        value = (Q->unkBE * value) >> 8;
        sound = trkScaleTicks(sound, Q->unkBE, 2);
    }
    scale = D_800CBAC0.unk2;
    if (scale != 0) {
        switch (Q->unk0 & 0x7FFF) {
        case 0x11E:
        case 0x122:
        case 0x125:
        case 0x12A:
        case 0x213:
        case 0x214:
            break;
        default:
            value = (scale * value) >> 16;
            sound = trkScaleTicks(sound, scale >> 8, 4 - (D_800CBAC0.unk0 >> 8));
            break;
        }
    }
    if ((Q->unk0 & 0x7FFF) < 0x100U) {
        scale = D_800CBABC.unk2;
        if (scale != 0) {
            value = (scale * value) >> 16;
            rate = 4 - (D_800CBABC.unk0 >> 8);
            sound = trkScaleTicks(sound, scale >> 8, (u8)rate);
        }
        if (D_800CBACE != 0) {
            value = (D_800CBACE * value) >> 8;
            if (D_800CBACD < 0) sound = trkScaleTicks(sound, D_800CBACE, 2);
        }
    }
    id = Q->unk0 & 0x7FFF;
    if (D_800CBAB7 != 0 && id != 0x104 && id != 0x300) {
        value = (D_800CBAB7 * value) >> 8;
        if (D_800CBAB6 < 0) {
            sound = trkScaleTicks(sound, D_800CBAB7, 1);
            id = Q->unk0 & 0x7FFF;
        }
    }
    ids = D_800CBAC8;
    i = 0;
    do {
        if (id == *ids) {
            entry = &D_800CBAC4[i];
            value = (entry->unk2 * value) >> 16;
            sound = trkScaleTicks(sound, entry->unk2, 4 - (entry->unk0 >> 8));
            break;
        }
        i++;
        ids++;
    } while (i != 1);
    if (Q->unkB4 != (s16)value || Q->unkB6 != (sound & 0xFFFF)) {
        Q->unkB4 = value;
        Q->unkB6 = sound;
        alSynSetVol(alGlobals, D_800CBBE0 + gSndCurTrackIndex * 0x1C, (s16)value, sound * 0x1388);
    }
}
#undef Q
#undef D_800CBABC
#undef D_800CBAC0
#undef D_800CBAC4
#undef sndStartRamp_Struct
#undef trkSetPitch_Struct
#undef func_80023D04_Struct
#undef trkScaleTicks
#define Q ((func_80023D04_Struct *) D_800CBDA4)
#define trkScaleTicks trkScaleTicks__decl1044
#undef trkScaleTicks
#undef Q


typedef struct trkScaleTicks_Struct {
    u8 pad[0x49];
    u8 unk49;
} trkScaleTicks_Struct;

/* GGA: trkScaleTicks */
s32 trkScaleTicks(s32 arg0, u8 arg1, s8 arg2) {
    if (((trkScaleTicks_Struct *)D_800CBDA4)->unk49 >= 2) {
        if (arg0 < 0x200) {
            arg0 = (arg1 * arg0) >> 8;
        } else {
            if (arg2 <= 0) {
                arg2 = 1;
            }
            arg0 = arg1 * arg2 * 2;
        }
    }
    return arg0;
}


extern void trkEnvDecay(void);

struct trkEnvAttack_Struct {
    u8 pad[0x49];
    u8 unk49;
    u16 unk4A;
    u16 unk4C;
    u16 unk4E;
};

/* GGA: trkEnvAttack */
void trkEnvAttack(void) {
    ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4C = 0;
    if (((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4E != 0) {
        ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4A = 0x20;
        func_80023D04();
        ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk49 = 0;
        ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4A = 0x100;
        ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4C = ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4E;
        func_80023D04();
        return;
    }
    ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4A = 0x100;
    func_80023D04();
    trkEnvDecay();
}


struct trkEnvDecay_Struct {
    u8 pad0[0x49];
    u8 unk49;
    u16 unk4A;
    u16 unk4C;
    u8 pad4E[0x50 - 0x4E];
    u16 unk50;
    u8 pad52[0x54 - 0x52];
    u16 unk54;
};

extern void trkEnvSustain(void);

/* GGA: trkEnvDecay */
void trkEnvDecay(void) {
    if (((struct trkEnvDecay_Struct *) D_800CBDA4)->unk54 != 0) {
        ((struct trkEnvDecay_Struct *) D_800CBDA4)->unk49 = 1;
        ((struct trkEnvDecay_Struct *) D_800CBDA4)->unk4A = ((struct trkEnvDecay_Struct *) D_800CBDA4)->unk4A - ((struct trkEnvDecay_Struct *) D_800CBDA4)->unk54;
        ((struct trkEnvDecay_Struct *) D_800CBDA4)->unk4C = ((struct trkEnvDecay_Struct *) D_800CBDA4)->unk50;
        func_80023D04();
        return;
    }
    trkEnvSustain();
}


typedef struct trkEnvSustain_Struct {
    u8 pad0[0x49];
    u8 unk49;
    u16 unk4A;
    u16 unk4C;
    u8 pad4E[0x52 - 0x4E];
    u16 unk52;
} trkEnvSustain_Struct;

/* GGA: trkEnvSustain */
void trkEnvSustain(void) {
    ((trkEnvSustain_Struct *) D_800CBDA4)->unk49 = 2;
    if (((trkEnvSustain_Struct *) D_800CBDA4)->unk52 != 0) {
        ((trkEnvSustain_Struct *) D_800CBDA4)->unk4A = 0;
        ((trkEnvSustain_Struct *) D_800CBDA4)->unk4C = ((trkEnvSustain_Struct *) D_800CBDA4)->unk52;
        func_80023D04();
    }
}


struct trkEnvRelease_Struct {
    u8 pad0[0x49];
    u8 unk49;
    u16 unk4A;
    u16 unk4C;
    u8 pad4E[8];
    u16 unk56;
};

/* GGA: trkEnvRelease */
void trkEnvRelease(void) {
    ((struct trkEnvRelease_Struct *) D_800CBDA4)->unk49 = 3;
    ((struct trkEnvRelease_Struct *) D_800CBDA4)->unk4A = 0;
    ((struct trkEnvRelease_Struct *) D_800CBDA4)->unk4C = ((struct trkEnvRelease_Struct *) D_800CBDA4)->unk56;
    func_80023D04();
}


struct trkEnvReleaseNow_Struct {
    u8 pad0[0xF];
    u8 unkF;
    u8 pad10[0x49 - 0x10];
    u8 unk49;
    u16 unk4A;
    u16 unk4C;
};


/* GGA: trkEnvReleaseNow */
void trkEnvReleaseNow(void) {
    ((struct trkEnvReleaseNow_Struct *)D_800CBDA4)->unkF = 1;
    ((struct trkEnvReleaseNow_Struct *)D_800CBDA4)->unk49 = 3;
    ((struct trkEnvReleaseNow_Struct *)D_800CBDA4)->unk4A = 0;
    ((struct trkEnvReleaseNow_Struct *)D_800CBDA4)->unk4C = 1;
    func_80023D04();
}


typedef struct trkEnvTick_Struct {
    u8 pad0[0x49];
    u8 unk49;
    u8 pad4A[2];
    u16 unk4C;
    u8 pad4E[0xB6 - 0x4E];
    u16 unkB6;
} trkEnvTick_Struct;

/* GGA: trkEnvTick */
void trkEnvTick(void) {

    ((trkEnvTick_Struct *)D_800CBDA4)->unk4C--;
    if (((trkEnvTick_Struct *)D_800CBDA4)->unkB6 != 0) {
        ((trkEnvTick_Struct *)D_800CBDA4)->unkB6--;
    }
    if (((trkEnvTick_Struct *)D_800CBDA4)->unk4C == 0) {
        switch (((trkEnvTick_Struct *)D_800CBDA4)->unk49) {
        case 0:
            trkEnvDecay();
            return;
        case 1:
            trkEnvSustain();
            break;
        }
    }
}


#undef sndSetPan

#undef sndAddSlot

#undef sndServeRequests
