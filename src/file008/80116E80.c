#include "common.h"


struct camCreateFieldCopy_StructC;
s32 camBitIndex(u16 arg0);
extern struct camCreateFieldCopy_StructC *dobjCreate();
extern s32 D_8011723C();
extern u8 D_80163CA4[], D_80163CF4[], D_80163D44[], D_80163D8C[];
extern u8 D_80163DA0[], D_80163DB4[], D_80163DC8[], D_80163DDC[];
extern u8 D_80163E2C[], D_80163E40[], D_80163E88[], D_80163ED0[];
extern s32 D_801BBE40;
extern s32 D_801BBE48[];

#define D_80163CA4 D_80163CA4__camera_create
#define D_80163CF4 D_80163CF4__camera_create
#define D_80163D44 D_80163D44__camera_create
#define D_80163D8C D_80163D8C__camera_create
#define D_80163DA0 D_80163DA0__camera_create
#define D_80163DB4 D_80163DB4__camera_create
#define D_80163DC8 D_80163DC8__camera_create
#define D_80163DDC D_80163DDC__camera_create
#define D_80163E2C D_80163E2C__camera_create
#define D_80163E40 D_80163E40__camera_create
#define D_80163E88 D_80163E88__camera_create
#define D_80163ED0 D_80163ED0__camera_create
#define dobjCreate dobjCreate__camera_create
#define camCreateFieldCopy_StructB camCreateFieldCopy_StructB__camera_create
#define camCreateFieldCopy_StructC camCreateFieldCopy_StructC__camera_create
typedef struct camCreateFieldCopy_StructB {
    s16 h0; s16 h2; s16 h4; s16 h6;
    s32 w8; s32 wC; s32 w10; s32 w14;
    u16 h18; u8 pad1A[2];
    f32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38;
    f32 f3C; f32 f40; f32 f44; f32 f48; f32 f4C; f32 f50; f32 f54;
    s32 w58;
} camCreateFieldCopy_StructB;
typedef struct camCreateFieldCopy_StructC {
    u8 pad[0x2C];
    camCreateFieldCopy_StructB *p;
} camCreateFieldCopy_StructC;


struct camCreateFieldCopy_StructC;
extern struct camCreateFieldCopy_StructC *dobjCreate();
extern u8 D_80163CA4[];
extern u8 D_80163CF4[];
extern u8 D_80163D44[];
extern u8 D_80163D8C[];
extern u8 D_80163DA0[];
extern u8 D_80163DB4[];
extern u8 D_80163DC8[];
extern u8 D_80163DDC[];
extern u8 D_80163E2C[];
extern u8 D_80163E40[];
extern u8 D_80163E88[];
extern u8 D_80163ED0[];

