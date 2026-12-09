#include "common.h"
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
extern void dmaReadRom();
extern void amCreateAudioMgr();
extern void alBnkfNew();
extern void alHeapInit();
extern s32 D_80047960[];
extern s32 D_80047978[];
extern s32 D_80047990[];
extern s32 D_800479A8[];
extern u8 D_800479C0[];
extern u8 D_80096A70[];
extern u8 D_80096A88[];
extern u8 D_80096AB0[];
extern u8 D_80191520[];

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