s32 camera_create(u16 arg0) {
    s32 base;
    s32 result;
    u8 index;
    s32 temp;
    s32 v;

    base = D_801BBE40;
    temp = camBitIndex(arg0);
    index = temp;
    if (D_801BBE48[temp] != 0) {
        if (arg0 == 4) {
        } else if (arg0 == 0x10) {
        } else if (arg0 == 0x20) {
        } else if (arg0 == 0x40) {
        } else if (arg0 == 8) {
        } else if (arg0 == 0x80) {
        } else if (arg0 == 0x100) {
        } else if (arg0 == 0x200) {
        } else if (arg0 == 0x400) {
        } else if (arg0 == 0x800) {
        } else if (arg0 == 0x2000) {
        } else if (arg0 == 0x4000) {
            v = 0;
        }
        return 1;
    }
    v = arg0;
    if (v > 0x80) {
        if (v == 0x100) goto case100;
        if (v == 0x200) goto case200;
        if (v == 0x400) goto case400;
        if (v == 0x800) goto case800;
        if (v == 0x2000) goto case2000;
        if (v != 0x4000) goto done;
        if (1) goto case4000;
    }
    if (v == 4) goto case4;
    if (v == 8) goto case8;
    if (v == 0x10) goto case10;
    if (v == 0x20) goto case20;
    if (v == 0x40) goto case40;
    if (v != 0x80) goto done;
    if (1) goto case80;
case4:
    result = (s32)dobjCreate(base, D_80163CA4); if (1) goto done;
case10:
    result = (s32)dobjCreate(base, D_80163CF4); if (1) goto done;
case20:
    result = (s32)dobjCreate(base, D_80163D44); if (1) goto done;
case40:
    result = D_8011723C(base, D_80163D8C); if (1) goto done;
case8:
    result = (s32)dobjCreate(base, D_80163DA0); if (1) goto done;
case80:
    result = (s32)dobjCreate(base, D_80163DB4); if (1) goto done;
case100:
    result = (s32)dobjCreate(base, D_80163DC8); if (1) goto done;
case200:
    result = (s32)dobjCreate(base, D_80163DDC); if (1) goto done;
case400:
    result = (s32)dobjCreate(base, D_80163E2C); if (1) goto done;
case800:
    result = (s32)dobjCreate(base, D_80163E40); if (1) goto done;
case2000:
    result = (s32)dobjCreate(base, D_80163E88); if (1) goto done;
case4000:
    result = (s32)dobjCreate(base, D_80163ED0);
done:
    D_801BBE48[index] = result;
    return 0;
}
#undef D_80163CA4
#undef D_80163CF4
#undef D_80163D44
#undef D_80163D8C
#undef D_80163DA0
#undef D_80163DB4
#undef D_80163DC8
#undef D_80163DDC
#undef D_80163E2C
#undef D_80163E40
#undef D_80163E88
#undef D_80163ED0
#undef dobjCreate
#undef camCreateFieldCopy_StructB
#undef camCreateFieldCopy_StructC

#define D_801BBBF0 D_801BBBF0__camera_delete
#define gobjSetMidProc gobjSetMidProc__camera_delete
#define dobjDestroy dobjDestroy__camera_delete
#define camFieldCopyUpdate_StructB camFieldCopyUpdate_StructB__camera_delete
#define camFieldCopyUpdate_StructC camFieldCopyUpdate_StructC__camera_delete
#define camFieldCopyUpdate_StructG camFieldCopyUpdate_StructG__camera_delete
#define G (*(camFieldCopyUpdate_StructG *)D_801BBBF0)
extern u8 D_801BBBF0[];
typedef struct camFieldCopyUpdate_StructB {
    s16 h0; s16 h2; s16 h4; s16 h6;
    s32 w8; s32 wC; s32 w10; s32 w14;
    u16 h18; u8 pad1A[2];
    f32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38;
    f32 f3C; f32 f40; f32 f44; f32 f48; f32 f4C; f32 f50; f32 f54;
    s32 w58;
} camFieldCopyUpdate_StructB;
typedef struct camFieldCopyUpdate_StructC {
    u8 pad[0x2C];
    camFieldCopyUpdate_StructB *p;
} camFieldCopyUpdate_StructC;
typedef struct {
    u8 pad0[0xE8];
    camFieldCopyUpdate_StructC *e8;
    u8 pad1[0x258 - 0xEC];
    camFieldCopyUpdate_StructC *arr[1];
} camFieldCopyUpdate_StructG;
#define G (*(camFieldCopyUpdate_StructG *)D_801BBBF0)
extern void gobjSetMidProc(s32 a, void (*f)(s32, s32));
extern void dobjDestroy(void *);

#undef D_801BBBF0
#undef G
#undef gobjSetMidProc
#undef dobjDestroy
#undef camFieldCopyUpdate_StructB
#undef camFieldCopyUpdate_StructC
#undef camFieldCopyUpdate_StructG
#define D_801BBBF0 D_801BBBF0__camera_delete_94512358
#define gobjSetMidProc gobjSetMidProc__camera_delete_94512358
#define dobjDestroy dobjDestroy__camera_delete_94512358
#define camFieldCopyUpdate_StructB camFieldCopyUpdate_StructB__camera_delete_94512358
#define camFieldCopyUpdate_StructC camFieldCopyUpdate_StructC__camera_delete_94512358
#define camFieldCopyUpdate_StructG camFieldCopyUpdate_StructG__camera_delete_94512358
#define G (*(camFieldCopyUpdate_StructG *)D_801BBBF0)
extern u8 D_801BBBF0[];
typedef struct camFieldCopyUpdate_StructB {
    s16 h0; s16 h2; s16 h4; s16 h6;
    s32 w8; s32 wC; s32 w10; s32 w14;
    u16 h18; u8 pad1A[2];
    f32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38;
    f32 f3C; f32 f40; f32 f44; f32 f48; f32 f4C; f32 f50; f32 f54;
    s32 w58;
} camFieldCopyUpdate_StructB;
typedef struct camFieldCopyUpdate_StructC {
    u8 pad[0x2C];
    camFieldCopyUpdate_StructB *p;
} camFieldCopyUpdate_StructC;
typedef struct {
    u8 pad0[0xE8];
    camFieldCopyUpdate_StructC *e8;
    u8 pad1[0x258 - 0xEC];
    camFieldCopyUpdate_StructC *arr[1];
} camFieldCopyUpdate_StructG;
#define G (*(camFieldCopyUpdate_StructG *)D_801BBBF0)
extern void gobjSetMidProc(s32 a, void (*f)(s32, s32));
extern void dobjDestroy();

s32 camera_delete(u16 arg0) {
    s32 idx;

    idx = camBitIndex(arg0);
    if (G.arr[idx] == 0) {
        if (arg0 == 4 || arg0 == 0x10 || arg0 == 0x20 || arg0 == 0x40 || arg0 == 8 || arg0 == 0x80 || arg0 == 0x100 || arg0 == 0x200 || arg0 == 0x400 || arg0 == 1 || arg0 == 2) goto fail;
fail:
        return -1;
    } else {
        idx = idx & 0xFF;
    }
    if (arg0 == 4 || arg0 == 0x10 || arg0 == 0x20 || arg0 == 0x40 || arg0 == 8 || arg0 == 0x80 || arg0 == 0x100 || arg0 == 0x200 || arg0 == 0x400 || arg0 == 1 || arg0 == 2) goto call;
call:
    dobjDestroy(G.arr[idx], idx, D_801BBBF0);
    G.arr[idx] = 0;
    if (0x40 == arg0) {
        gobjSetMidProc(D_801BBE40, 0);
    }
    return 0;
}
#undef G
#undef D_801BBBF0
#undef gobjSetMidProc
#undef dobjDestroy
#undef camFieldCopyUpdate_StructB
#undef camFieldCopyUpdate_StructC
#undef camFieldCopyUpdate_StructG
#define D_801BBBF0 D_801BBBF0__camera_delete
#define G (*(camFieldCopyUpdate_StructG *)D_801BBBF0)
#define gobjSetMidProc gobjSetMidProc__camera_delete
#define dobjDestroy dobjDestroy__camera_delete
#define camFieldCopyUpdate_StructB camFieldCopyUpdate_StructB__camera_delete
#define camFieldCopyUpdate_StructC camFieldCopyUpdate_StructC__camera_delete
#define camFieldCopyUpdate_StructG camFieldCopyUpdate_StructG__camera_delete
#undef G
#undef D_801BBBF0
#undef gobjSetMidProc
#undef dobjDestroy
#undef camFieldCopyUpdate_StructB
#undef camFieldCopyUpdate_StructC
#undef camFieldCopyUpdate_StructG




s32 camBitIndex(u16 arg0)
{
  s32 var_v0;
  s32 var_v1;
  var_v0 = 1;
  var_v1 = 0;
  do
  {
    if (var_v0 & arg0)
    {
      break;
    }
    var_v0 = var_v0 * 2;
    var_v1 = (var_v1 + 1) & 0xFF;
    var_v0 = var_v0 & 0xFFFF;
  }
  while (var_v1 < 0x10);
  return var_v1;
}


typedef struct camCreateFieldCopy_StructB {
    s16 h0; s16 h2; s16 h4; s16 h6;
    s32 w8; s32 wC; s32 w10; s32 w14;
    u16 h18; u8 pad1A[2];
    f32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38;
    f32 f3C; f32 f40; f32 f44; f32 f48; f32 f4C; f32 f50; f32 f54;
    s32 w58;
} camCreateFieldCopy_StructB;
typedef struct { s32 w[4]; } camCreateFieldCopy_Blk;
typedef struct camCreateFieldCopy_StructC {
    u8 pad[0x2C];
    camCreateFieldCopy_StructB *p;
} camCreateFieldCopy_StructC;
typedef struct {
    u8 pad0[0xE8];
    camCreateFieldCopy_StructC *e8;
} camCreateFieldCopy_StructG;

extern u8 D_801BBBF0[];
extern void gobjSetMidProc(s32 a, void (*f)(s32, s32));
void camFieldCopyUpdate(s32 arg0, s32 arg1);

s32 camCreateFieldCopy(s32 arg0) {
    camCreateFieldCopy_StructC *v = dobjCreate();
    gobjSetMidProc(arg0, camFieldCopyUpdate);
    arg0 = (s32)D_801BBBF0;
    v->p->h0 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h0;
    v->p->h2 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h2;
    v->p->h4 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h4;
    v->p->h6 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h6;
    *(camCreateFieldCopy_Blk *)&v->p->w8 = *(camCreateFieldCopy_Blk *)&((camCreateFieldCopy_StructG *)arg0)->e8->p->w8;
    v->p->h18 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h18;
    v->p->f1C = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f1C;
    v->p->f20 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f20;
    v->p->f24 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f24;
    v->p->f28 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f28;
    v->p->f2C = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f2C;
    v->p->f30 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f30;
    v->p->f34 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f34;
    v->p->f38 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f38;
    v->p->f3C = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f3C;
    v->p->f40 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f40;
    v->p->f44 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f44;
    v->p->f48 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f48;
    v->p->f4C = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f4C;
    v->p->f50 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f50;
    v->p->f54 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f54;
    v->p->w58 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->w58;
    return (s32)v;
}


typedef struct camFieldCopyUpdate_StructB {
    s16 h0; s16 h2; s16 h4; s16 h6;
    s32 w8; s32 wC; s32 w10; s32 w14;
    u16 h18; u8 pad1A[2];
    f32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38;
    f32 f3C; f32 f40; f32 f44; f32 f48; f32 f4C; f32 f50; f32 f54;
    s32 w58;
} camFieldCopyUpdate_StructB;

typedef struct { s32 w[4]; } camFieldCopyUpdate_Blk;

typedef struct camFieldCopyUpdate_StructC {
    u8 pad[0x2C];
    camFieldCopyUpdate_StructB *p;
} camFieldCopyUpdate_StructC;

typedef struct {
    u8 pad0[0xE8];
    camFieldCopyUpdate_StructC *e8;
    u8 pad1[0x258 - 0xEC];
    camFieldCopyUpdate_StructC *arr[1];
} camFieldCopyUpdate_StructG;

#define G (*(camFieldCopyUpdate_StructG *)D_801BBBF0)

void camFieldCopyUpdate(s32 arg0, s32 arg1) {
    camFieldCopyUpdate_StructB *d = G.arr[camBitIndex(0x40)]->p;

    d->h0 = G.e8->p->h0;
    d->h2 = G.e8->p->h2;
    d->h4 = G.e8->p->h4;
    d->h6 = G.e8->p->h6;
    *(camFieldCopyUpdate_Blk *)&d->w8 = *(camFieldCopyUpdate_Blk *)&G.e8->p->w8;
    d->h18 = G.e8->p->h18;
    d->f1C = G.e8->p->f1C;
    d->f20 = G.e8->p->f20;
    d->f24 = G.e8->p->f24;
    d->f28 = G.e8->p->f28;
    d->f2C = G.e8->p->f2C;
    d->f30 = G.e8->p->f30;
    d->f34 = G.e8->p->f34;
    d->f38 = G.e8->p->f38;
    d->f3C = G.e8->p->f3C;
    d->f40 = G.e8->p->f40;
    d->f44 = G.e8->p->f44;
    d->f48 = G.e8->p->f48;
    d->f4C = G.e8->p->f4C;
    d->f50 = G.e8->p->f50;
    d->f54 = G.e8->p->f54;
    d->w58 = G.e8->p->w58;
}

