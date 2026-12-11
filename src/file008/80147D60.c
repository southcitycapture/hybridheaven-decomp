#include "common.h"


extern s32 func_8001B204(s32, s32, s32, void *);
extern u8 D_8018F9A0[];

void msgClearLines(u8 arg0) {
    s32 temp_s1;
    s32 var_s0;

    temp_s1 = arg0;
    var_s0 = 0;
    if (temp_s1 > 0) {
        do {
            func_8001B204(var_s0 & 0xFF, 0, 0, "");
            var_s0 = (var_s0 + 1) & 0xFF;
        } while (var_s0 < temp_s1);
    }
}


extern const u8 D_8018F9A4[];

void msgClearLinesFrom(u8 arg0) {
    s32 i;

    arg0 &= 0xFF;
    i = arg0 & 0xFF;
    if (arg0 < 0x1C) {
        do {
            func_8001B204(i & 0xFF, 0, 0, D_8018F9A4);
            i = (i + 1) & 0xFF;
        } while (i < 0x1C);
    }
}

#define gKindTable gKindTable__itemMenuCreateIcon
#define D_80181C40 D_80181C40__itemMenuCreateIcon
#define D_80181CA8 D_80181CA8__itemMenuCreateIcon
#define D_8018FB54 D_8018FB54__itemMenuCreateIcon
#define D_8018FB58 D_8018FB58__itemMenuCreateIcon
#define gobjDestroy gobjDestroy__itemMenuCreateIcon
#define dobjCreate dobjCreate__itemMenuCreateIcon
#define gobjCollectDobjs gobjCollectDobjs__itemMenuCreateIcon
#define camera_delete camera_delete__itemMenuCreateIcon
#define dobjSetPaletteColor dobjSetPaletteColor__itemMenuCreateIcon
extern void gobjDestroy(s32);
extern s32 gobjCollectDobjs();
extern void dobjSetPaletteColor(void *, s32);
extern void *dobjCreate(void *, void *);
extern s32 camera_delete(u16);
extern u8 gKindTable[];
extern u8 D_80181C40[];
extern u8 D_80181CA8[];
extern f32 D_8018FB54;
extern f32 D_8018FB58;

typedef struct itemMenuCreateIcon_Struct {
    s32 w0;
    s32 w4;
    s16 h8;
    s16 hA;
    f32 *pC;
    f32 f10[3];
    s16 h1C;
    s16 h1E;
    s16 h20;
    u8 pad22[2];
    s32 w24;
    u16 h28;
    u8 pad2A[2];
    s32 w2C;
    u16 h30;
    u8 pad32[14];
    f32 f40[3];
    u8 padEnd[4];
} itemMenuCreateIcon_Struct;

#undef gKindTable
#undef D_80181C40
#undef D_80181CA8
#undef gobjDestroy
#undef dobjCreate
#undef gobjCollectDobjs
#undef camera_delete
#undef dobjSetPaletteColor
#define gKindTable gKindTable__itemMenuCreateIcon_1c9ede79
#define D_80181C40 D_80181C40__itemMenuCreateIcon_1c9ede79
#define D_80181CA8 D_80181CA8__itemMenuCreateIcon_1c9ede79
#define gobjDestroy gobjDestroy__itemMenuCreateIcon_1c9ede79
#define dobjCreate dobjCreate__itemMenuCreateIcon_1c9ede79
#define gobjCollectDobjs gobjCollectDobjs__itemMenuCreateIcon_1c9ede79
#define camera_delete camera_delete__itemMenuCreateIcon_1c9ede79
#define dobjSetPaletteColor dobjSetPaletteColor__itemMenuCreateIcon_1c9ede79
#define itemMenuCreateIcon_Struct itemMenuCreateIcon_Struct__itemMenuCreateIcon_1c9ede79
extern void gobjDestroy(s32);
extern s32 gobjCollectDobjs();
extern void dobjSetPaletteColor(void *, s32);
extern void *dobjCreate(void *, void *);
extern s32 camera_delete(u16);
extern u8 gKindTable[];
extern u8 D_80181C40[];
extern u8 D_80181CA8[];
typedef struct itemMenuCreateIcon_Struct {
    s32 w0;
    s32 w4;
    s16 h8;
    s16 hA;
    f32 *pC;
    f32 f10[3];
    s16 h1C;
    s16 h1E;
    s16 h20;
    u8 pad22[2];
    s32 w24;
    u16 h28;
    u8 pad2A[2];
    s32 w2C;
    u16 h30;
    u8 pad32[14];
    f32 f40[3];
    u8 padEnd[4];
} itemMenuCreateIcon_Struct;

#undef gKindTable
#undef D_80181C40
#undef D_80181CA8
#undef gobjDestroy
#undef dobjCreate
#undef gobjCollectDobjs
#undef camera_delete
#undef dobjSetPaletteColor
#undef itemMenuCreateIcon_Struct
#define gKindTable gKindTable__itemMenuCreateIcon_abb28a6e
#define D_80181C40 D_80181C40__itemMenuCreateIcon_abb28a6e
#define D_80181CA8 D_80181CA8__itemMenuCreateIcon_abb28a6e
#define gobjDestroy gobjDestroy__itemMenuCreateIcon_abb28a6e
#define dobjCreate dobjCreate__itemMenuCreateIcon_abb28a6e
#define gobjCollectDobjs gobjCollectDobjs__itemMenuCreateIcon_abb28a6e
#define camera_delete camera_delete__itemMenuCreateIcon_abb28a6e
#define dobjSetPaletteColor dobjSetPaletteColor__itemMenuCreateIcon_abb28a6e
#define itemMenuCreateIcon_Struct itemMenuCreateIcon_Struct__itemMenuCreateIcon_abb28a6e
extern void gobjDestroy(s32);
extern s32 gobjCollectDobjs();
extern void dobjSetPaletteColor(void *, s32);
extern void *dobjCreate(void *, void *);
extern s32 camera_delete(u16);
extern u8 gKindTable[];
extern u8 D_80181C40[];
extern u8 D_80181CA8[];
typedef struct itemMenuCreateIcon_Struct {
    s32 w0;
    s32 w4;
    s16 h8;
    s16 hA;
    f32 *pC;
    f32 f10[3];
    s16 h1C;
    s16 h1E;
    s16 h20;
    u8 pad22[2];
    s32 w24;
    u16 h28;
    u8 pad2A[2];
    s32 w2C;
    u16 h30;
    u8 pad32[14];
    f32 f40[3];
    u8 padEnd[4];
} itemMenuCreateIcon_Struct;

typedef struct itemMenuCreateIcon_Res {
    u8 pad0[0x30];
    u8 *unk30;
} itemMenuCreateIcon_Res;
s32 itemMenuCreateIcon(void *arg0, u16 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6)
{
  itemMenuCreateIcon_Struct s;
  u8 **p;
  u16 *h;
  itemMenuCreateIcon_Res *res;
  u8 new_var;
  s32 t;
  u16 h0;
  u16 h1;
  p = *((u8 ***) (gKindTable + (arg1 * 4)));
  t = ((s32 *) p[1])[arg2];
  h = (u16 *) p[0];
  h0 = h[0];
  h1 = h[1];
  s.f10[0] = arg3;
  s.f10[1] = arg4;
  s.f10[2] = arg5;
  if (((u8) arg6) == 2)
  {
    s.w24 = 0x902;
  }
  else
  {
    s.w24 = 0x102;
  }
  new_var = (u8) arg6;
  s.h28 = h0;
  s.w2C = t;
  s.h30 = h1;
  s.w0 = 0;
  s.w4 = 0x80000900;
  if ((((u8) arg6) == 1) || (new_var == 2))
  {
    s.h8 = 0x10;
    s.h1C = 0x1100;
    s.h1E = 0;
    s.h20 = 0x198;
    s.f40[0] = (0.3f);
    s.f40[1] = (0.3f);
    s.f40[2] = (0.3f);
  }
  else
    if (((u8) arg6) == 0)
  {
    s.f40[0] = (0.06f);
    s.h8 = 0x10;
    s.h1C = 0x1000;
    s.f40[1] = (0.06f);
    s.f40[2] = (0.06f);
    
    if (((s8 *) arg0)[0x91] == 1)
    {
      s.h1E = 0xAAA;
    }
    else
      if (((s8 *) arg0)[0x91] == 2)
    {
      s.h1E = 0x471;
      s.f10[1] += 2.0f;
    }
    else
    {
      s.h1E = 0x400;
    }
    s.h20 = 0x266;
  }
  s.hA = 0xC;
  s.pC = s.f10;
  res = dobjCreate(arg0, &s);
  if (res == 0)
  {
    gobjDestroy((s32) arg0);
    camera_delete(0x10);
  }
  else
  {
    gobjCollectDobjs(arg0);
    if (((u8) arg6) == 2)
    {
      ((s32 *) (res->unk30))[0x30 / 4] = ((s32) D_80181CA8) | 0x40000000;
      dobjSetPaletteColor(res, 1);
    }
    else
    {
      ((s32 *) (res->unk30))[0x30 / 4] = ((s32) D_80181C40) | 0x40000000;
      dobjSetPaletteColor(res, 0);
    }
  }
  return (s32) res;
}
#undef c
#undef gKindTable
#undef D_80181C40
#undef D_80181CA8
#undef gobjDestroy
#undef dobjCreate
#undef gobjCollectDobjs
#undef camera_delete
#undef dobjSetPaletteColor
#undef itemMenuCreateIcon_Struct
#define gKindTable gKindTable__itemMenuCreateIcon_1c9ede79
#define D_80181C40 D_80181C40__itemMenuCreateIcon_1c9ede79
#define D_80181CA8 D_80181CA8__itemMenuCreateIcon_1c9ede79
#define gobjDestroy gobjDestroy__itemMenuCreateIcon_1c9ede79
#define dobjCreate dobjCreate__itemMenuCreateIcon_1c9ede79
#define gobjCollectDobjs gobjCollectDobjs__itemMenuCreateIcon_1c9ede79
#define camera_delete camera_delete__itemMenuCreateIcon_1c9ede79
#define dobjSetPaletteColor dobjSetPaletteColor__itemMenuCreateIcon_1c9ede79
#define itemMenuCreateIcon_Struct itemMenuCreateIcon_Struct__itemMenuCreateIcon_1c9ede79
#undef c
#undef gKindTable
#undef D_80181C40
#undef D_80181CA8
#undef gobjDestroy
#undef dobjCreate
#undef gobjCollectDobjs
#undef camera_delete
#undef dobjSetPaletteColor
#undef itemMenuCreateIcon_Struct
#define gKindTable gKindTable__itemMenuCreateIcon
#define D_80181C40 D_80181C40__itemMenuCreateIcon
#define D_80181CA8 D_80181CA8__itemMenuCreateIcon
#define gobjDestroy gobjDestroy__itemMenuCreateIcon
#define dobjCreate dobjCreate__itemMenuCreateIcon
#define gobjCollectDobjs gobjCollectDobjs__itemMenuCreateIcon
#define camera_delete camera_delete__itemMenuCreateIcon
#define dobjSetPaletteColor dobjSetPaletteColor__itemMenuCreateIcon
#undef c
#undef gKindTable
#undef D_80181C40
#undef D_80181CA8
#undef D_8018FB54
#undef D_8018FB58
#undef gobjDestroy
#undef dobjCreate
#undef gobjCollectDobjs
#undef camera_delete
#undef dobjSetPaletteColor

#define D_801BBC1C D_801BBC1C__gameIsMode11


extern u16 D_801BBC1C;

s32 gameIsMode11(void) {
    if (D_801BBC1C == 0x11) {
        return 1;
    }
    return 0;
}
#undef D_801BBC1C

void func_8014806C(void) {
}


typedef struct pauseMenuUpdateHighlight_Struct {
    u8 pad0[0x10];
    struct pauseMenuUpdateHighlight_Struct *unk10;
} pauseMenuUpdateHighlight_Struct;

extern void dobjSetPaletteColors(void *, s32, s32);
extern void dobjSetPaletteColor(void *, s32);
extern pauseMenuUpdateHighlight_Struct *gPauseMenuFrames;
extern pauseMenuUpdateHighlight_Struct *gPauseMenuLabels;

void pauseMenuUpdateHighlight(u8 *arg0)
{
  s8 var_s0;
  pauseMenuUpdateHighlight_Struct *var_s2;
  pauseMenuUpdateHighlight_Struct *var_s1;
 var_s0 = 0; var_s1 = gPauseMenuFrames; var_s2 = gPauseMenuLabels; do {
    if (var_s0 == arg0[0xA2])
    {
      dobjSetPaletteColors(var_s1, 6, 7);
      dobjSetPaletteColor(var_s2, 1);
    }
    else
    {
      dobjSetPaletteColors(var_s1, 8, 9);
      dobjSetPaletteColor(var_s2, 2);
    }
    var_s1 = var_s1->unk10;
    var_s0 += 1;
    var_s2 = var_s2->unk10;
  }
  while (var_s0 < 4);
}




s32 itemMenuGridIndex(s32 arg0, s32 arg1) {
    s32 *p = &arg0;
    return (p[1] * 4 + p[0]) & 0xFF;
}

extern u8 *D_8008D8F8[];

extern s32 gobjCollectDobjs(void *);
extern s32 dobjCreateSprite();
void itemMenuCreateCount(s8 *arg0, u8 arg1, s16 arg2, s16 arg3) {
    s8 sp47;

    sp47 = 0;
    dobjCreateSprite(arg0, &sp47, 0x26, arg2, arg3, 5, 7, (arg1 % 10 & 0xFF) * 5, 0, 0xFF, 0x21C, 6);
    dobjCreateSprite(arg0, &sp47, 0x26, (s16)(arg2 - 4), arg3, 5, 7, (arg1 / 10 & 0xFF) * 5, 0, 0xFF, 0x21C, 6);
    if ((arg1 / 10 & 0xFF) == 0) {
        D_8008D8F8[99 + gobjCollectDobjs(arg0)][0x22] = 0;
    }
}


extern u8 D_80181ABD[];

typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;

s32 itemMenuSlotHasItem(itemMenuSlotHasItem_Struct *arg0) {
    if (D_80181ABD[(arg0->unk91 * 0x78) + (arg0->unk90 * 6)] == 0) {
        return 0;
    }
    return 1;
}

extern u8 gItemTable[];
extern u8 D_801BBBF0[];
extern s32 gItemMenuPageDobjs;

extern u8 itemGetCount(u8, s32);
extern s32 itemMenuCreateIcon(void *, u16, u8, f32, f32, f32, s32);

typedef struct itemMenuBuildPage_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
} itemMenuBuildPage_Struct;

typedef struct itemMenuBuildPage_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} itemMenuBuildPage_Rec;

typedef struct itemMenuBuildPage_Obj {
    u8 pad0[0x22];
    u8 unk22;
} itemMenuBuildPage_Obj;

typedef struct itemMenuBuildPage_Blk {
    u8 pad[0x44C];
} itemMenuBuildPage_Blk;

extern s32 gobjCollectDobjs(void *);
void itemMenuBuildPage(void *arg0, s32 arg1) {
    s8 i;
    s8 j;
    u8 sp7D;
    itemMenuBuildPage_Blk *sp64;
    itemMenuBuildPage_Struct *p;
    u8 r;
    u8 t4;
    u8 k;
    itemMenuBuildPage_Blk *s1;
    extern s32 D_80148124(u8, u8);

    p = arg0;
    s1 = p->unk98;
    sp7D = gobjCollectDobjs(p);
    sp64 = s1 - 1;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            p->unk90 = D_80148124(j, i);
            r = itemGetCount(((itemMenuBuildPage_Rec (*)[20])gItemTable)[p->unk91][p->unk90].pad0[1],
                              (u8)((sp64 == (itemMenuBuildPage_Blk *)D_801BBBF0) ? 0 : 1));
            t4 = gobjCollectDobjs(p);
            itemMenuCreateIcon(p, ((itemMenuBuildPage_Rec (*)[20])gItemTable)[p->unk91][p->unk90].unk2,
                          ((itemMenuBuildPage_Rec (*)[20])gItemTable)[p->unk91][p->unk90].unk4,
                          (f32)(j * 32 + 0x2A), (f32)(i * 32 + 0x3B), 0.0f, 0);
            itemMenuCreateCount((s8 *)p, r, (s16)(j * 32 + 0x32), (s16)(i * 32 + 0x41));
            if (r == 0 || itemMenuSlotHasItem((itemMenuSlotHasItem_Struct *)p) == 0) {
                k = 0;
                do {
                    (*(itemMenuBuildPage_Obj **)(arg1 + t4 * 4 + k++ * 4))->unk22 = 0;
                } while (k < 3);
            }
        }
    }
    gItemMenuPageDobjs = ((s32 *)arg1)[sp7D];
}

extern s32 gItemPreviewDobj;
extern s32 gItemPreviewHiDobj;

typedef struct itemMenuCreatePreview_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} itemMenuCreatePreview_Struct;

typedef struct itemMenuCreatePreview_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} itemMenuCreatePreview_Rec;

typedef struct itemMenuCreatePreview_Obj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct itemMenuCreatePreview_Inner *unk30;
} itemMenuCreatePreview_Obj;

struct itemMenuCreatePreview_Inner {
    u8 pad0[0x12];
    s16 unk12;
};

typedef struct itemMenuCreatePreview_Blk {
    u8 pad[0x44C];
} itemMenuCreatePreview_Blk;


#define itemMenuCreateIcon itemMenuCreateIcon__itemMenuCreatePreview
#define itemMenuSlotHasItem itemMenuSlotHasItem__itemMenuCreatePreview
#define itemMenuSlotHasItem_Struct itemMenuSlotHasItem_Struct__itemMenuCreatePreview
#define itemMenuCreatePreview_Blk itemMenuCreatePreview_Blk__itemMenuCreatePreview
#define itemMenuCreatePreview_Inner itemMenuCreatePreview_Inner__itemMenuCreatePreview
#define itemMenuCreatePreview_Obj itemMenuCreatePreview_Obj__itemMenuCreatePreview
#define itemMenuCreatePreview_Rec itemMenuCreatePreview_Rec__itemMenuCreatePreview
#define itemMenuCreatePreview_Struct itemMenuCreatePreview_Struct__itemMenuCreatePreview
typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;
s32 itemMenuSlotHasItem(itemMenuSlotHasItem_Struct *arg0);
typedef struct itemMenuCreatePreview_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} itemMenuCreatePreview_Struct;


typedef struct itemMenuCreatePreview_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} itemMenuCreatePreview_Rec;

typedef struct itemMenuCreatePreview_Obj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct itemMenuCreatePreview_Inner *unk30;
} itemMenuCreatePreview_Obj;

struct itemMenuCreatePreview_Inner {
    u8 pad0[0x12];
    s16 unk12;
};

typedef struct itemMenuCreatePreview_Blk {
    u8 pad[0x44C];
} itemMenuCreatePreview_Blk;
extern s32 itemMenuCreateIcon(void *, u16, u8, f32, f32, f32, s32);

void itemMenuCreatePreview(itemMenuCreatePreview_Struct *arg0) {
    void *cur;
    u8 sp33;
    s32 var_v0;
    s16 h;

    cur = arg0->unk98;
    if (cur == (void *)((itemMenuCreatePreview_Blk *)D_801BBBF0 + 1)) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    sp33 = itemGetCount(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], var_v0 & 0xFF);
    gItemPreviewDobj = itemMenuCreateIcon(arg0, ((itemMenuCreatePreview_Rec *)(gItemTable + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk2, ((itemMenuCreatePreview_Rec *)(gItemTable + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk4, 225.0f, 88.0f, 0.0f, 1);
    gItemPreviewHiDobj = itemMenuCreateIcon(arg0, ((itemMenuCreatePreview_Rec *)(gItemTable + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk2, ((itemMenuCreatePreview_Rec *)(gItemTable + arg0->unk91 * 0x78 + arg0->unk90 * 6))->unk5, 225.0f, 88.0f, 0.0f, 2);
    h = arg0->unkA0;
    ((itemMenuCreatePreview_Obj *)gItemPreviewDobj)->unk30->unk12 = h;
    ((itemMenuCreatePreview_Obj *)gItemPreviewHiDobj)->unk30->unk12 = h;
    if ((sp33 == 0) || (itemMenuSlotHasItem((itemMenuSlotHasItem_Struct *)arg0) == 0)) {
        ((itemMenuCreatePreview_Obj *)gItemPreviewDobj)->unk22 = 0;
        ((itemMenuCreatePreview_Obj *)gItemPreviewHiDobj)->unk22 = 0;
    }
}
#undef itemMenuCreateIcon
#undef itemMenuSlotHasItem
#undef itemMenuSlotHasItem_Struct
#undef itemMenuCreatePreview_Blk
#undef itemMenuCreatePreview_Inner
#undef itemMenuCreatePreview_Obj
#undef itemMenuCreatePreview_Rec
#undef itemMenuCreatePreview_Struct


struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};

struct itemMenuSpinPreview_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
};

struct itemMenuSpinPreview_Outer {
    u8 pad0[0x30];
    struct itemMenuSpinPreview_Inner *unk30;
};

void itemMenuSpinPreview(struct itemMenuSpinPreview_Obj *arg0, s16 arg1) {
    s16 temp_v0;

    arg0->unkA0 = arg0->unkA0 + arg1;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk4 = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk4;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk8 = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk8;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unkC = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unkC;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk10 = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk10;
    temp_v0 = arg0->unkA0;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk12 = temp_v0;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk12 = temp_v0;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk14 = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk14;
}






s32 itemTableFind(s32 arg0) {
    s32 var_v1;
    s32 *value;
    u8 *base;
    s32 key;

    value = &arg0;
    key = *value & 0xFF;
    base = gItemTable;
    for (var_v1 = 0; var_v1 < 0x3C; ) {
        if (key == base[var_v1 * 6 + 1]) {
            break;
        }
        var_v1 = (var_v1 + 1) & 0xFF;
    }
    return var_v1;
}


s32 itemTargetsOther(u8 arg0) {
    if (((arg0 >= 0x23) && (arg0 < 0x26)) || (arg0 == 0x13)) {
        return 1;
    }
    return 0;
}


s32 itemIsInstantInBattle(u8 arg0) {
    if ((arg0 >= 0x14) && (arg0 < 0x1E)) {
        return 1;
    }
    return 0;
}


extern u8 func_802242D0(void *);

typedef struct itemMenuCanUse_StructB {
    u8 pad[0x5C];
    u8 *unk5C;
} itemMenuCanUse_StructB;

typedef struct itemMenuCanUse_StructC {
    u8 pad[0x33];
    s8 f : 1;
} itemMenuCanUse_StructC;

typedef struct itemMenuCanUse_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    itemMenuCanUse_StructC *unk98;
    s32 unk9C;
} itemMenuCanUse_Struct;

s32 itemMenuCanUse(itemMenuCanUse_Struct *arg0) {
    itemMenuCanUse_StructC *sp24;
    s32 sp20;
    u8 sp1F;
    u8 sp1E;
    u8 *v;
    void *a0;

    sp24 = arg0->unk98;
    sp20 = arg0->unk9C;
    sp1E = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
    if (gameIsMode11() != 0) {
        return 0;
    }
    if (func_80126944() == 1) {
        if (*(u8 *)(D_801BBBF0 + 0x1030) == 0) {
            a0 = *(void **)(D_801BBBF0 + 0xDC);
        } else {
            a0 = *(void **)(D_801BBBF0 + 0xEC);
        }
        sp1F = func_802242D0(a0);
        if ((itemTargetsOther(sp1E) != 0) || (itemIsInstantInBattle(sp1E) != 0)) {
            if (sp20 == (s32)D_801BBBF0 + 0x44C) {
                v = (*(itemMenuCanUse_StructB **)(D_801BBBF0 + 0xDC))->unk5C;
            } else {
                v = (*(itemMenuCanUse_StructB **)(D_801BBBF0 + 0xEC))->unk5C;
            }
            if (v[0x9C] == 2) {
                return 0;
            }
            if (sp24->f || (sp1F == 0)) {
                return 0;
            }
        }
    }
    return 1;
}

#define D_8018F9C0 D_8018F9C0__itemMenuShowInfo
#define D_8018F9C8 D_8018F9C8__itemMenuShowInfo
#define D_8018F9CC D_8018F9CC__itemMenuShowInfo
#define D_8018F9D4 D_8018F9D4__itemMenuShowInfo
#define D_8018F9E0 D_8018F9E0__itemMenuShowInfo
#define itemGetName itemGetName__itemMenuShowInfo
#define msgClearLinesFrom msgClearLinesFrom__itemMenuShowInfo
#define itemMenuSlotHasItem itemMenuSlotHasItem__itemMenuShowInfo
#define itemMenuSlotHasItem_Struct itemMenuSlotHasItem_Struct__itemMenuShowInfo
#define itemMenuCanUse itemMenuCanUse__itemMenuShowInfo
#define itemMenuCanUse_Struct itemMenuCanUse_Struct__itemMenuShowInfo
#define itemMenuCanUse_StructC itemMenuCanUse_StructC__itemMenuShowInfo
void msgClearLinesFrom(u8 arg0);
typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;
s32 itemMenuSlotHasItem(itemMenuSlotHasItem_Struct *arg0);
typedef struct itemMenuCanUse_StructC {
    u8 pad[0x33];
    s8 f : 1;
} itemMenuCanUse_StructC;
typedef struct itemMenuCanUse_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    itemMenuCanUse_StructC *unk98;
    s32 unk9C;
} itemMenuCanUse_Struct;
s32 itemMenuCanUse(itemMenuCanUse_Struct *arg0);
extern s32 itemGetName(u8);
extern const u8 D_8018F9C0[];
extern const u8 D_8018F9C8[];
extern const u8 D_8018F9CC[];
extern const u8 D_8018F9D4[];
extern const u8 D_8018F9E0[];

typedef struct itemMenuShowInfo_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad2[5];
    void *unk98;
} itemMenuShowInfo_Struct;

void itemMenuShowInfo(itemMenuShowInfo_Struct *arg0) {
    s32 v;
    u8 sp2B;
extern s32 func_8001B204();

    v = (s32)arg0->unk98;
    if (v == (s32)D_801BBBF0 + 0x44C) {
        v = 0;
    } else {
        v = 1;
    }
    sp2B = itemGetCount(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], v & 0xFF);
    if (sp2B != 0 && itemMenuSlotHasItem((itemMenuSlotHasItem_Struct *)arg0) != 0) {
        func_8001B204(3, 0xA2, 0x94, D_8018F9C0, 0, itemGetName(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6]));
        func_8001B204(4, 0xFA, 0xA3, D_8018F9C8, 0);
        func_8001B204(5, 0x104, 0xA3, D_8018F9CC, 1, sp2B);
        if ((gItemTable[arg0->unk91 * 0x78 + arg0->unk90 * 6] & (v = 0, arg0->unk92)) && itemMenuCanUse((itemMenuCanUse_Struct *)arg0) != 0) {
            func_8001B204(6, 0xEB, 0xB9, D_8018F9D4, 0, 0);
            return;
        }
        func_8001B204(6, 0xCF, 0xB9, D_8018F9E0, 0, 1);
        return;
    }
    msgClearLinesFrom(3);
}
#undef D_8018F9C0
#undef D_8018F9C8
#undef D_8018F9CC
#undef D_8018F9D4
#undef D_8018F9E0
#undef itemGetName
#undef msgClearLinesFrom
#undef itemMenuSlotHasItem
#undef itemMenuSlotHasItem_Struct
#undef itemMenuCanUse
#undef itemMenuCanUse_Struct
#undef itemMenuCanUse_StructC


typedef struct itemMenuSetCursorPos_Struct {
    u8 pad[0x30];
    void *unk30;
} itemMenuSetCursorPos_Struct;

typedef struct itemMenuSetCursorPos_Pos {
    s16 unk0;
    s16 unk2;
} itemMenuSetCursorPos_Pos;

extern itemMenuSetCursorPos_Struct *gItemMenuCursor;

void itemMenuSetCursorPos(s8 arg0, s8 arg1) {
    itemMenuSetCursorPos_Pos *temp_v0;

    temp_v0 = (itemMenuSetCursorPos_Pos *) gItemMenuCursor->unk30;
    temp_v0->unk0 = (s16) ((arg0 << 5) + 0x1B);
    temp_v0->unk2 = (s16) ((arg1 << 5) + 0x2C);
}

extern f32 func_8001EAD0(s16);
extern s16 D_80181DA4[];
typedef struct itemMenuBlinkCursor_Struct { u8 pad[0xB]; u8 unkB; } itemMenuBlinkCursor_Struct;
typedef struct itemMenuBlinkCursor_Outer { u8 pad[0x30]; itemMenuBlinkCursor_Struct *unk30; } itemMenuBlinkCursor_Outer;
#define itemMenuBlinkCursor_Outer itemMenuBlinkCursor_Outer__itemMenuBlinkCursor
#define itemMenuBlinkCursor_Struct itemMenuBlinkCursor_Struct__itemMenuBlinkCursor
typedef struct itemMenuBlinkCursor_Struct { u8 pad[0xB]; u8 unkB; } itemMenuBlinkCursor_Struct;
typedef struct itemMenuBlinkCursor_Outer { u8 pad[0x30]; itemMenuBlinkCursor_Struct *unk30; } itemMenuBlinkCursor_Outer;
#undef itemMenuBlinkCursor_Outer
#undef itemMenuBlinkCursor_Struct
#define gItemMenuCursor gItemMenuCursor__itemMenuBlinkCursor_6399b0b9
#define itemMenuSetCursorPos_Struct itemMenuSetCursorPos_Struct__itemMenuBlinkCursor_6399b0b9
#define itemMenuBlinkCursor_Outer itemMenuBlinkCursor_Outer__itemMenuBlinkCursor_6399b0b9
#define itemMenuBlinkCursor_Struct itemMenuBlinkCursor_Struct__itemMenuBlinkCursor_6399b0b9
typedef struct itemMenuSetCursorPos_Struct {
    u8 pad[0x30];
    void *unk30;
} itemMenuSetCursorPos_Struct;
extern itemMenuSetCursorPos_Struct *gItemMenuCursor;
typedef struct itemMenuBlinkCursor_Struct { u8 pad[0xB]; u8 unkB; } itemMenuBlinkCursor_Struct;
typedef struct itemMenuBlinkCursor_Outer { u8 pad[0x30]; itemMenuBlinkCursor_Struct *unk30; } itemMenuBlinkCursor_Outer;
void itemMenuBlinkCursor(void)
{
  itemMenuBlinkCursor_Struct *sp1C;
  int i;
  u32 r;
  sp1C = ((itemMenuBlinkCursor_Outer *) gItemMenuCursor)->unk30;
  i = 0;
  r = (u32) (((func_8001EAD0(D_80181DA4[i]) + 1.0f) * 255.0f) / 2);
  sp1C->unkB = r;
  D_80181DA4[i] += 0x200;
}
#undef gItemMenuCursor
#undef itemMenuSetCursorPos_Struct
#undef itemMenuBlinkCursor_Outer
#undef itemMenuBlinkCursor_Struct
#define itemMenuBlinkCursor_Outer itemMenuBlinkCursor_Outer__itemMenuBlinkCursor
#define itemMenuBlinkCursor_Struct itemMenuBlinkCursor_Struct__itemMenuBlinkCursor
#undef itemMenuBlinkCursor_Outer
#undef itemMenuBlinkCursor_Struct


typedef struct itemMenuShowPageTabs_Struct {
    u8 pad0[0x10];
    struct itemMenuShowPageTabs_Struct *unk10;
    u8 pad14[0xE];
    u8 unk22;
} itemMenuShowPageTabs_Struct;

void itemMenuShowPageTabs(itemMenuSlotHasItem_Struct *arg0, itemMenuShowPageTabs_Struct *arg1, u8 arg2) {
    s32 i;
    s32 previous;

    i = 0;
    if (arg2 > 0) {
        previous = 0;
        do {
            i = (i + 1) & 0xFF;
            if (previous == arg0->unk91) {
                arg1->unk22 = 1;
            } else {
                arg1->unk22 = 0;
            }
            previous = i;
            arg1 = arg1->unk10;
        } while (i < arg2);
    }
}


typedef struct itemMenuCheckPageTurn_StructInner {
    u8 pad[4];
    u16 unk4;
} itemMenuCheckPageTurn_StructInner;

typedef struct itemMenuCheckPageTurn_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    itemMenuCheckPageTurn_StructInner *unkA4;
} itemMenuCheckPageTurn_Struct;

extern void func_80020744();
extern void dobjListDestroy(s32);
extern s32 gItemMenuPageTabs;

#define func_80020744 func_80020744__itemMenuCheckPageTurn
#define itemMenuSlotHasItem_Struct itemMenuSlotHasItem_Struct__itemMenuCheckPageTurn
#define itemMenuBuildPage itemMenuBuildPage__itemMenuCheckPageTurn
#define itemMenuShowPageTabs itemMenuShowPageTabs__itemMenuCheckPageTurn
#define itemMenuShowPageTabs_Struct itemMenuShowPageTabs_Struct__itemMenuCheckPageTurn
#define itemMenuCheckPageTurn_Struct itemMenuCheckPageTurn_Struct__itemMenuCheckPageTurn
#define itemMenuCheckPageTurn_StructInner itemMenuCheckPageTurn_StructInner__itemMenuCheckPageTurn
extern void func_80020744(s32);
typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;
void itemMenuBuildPage(void *arg0, s32 arg1);
typedef struct itemMenuShowPageTabs_Struct {
    u8 pad0[0x10];
    struct itemMenuShowPageTabs_Struct *unk10;
    u8 pad14[0xE];
    u8 unk22;
} itemMenuShowPageTabs_Struct;
void itemMenuShowPageTabs(itemMenuSlotHasItem_Struct *arg0, itemMenuShowPageTabs_Struct *arg1, u8 arg2);
typedef struct itemMenuCheckPageTurn_StructInner {
    u8 pad[4];
    u16 unk4;
} itemMenuCheckPageTurn_StructInner;
typedef struct itemMenuCheckPageTurn_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    itemMenuCheckPageTurn_StructInner *unkA4;
} itemMenuCheckPageTurn_Struct;

s32 itemMenuCheckPageTurn(itemMenuCheckPageTurn_Struct *arg0, s32 arg1)
{
    unsigned char new_var;
    itemMenuCheckPageTurn_StructInner *new_var2;
    s32 result;
    new_var = 0;
    result = new_var;
    new_var2 = arg0->unkA4;
    if ((new_var2->unk4 & 0x10) || (new_var2->unk4 & 0x2000)) {
        func_80020744(0x300);
        dobjListDestroy(gItemMenuPageDobjs);
        arg0->unk91++;
        arg0->unk91 %= arg0->unk93;
        itemMenuBuildPage(arg0, arg1);
        result = 1;
    }
    itemMenuShowPageTabs((itemMenuSlotHasItem_Struct *)arg0, (itemMenuShowPageTabs_Struct *)gItemMenuPageTabs, (u8)arg0->unk93);
    return result;
}
#undef func_80020744
#undef itemMenuSlotHasItem_Struct
#undef itemMenuBuildPage
#undef itemMenuShowPageTabs
#undef itemMenuShowPageTabs_Struct
#undef itemMenuCheckPageTurn_Struct
#undef itemMenuCheckPageTurn_StructInner


typedef struct itemMenuWrapCursor_Struct {
    u8 pad[0x95];
    s8 unk95;
    s8 unk96;
} itemMenuWrapCursor_Struct;

void itemMenuWrapCursor(itemMenuWrapCursor_Struct *arg0) {
    if (arg0->unk95 < 0) {
        arg0->unk95 = 3;
    }
    if (arg0->unk95 >= 4) {
        arg0->unk95 = 0;
    }
    if (arg0->unk96 < 0) {
        arg0->unk96 = 4;
    }
    if (arg0->unk96 >= 5) {
        arg0->unk96 = 0;
    }
}

typedef struct gobjGetJointPos_V { s32 a, b, c; } gobjGetJointPos_V;
typedef struct gobjGetJointPos_S { u8 pad[0x5C]; s32 unk5C; } gobjGetJointPos_S;
extern gobjGetJointPos_V *func_8013A334();
extern u8 D_8008DA88[];
extern s32 gobjCollectDobjs(void *);
gobjGetJointPos_V gobjGetJointPos(gobjGetJointPos_S *arg0, u16 arg1) {
    gobjGetJointPos_V r;
    gobjCollectDobjs(arg0);
    func_8013A334(&r, D_8008DA88, arg0->unk5C, arg1);
    return r;
}


extern s32 gobjDestroyDobjs(void *);

void itemMenuClear(s32 arg0) {
    msgClearLines(0x1C);
    gobjDestroyDobjs(arg0);
}

extern u8 gItemMenuLoaded;


void itemMenuSetLoaded(s32 arg0) {
    s32 *p = &arg0;
    gItemMenuLoaded = arg0;
}



s32 itemMenuIsUnloaded(void) {
    if (gItemMenuLoaded == 0) {
        return 1;
    }
    return 0;
}


typedef struct itemMenuLoadModels_Struct { u16 v[14]; } itemMenuLoadModels_Struct;
extern itemMenuLoadModels_Struct gItemModelKindList;
extern s32 func_80126944(void);
extern s32 func_80126A0C(s32, u16, s32);                   /* extern */

s32 itemMenuLoadModels(void *arg0) {
    itemMenuLoadModels_Struct sp;
    u8 n;
    u8 i;
    s32 t;

    sp = gItemModelKindList;
    n = 0xE;
    if (func_80126944() == 1) {
        n = 0xB;
    }
    for (i = 0; i < n; i++) {
        t = D_801BBBF0[0x1036];
        if (t == i) {
            D_801BBBF0[0x1036] += func_80126A0C((s32)arg0, sp.v[t], 0);
        }
    }
    if (D_801BBBF0[0x1036] >= n) {
        D_801BBBF0[0x1036] = 0;
        itemMenuSetLoaded(1);
        return 1;
    }
    return 0;
}


extern void gobjSetMidProc(void *, void *);
extern void itemMenuDelayWait();
extern s32 gItemMenuNextProc;
extern u8 gItemMenuReleaseIdx;

typedef struct itemMenuSetProcDelayed_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} itemMenuSetProcDelayed_Struct;

void itemMenuSetProcDelayed(itemMenuSetProcDelayed_Struct *arg0, s32 arg1, u8 arg2, u8 arg3) {
    gItemMenuNextProc = arg1;
    arg0->unk3C = 5;
    (&gItemMenuReleaseIdx)[0] = arg2;
    (&gItemMenuReleaseIdx)[1] = arg3;
    gobjSetMidProc(arg0, (void *)itemMenuDelayWait);
}


extern s32 func_80126E88(s32);

s32 pauseReleaseBg(void) {
    if (func_80126E88(0x113) != 0) {
        return 1;
    }
    return 0;
}



s32 itemMenuReleaseModels(void) {
    u8 sum;
    u8 sp26;

    sp26 = 0xB;
    sum = func_80126E88(0x114);
    sum += func_80126E88(0x115);
    sum += func_80126E88(0x116);
    sum += func_80126E88(0x117);
    sum += func_80126E88(0x118);
    sum += func_80126E88(0x119);
    sum += func_80126E88(0x11A);
    sum += func_80126E88(0x11B);
    sum += func_80126E88(0x11C);
    sum += func_80126E88(0x11D);
    sum += func_80126E88(0x121);
    if (func_80126944() != 1) {
        sum += func_80126E88(0x11E);
        sum += func_80126E88(0x11F);
        sum += func_80126E88(0x120);
        sp26 = 0xE;
    }
    itemMenuSetLoaded(0);
    if (sum == sp26) {
        return 1;
    }
    return 0;
}



s32 pauseReleaseRightPage(void) {
    if (func_80126E88(0x122) != 0) {
        return 1;
    }
    return 0;
}



s32 pauseReleaseLeftPage(void) {
    if (func_80126E88(0x123) != 0) {
        return 1;
    }
    return 0;
}



s32 pauseReleaseDownPage(void) {
    if (func_80126E88(0x124) != 0) {
        return 1;
    }
    return 0;
}


extern u16 D_801BBC1C;

extern s32 func_80236C9C(void);
s32 itemMenuReleaseBattleKinds(void) {
    s32 var_s0;
    s32 var_v1;

    var_s0 = func_80126E88(0x125) & 0xFF;
    var_s0 += func_80126E88(0x127);
    var_s0 &= 0xFF;
    if (D_801BBC1C == 0xA) {
        var_s0 += func_80126E88(0x111);
        var_s0 &= 0xFF;
        var_s0 += func_80126E88(0x110);
        var_s0 &= 0xFF;
        var_v1 = 4;
    } else if (func_80236C9C() != 0) {
        var_s0 += func_80126E88(0x10F);
        var_s0 &= 0xFF;
        var_s0 += func_80126E88(0x110);
        var_s0 &= 0xFF;
        var_v1 = 4;
    } else {
        var_s0 += func_80126E88(0x10F);
        var_s0 &= 0xFF;
        var_v1 = 3;
    }
    if (var_v1 == var_s0) {
        return 1;
    }
    return 0;
}


typedef struct itemGetModelKind_Struct {
    u8 pad[0x5C];
} itemGetModelKind_Struct;

extern itemGetModelKind_Struct gItemModelKinds;

#define gItemModelKinds gItemModelKinds__itemGetModelKind
#define itemGetModelKind_Struct itemGetModelKind_Struct__itemGetModelKind


typedef struct itemGetModelKind_Struct {
    u8 pad[0x5C];
} itemGetModelKind_Struct;

extern itemGetModelKind_Struct gItemModelKinds;

s32 itemGetModelKind(s32 arg0) {
    itemGetModelKind_Struct sp4;
    s32 *p;

    p = &arg0;
    arg0 = arg0 & 0xFF;
    sp4 = gItemModelKinds;
    return ((u16 *) &sp4)[*p];
}
#undef gItemModelKinds
#undef itemGetModelKind_Struct



#define itemGetModelKind itemGetModelKind__itemLoadModel
s32 itemGetModelKind(s32 arg0);


typedef struct itemLoadModel_Struct {
    s32 w0;
} itemLoadModel_Struct;

s32 itemLoadModel(itemLoadModel_Struct arg0) {
    if (func_80126A0C(0, (u16)itemGetModelKind(arg0.w0 & 0xFF), 0) == 0) {
        return 0;
    }
    return 1;
}
#undef itemGetModelKind


extern s8 D_80181C28[];

void itemMenuApplyLightDir(void) {
    D_801BBBF0[0xF2F] = -D_80181C28[0x10];
    D_801BBBF0[0xF30] = D_80181C28[0x11];
    D_801BBBF0[0xF31] = D_80181C28[0x12];
}


typedef struct itemPreviewSyncHighlight_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemPreviewSyncHighlight_Inner;

typedef struct itemPreviewSyncHighlight_Outer {
    u8 pad[0x30];
    itemPreviewSyncHighlight_Inner *unk30;
} itemPreviewSyncHighlight_Outer;

void itemPreviewSyncHighlight(void) {
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk4 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk4;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk8 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk8;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unkC = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unkC;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk10 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk10;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk12 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk12;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk14 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk14;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk18 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk18;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk1C = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk1C;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk20 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk20;
    itemMenuApplyLightDir();
}

#define itemMenuCreateIcon itemMenuCreateIcon__itemCreateModelById
#define itemMenuBuildPage_Rec itemMenuBuildPage_Rec__itemCreateModelById
#define itemTableFind itemTableFind__itemCreateModelById
s32 itemMenuCreateIcon(void *arg0, u16 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);
typedef struct itemMenuBuildPage_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} itemMenuBuildPage_Rec;
s32 itemTableFind(s32 arg0);


#undef itemMenuCreateIcon
#undef itemMenuBuildPage_Rec
#undef itemTableFind
#define itemMenuCreateIcon itemMenuCreateIcon__itemCreateModelById_5edfcd46
#define itemMenuBuildPage_Rec itemMenuBuildPage_Rec__itemCreateModelById_5edfcd46
#define itemTableFind itemTableFind__itemCreateModelById_5edfcd46
s32 itemMenuCreateIcon(void *arg0, u16 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);
typedef struct itemMenuBuildPage_Rec {
    u8 pad0[2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
} itemMenuBuildPage_Rec;
s32 itemTableFind(s32 arg0);


s32 itemCreateModelById(void *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    u8 index;
    s32 result;
    itemMenuBuildPage_Rec *e;
    void *mode;

    index = itemTableFind(arg1 & 0xFF);
    mode = (void *)(u32)*((u8 *)&arg5 + 3);
    if (*((u8 *)&arg5 + 3) == 1) {
        e = &((itemMenuBuildPage_Rec *)gItemTable)[index];
        result = itemMenuCreateIcon(*(void **)&arg0, e->unk2, e->unk4, arg2, arg3, arg4, (s32)mode);
    } else if (mode == (void *)2) {
        e = &((itemMenuBuildPage_Rec *)gItemTable)[index];
        result = itemMenuCreateIcon(*(void **)&arg0, e->unk2, e->unk5, arg2, arg3, arg4, (s32)mode);
    }
    return result;
}
#undef itemMenuCreateIcon
#undef itemMenuBuildPage_Rec
#undef itemTableFind
#define itemMenuCreateIcon itemMenuCreateIcon__itemCreateModelById
#define itemMenuBuildPage_Rec itemMenuBuildPage_Rec__itemCreateModelById
#define itemTableFind itemTableFind__itemCreateModelById
#undef itemMenuCreateIcon
#undef itemMenuBuildPage_Rec
#undef itemTableFind


typedef struct itemHighlightCreate_Five {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} itemHighlightCreate_Five;

typedef struct itemHighlightCreate_Ret {
    u8 pad[0x90];
    u8 unk90;
} itemHighlightCreate_Ret;

extern itemHighlightCreate_Five gItemHighlightDesc;
extern struct itemHighlightDestroy_Struct *D_801BED2C;
extern itemHighlightCreate_Ret *func_8012C4D0(s32, itemHighlightCreate_Five, s32);
extern s32 itemCreateModelById(void *, u8, f32, f32, f32, s32);

extern s32 gobjCollectDobjs(void *);
void itemHighlightCreate(s32 arg0, struct itemMenuSpinPreview_Outer *arg1, u8 arg2) {
    f32 unk4;
    f32 unk8;
    f32 unkC;

    unk4 = arg1->unk30->unk4;
    unk8 = arg1->unk30->unk8;
    unkC = arg1->unk30->unkC;
    if (arg1 != NULL) {
        *(s16 *)(D_801BBBF0 + 0x168) = 2;
        D_801BED2C = (struct itemHighlightDestroy_Struct *)func_8012C4D0(*(s32 *)(D_801BBBF0 + 0x3C), gItemHighlightDesc, 8);
        ((itemHighlightCreate_Ret *)D_801BED2C)->unk90 = arg2;
        gItemPreviewHiDobj = itemCreateModelById(D_801BED2C, arg2, unk4, unk8, unkC, 2);
        gItemPreviewDobj = (s32)arg1;
        itemMenuApplyLightDir();
        itemPreviewSyncHighlight();
        gobjCollectDobjs(arg0);
    }
}


extern void dobjDestroy(s32);
extern void itemHighlightRelease();
extern s16 D_801BBD58;

struct itemHighlightDestroy_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

void itemHighlightDestroy(void) {
    dobjDestroy(gItemPreviewHiDobj);
    D_801BBD58 = 0;
    gItemPreviewHiDobj = 0;
    gItemPreviewDobj = 0;
    D_801BED2C->unk3C = 5;
    gobjSetMidProc(D_801BED2C, itemHighlightRelease);
}



void itemHighlightMain(s32 arg0, s32 arg1) {
    itemPreviewSyncHighlight();
}

#define D_801492C8 D_801492C8__itemHighlightRelease
#define gobjDestroy gobjDestroy__itemHighlightRelease
extern void gobjDestroy(s32);


typedef struct itemHighlightRelease_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    u8 unk90;
} itemHighlightRelease_Struct;

extern s32 D_801492C8();

void itemHighlightRelease(itemHighlightRelease_Struct *arg0, s32 arg1) {
    if (--arg0->unk3C == 0) {
        func_80126E88(D_801492C8(arg0->unk90, arg0) & 0xFFFF);
        gobjDestroy((s32)arg0);
    }
}
#undef D_801492C8
#undef gobjDestroy

void func_8014975C(void) {
}


struct pauseMenuInit_Struct {
    u8 pad0[0x28];
    s16 unk28;
    u8 pad1[0x92 - 0x2A];
    u8 unk92;
    u8 unk93;
    u8 pad2[4];
    void *unk98;
    u8 pad3[6];
    s8 unkA2;
    u8 pad4[1];
    void *unkA4;
};

extern s32 gameIsMode11();
extern void func_801FBB30();
extern s32 camera_create(u16);
extern s32 dobjCreateFillRect(s32, s32, s16, s16, s16, s16, u16, u8, u8, u8, u8);
extern s32 gobjCollectDobjs();
extern s8 D_801BCC25;
extern u8 D_801BBC8C;
extern u8 D_801BC03C;
extern void pauseMenuBuild();

void pauseMenuInit(struct pauseMenuInit_Struct *arg0, s32 *arg1) {
    u8 sp47;

    sp47 = 0;
    if (func_80126A0C((s32)arg0, 0x113, 0) != 0) {
        D_801BCC25 = 3;
        if (gameIsMode11() == 0) {
            func_801FBB30();
        }
        func_80020744(3);
        camera_create(0x200);
        camera_create(0x10);
        camera_create(0x800);
        dobjCreateFillRect(arg0, &sp47, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0x66);
        ((struct pauseMenuInit_Struct *)arg1[gobjCollectDobjs(arg0) - 1])->unk28 = 0x800;
        arg0->unk92 = 1;
        arg0->unkA4 = &D_801BBC8C;
        arg0->unk93 = 3;
        arg0->unkA2 = 1;
        arg0->unk98 = &D_801BC03C;
        gobjSetMidProc(arg0, pauseMenuBuild);
    }
}


extern void itemMenuInit();

typedef struct itemMenuBattleInit_Inner {
    u8 pad[0x94];
    s32 unk94;
} itemMenuBattleInit_Inner;

typedef struct itemMenuBattleInit_Struct {
    u8 pad0[0xC];
    itemMenuBattleInit_Inner *unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 unk93;
    u8 pad2[0xA4 - 0x94];
    s32 unkA4;
} itemMenuBattleInit_Struct;

void itemMenuBattleInit(itemMenuBattleInit_Struct *arg0, s32 arg1) {
    D_801BCC25 = 3;
    arg0->unk92 = 2;
    arg0->unkA4 = arg0->unkC->unk94;
    arg0->unk93 = 2;
    gobjSetMidProc(arg0, (void *) itemMenuInit);
}


extern void joySetRepeat(s32, u16, u16, u8);
extern s32 dobjCreateSprite(void *, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern const u8 D_8018FAD8[];
extern const u8 D_8018FAE8[];
extern const u8 D_8018FB00[];
#define pauseMenuSelect pauseMenuSelect__decl913
extern u8 pauseMenuSelect[];

void pauseMenuBuild(itemMenuSlotHasItem_Struct *arg0, pauseMenuUpdateHighlight_Struct **arg1) {
    u8 buf[4];
    u8 s0;

    buf[0] = 0;
    joySetRepeat(0x0F000F0F, 0xA, 2, 0);
    arg0->unk91 = 0;
    buf[2] = gobjCollectDobjs(arg0);
    s0 = dobjCreateSprite(arg0, (s8 *)buf, 0x66, 0x1A, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x66, 0x60, 0x5C, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x66, 0xA6, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x66, 0x60, 0x84, 0x80, 0x10, 0, 0, 0xFF, 0x20E, 4);
    gPauseMenuFrames = arg1[buf[2]];
    buf[2] = gobjCollectDobjs(arg0);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x26, 0x26, 0x70, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 2);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x26, 0x6C, 0x5C, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 0);
    s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x26, 0xB2, 0x70, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 1);
    if (s0 += dobjCreateSprite(arg0, (s8 *)buf, 0x26, 0x6C, 0x84, 0x68, 0x10, 0, 0, 0xFF, 0x20E, 3)) {
    }
    gPauseMenuLabels = arg1[buf[2]];
    dobjCreateSprite(arg0, (s8 *)buf, 4, 0x95, 0xA1, 0x10, 0x10, 0, 0, 0xFF, 0x20E, 5);
    func_8001B204(2, 0x7D0, 0xA0, D_8018FAD8);
    func_8001B204(0, 0x7D0, 0xD0, D_8018FAE8);
    {
        extern s32 func_8001B204();
        func_8001B204(1, 0x7D0, 0xD0, D_8018FB00, 1);
    }
    arg0->unk94 = 1;
    pauseMenuUpdateHighlight((u8 *)arg0);
    gobjSetMidProc(arg0, pauseMenuSelect);
}
#undef pauseMenuSelect

#define itemMenuSetProcDelayed_Struct itemMenuSetProcDelayed_Struct__pauseMenuSelect
#define pauseMenuClose pauseMenuClose__pauseMenuSelect
#define pauseStatusInit pauseStatusInit__pauseMenuSelect
#define pauseTechInit pauseTechInit__pauseMenuSelect
#define pauseOptionsInit pauseOptionsInit__pauseMenuSelect
#define pauseMenuSelect D_80149CC0
typedef struct itemMenuSetProcDelayed_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} itemMenuSetProcDelayed_Struct;
#undef pauseMenuSelect

typedef struct pauseMenuSelect_Inner {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} pauseMenuSelect_Inner;
typedef struct pauseMenuSelect_Struct {
    u8 pad0[0x94];
    s8 unk94;
    u8 pad1[0xA2 - 0x95];
    u8 unkA2;
    u8 pad2[1];
    pauseMenuSelect_Inner *unkA4;
} pauseMenuSelect_Struct;

extern u8 pauseTechInit[];
extern u8 pauseStatusInit[];
extern u8 pauseOptionsInit[];
extern void pauseMenuClose();

void pauseMenuSelect(pauseMenuSelect_Struct *arg0, s32 arg1) {
    pauseMenuSelect_Inner *in = arg0->unkA4;
    s32 old = (s8)arg0->unkA2;
    u16 f = in->unkC;

    if (f & 0x800) {
        arg0->unk94 = 1;
        arg0->unkA2 = 1;
    } else if (f & 0x400) {
        arg0->unk94 = 1;
        arg0->unkA2 = 3;
    } else if (f & 0x200) {
        arg0->unk94 = 1;
        arg0->unkA2 = 0;
    } else if (f & 0x100) {
        arg0->unk94 = 1;
        arg0->unkA2 = 2;
    }
    if (arg0->unk94 != 0) {
        if (arg0->unkA2 ^ old) {
            func_80020744(0x300);
        }
        pauseMenuUpdateHighlight((u8 *)arg0);
    }
    f = in->unk4;
    if ((f & 0x8000) && arg0->unk94 != 0) {
        msgClearLinesFrom(2);
        func_80020744(0x104);
        dobjListDestroy((s32)gPauseMenuFrames);
        if (arg0->unkA2 == 0) goto c0;
        if (arg0->unkA2 == 1) goto c1;
        if (arg0->unkA2 == 2) goto c2;
        if (arg0->unkA2 != 3) goto end;
        goto c3;
c0:
        gobjSetMidProc(arg0, pauseTechInit);
        return;
c1:
        gobjSetMidProc(arg0, itemMenuInit);
        return;
c2:
        gobjSetMidProc(arg0, pauseStatusInit);
        return;
c3:
        gobjSetMidProc(arg0, pauseOptionsInit);
        return;
    } else if ((f & 0x4000) || (f & 0x1000)) {
        itemMenuClear((s32)arg0);
        itemMenuSetProcDelayed((itemMenuSetProcDelayed_Struct *)arg0, (s32)pauseMenuClose, 1, 0);
    }
end:
    return;
}
#undef itemMenuSetProcDelayed_Struct
#undef pauseMenuClose
#undef pauseStatusInit
#undef pauseTechInit
#undef pauseOptionsInit


typedef struct itemMenuInit_Struct {
    u8 pad0[0x10];
    struct itemMenuInit_Struct *unk10;
    u8 pad14[0x22 - 0x14];
    u8 unk22;
} itemMenuInit_Struct;

typedef struct itemMenuInit_Obj {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[2];
    s8 unk94;
    s8 unk95;
    s8 unk96;
    u8 pad97[9];
    s16 unkA0;
} itemMenuInit_Obj;

extern void gobjSetLastDobjColors();
extern void itemMenuShowInfo();
extern const u8 D_8018FB1C[];
#define itemMenuMain itemMenuMain__decl1212
extern u8 itemMenuMain[];

void itemMenuInit(itemMenuInit_Obj *arg0, pauseMenuUpdateHighlight_Struct **arg1) {
    s8 sp4F;

    if (itemMenuLoadModels(arg0) != 0) {
        arg0->unk96 = 0;
        arg0->unk90 = 0;
        arg0->unk94 = 0;
        arg0->unk95 = arg0->unk96;
        dobjCreateSprite(arg0, &sp4F, 0x76, 0x1B, 0x2C, 0x80, 0xA0, 0, 0, 0xFF, 0x21C, 0);
        gobjSetLastDobjColors(arg0, 2, 0);
        gPauseMenuFrames = arg1[gobjCollectDobjs(arg0) - 1];
        dobjCreateSprite(arg0, &sp4F, 0x26, 0x1B, 0x2C, 0x20, 0x20, 0, 0, 0xFF, 0x21C, 1);
        gItemMenuCursor = (itemMenuSetCursorPos_Struct *)arg1[gobjCollectDobjs(arg0) - 1];
        dobjCreateSprite(arg0, &sp4F, 0x26, 0x1D, 0x1E, 0x28, 8, 0, 0, 0xFF, 0x21C, 4);
        gItemMenuPageTabs = (s32)arg1[gobjCollectDobjs(arg0) - 1];
        dobjCreateSprite(arg0, &sp4F, 0x26, 0x1E, 0x1E, 0x28, 8, 0, 0, 0xFF, 0x21C, 3);
        dobjCreateSprite(arg0, &sp4F, 0x26, 0x28, 0x1E, 0x18, 8, 0, 0, 0xFF, 0x21C, 2);
        {
            itemMenuInit_Struct *p = (itemMenuInit_Struct *)gItemMenuPageTabs;
            s32 i = 0;
            s32 j = 0;
            do {
                i = (i + 1) & 0xFF;
                if (j == arg0->unk91) {
                    p->unk22 = 1;
                } else {
                    p->unk22 = 0;
                }
                j = i;
                p = p->unk10;
            } while (i < 3);
        }
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x4C, 0x1E, 8, 8, 0, 0, 0xFF, 0x209, 6);
        gobjSetLastDobjColors(arg0, 0x1A, 3);
        dobjCreateSprite(arg0, &sp4F, 0x26, 0x57, 0x1E, 0x10, 8, 0, 0, 0xFF, 0x21C, 7);
        func_8001B204(2, 0x69, 0x19, D_8018FB1C);
        dobjCreateFillRect(arg0, &sp4F, 0xA0, 0x8F, 0x84, 0x3D, 2, 0, 0, 0, 0x50);
        D_801BBD58 = 2;
        itemMenuApplyLightDir();
        itemMenuBuildPage(arg0, arg1);
        arg0->unk90 = 0;
        arg0->unkA0 = 0;
        itemMenuCreatePreview((itemMenuCreatePreview_Struct *)arg0);
        itemMenuShowInfo(arg0);
        gobjSetMidProc(arg0, itemMenuMain);
    }
}
#undef itemMenuMain

#define D_801BBCCC D_801BBCCC__itemMenuMain
#define D_801BCAE0 D_801BCAE0__itemMenuMain
#define gPauseMenuFrames gPauseMenuFrames__itemMenuMain
#define func_8001F75C func_8001F75C__itemMenuMain
#define itemAddCount itemAddCount__itemMenuMain
#define msgClearLines msgClearLines__itemMenuMain
#define msgClearLinesFrom msgClearLinesFrom__itemMenuMain
#define pauseMenuUpdateHighlight_Struct pauseMenuUpdateHighlight_Struct__itemMenuMain
#define itemMenuGridIndex itemMenuGridIndex__itemMenuMain
#define itemMenuSlotHasItem itemMenuSlotHasItem__itemMenuMain
#define itemMenuSlotHasItem_Struct itemMenuSlotHasItem_Struct__itemMenuMain
#define itemMenuCreatePreview itemMenuCreatePreview__itemMenuMain
#define itemMenuCreatePreview_Struct itemMenuCreatePreview_Struct__itemMenuMain
#define itemMenuSpinPreview itemMenuSpinPreview__itemMenuMain
#define itemMenuSpinPreview_Obj itemMenuSpinPreview_Obj__itemMenuMain
#define itemMenuCanUse itemMenuCanUse__itemMenuMain
#define itemMenuCanUse_Struct itemMenuCanUse_Struct__itemMenuMain
#define itemMenuCanUse_StructC itemMenuCanUse_StructC__itemMenuMain
#define itemMenuSetCursorPos itemMenuSetCursorPos__itemMenuMain
#define itemMenuBlinkCursor itemMenuBlinkCursor__itemMenuMain
#define itemMenuCheckPageTurn itemMenuCheckPageTurn__itemMenuMain
#define itemMenuCheckPageTurn_Struct itemMenuCheckPageTurn_Struct__itemMenuMain
#define itemMenuCheckPageTurn_StructInner itemMenuCheckPageTurn_StructInner__itemMenuMain
#define itemMenuWrapCursor itemMenuWrapCursor__itemMenuMain
#define itemMenuWrapCursor_Struct itemMenuWrapCursor_Struct__itemMenuMain
#define gobjGetJointPos_S gobjGetJointPos_S__itemMenuMain
#define itemMenuClear itemMenuClear__itemMenuMain
#define itemMenuSetProcDelayed itemMenuSetProcDelayed__itemMenuMain
#define itemMenuSetProcDelayed_Struct itemMenuSetProcDelayed_Struct__itemMenuMain
#define itemMenuApplyLightDir itemMenuApplyLightDir__itemMenuMain
#define pauseMenuBuild pauseMenuBuild__itemMenuMain
#define itemMenuUseStart itemMenuUseStart__itemMenuMain
#define pauseMenuClose pauseMenuClose__itemMenuMain
#define func_801FBB20 func_801FBB20__itemMenuMain
#define battleItemSetEffective battleItemSetEffective__itemMenuMain
#define battleCmdDimmerClose battleCmdDimmerClose__itemMenuMain
#define itemUse itemUse__itemMenuMain
typedef struct gobjGetJointPos_S { u8 pad[0x5C]; s32 unk5C; } gobjGetJointPos_S;
extern gobjGetJointPos_S *D_801BBCCC;
typedef struct pauseMenuUpdateHighlight_Struct {
    u8 pad0[0x10];
    struct pauseMenuUpdateHighlight_Struct *unk10;
} pauseMenuUpdateHighlight_Struct;
extern pauseMenuUpdateHighlight_Struct *gPauseMenuFrames;
void msgClearLines(u8 arg0);
void msgClearLinesFrom(u8 arg0);
s32 itemMenuGridIndex(s32 arg0, s32 arg1);
typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;
s32 itemMenuSlotHasItem(itemMenuSlotHasItem_Struct *arg0);
typedef struct itemMenuCreatePreview_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} itemMenuCreatePreview_Struct;
void itemMenuCreatePreview(itemMenuCreatePreview_Struct *arg0);
struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void itemMenuSpinPreview(struct itemMenuSpinPreview_Obj *arg0, s16 arg1);
typedef struct itemMenuCanUse_StructC {
    u8 pad[0x33];
    s8 f : 1;
} itemMenuCanUse_StructC;
typedef struct itemMenuCanUse_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    itemMenuCanUse_StructC *unk98;
    s32 unk9C;
} itemMenuCanUse_Struct;
s32 itemMenuCanUse(itemMenuCanUse_Struct *arg0);
void itemMenuSetCursorPos(s8 arg0, s8 arg1);
void itemMenuBlinkCursor(void);
typedef struct itemMenuCheckPageTurn_StructInner {
    u8 pad[4];
    u16 unk4;
} itemMenuCheckPageTurn_StructInner;
typedef struct itemMenuCheckPageTurn_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    itemMenuCheckPageTurn_StructInner *unkA4;
} itemMenuCheckPageTurn_Struct;
s32 itemMenuCheckPageTurn(itemMenuCheckPageTurn_Struct *arg0, s32 arg1);
typedef struct itemMenuWrapCursor_Struct {
    u8 pad[0x95];
    s8 unk95;
    s8 unk96;
} itemMenuWrapCursor_Struct;
void itemMenuWrapCursor(itemMenuWrapCursor_Struct *arg0);
void itemMenuClear(s32 arg0);
typedef struct itemMenuSetProcDelayed_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} itemMenuSetProcDelayed_Struct;
void itemMenuSetProcDelayed(itemMenuSetProcDelayed_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
void itemMenuApplyLightDir(void);
void pauseMenuBuild(itemMenuSlotHasItem_Struct *arg0, pauseMenuUpdateHighlight_Struct **arg1);
void itemMenuUseStart(itemMenuSlotHasItem_Struct *arg0, s32 arg1);
void pauseMenuClose(s32 arg0, s32 arg1);
extern void func_801FBB20();
extern s32 battleCmdDimmerClose(void);

#undef itemMenuMain

typedef struct itemMenuMain_StructInner {
    u8 pad[0xAA];
    s8 unkAA;
    s8 unkAB;
} itemMenuMain_StructInner;
typedef struct itemMenuMain_StructInput {
    u8 pad[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} itemMenuMain_StructInput;
typedef struct itemMenuMain_StructRecord {
    u8 mask;
    u8 kind;
    u8 pad[4];
} itemMenuMain_StructRecord;
typedef struct itemMenuMain_Struct {
    u8 pad[0xC];
    itemMenuMain_StructInner *unkC;
    u8 pad10[0x80];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad93[2];
    s8 unk95;
    s8 unk96;
    u8 pad97;
    u8 *unk98;
    u8 pad9C[8];
    itemMenuMain_StructInput *unkA4;
} itemMenuMain_Struct;
extern void func_8001F75C(void *);
extern void battleItemSetEffective(void *);
extern s32 itemAddCount(u8, s8, u8);
extern void itemUse(void *, u8);
extern u16 D_801BCAE0;

#undef D_801BBCCC
#undef D_801BCAE0
#undef gPauseMenuFrames
#undef func_8001F75C
#undef itemAddCount
#undef msgClearLines
#undef msgClearLinesFrom
#undef pauseMenuUpdateHighlight_Struct
#undef itemMenuGridIndex
#undef itemMenuSlotHasItem
#undef itemMenuSlotHasItem_Struct
#undef itemMenuCreatePreview
#undef itemMenuCreatePreview_Struct
#undef itemMenuSpinPreview
#undef itemMenuSpinPreview_Obj
#undef itemMenuCanUse
#undef itemMenuCanUse_Struct
#undef itemMenuCanUse_StructC
#undef itemMenuSetCursorPos
#undef itemMenuBlinkCursor
#undef itemMenuCheckPageTurn
#undef itemMenuCheckPageTurn_Struct
#undef itemMenuCheckPageTurn_StructInner
#undef itemMenuWrapCursor
#undef itemMenuWrapCursor_Struct
#undef gobjGetJointPos_S
#undef itemMenuClear
#undef itemMenuSetProcDelayed
#undef itemMenuSetProcDelayed_Struct
#undef itemMenuApplyLightDir
#undef pauseMenuBuild
#undef itemMenuUseStart
#undef pauseMenuClose
#undef func_801FBB20
#undef battleItemSetEffective
#undef battleCmdDimmerClose
#undef itemUse
#define D_801BBCCC D_801BBCCC__itemMenuMain_982b32ae
#define D_801BCAE0 D_801BCAE0__itemMenuMain_982b32ae
#define gPauseMenuFrames gPauseMenuFrames__itemMenuMain_982b32ae
#define func_8001F75C func_8001F75C__itemMenuMain_982b32ae
#define itemAddCount itemAddCount__itemMenuMain_982b32ae
#define msgClearLines msgClearLines__itemMenuMain_982b32ae
#define msgClearLinesFrom msgClearLinesFrom__itemMenuMain_982b32ae
#define pauseMenuUpdateHighlight_Struct pauseMenuUpdateHighlight_Struct__itemMenuMain_982b32ae
#define itemMenuGridIndex itemMenuGridIndex__itemMenuMain_982b32ae
#define itemMenuSlotHasItem itemMenuSlotHasItem__itemMenuMain_982b32ae
#define itemMenuSlotHasItem_Struct itemMenuSlotHasItem_Struct__itemMenuMain_982b32ae
#define itemMenuCreatePreview itemMenuCreatePreview__itemMenuMain_982b32ae
#define itemMenuCreatePreview_Struct itemMenuCreatePreview_Struct__itemMenuMain_982b32ae
#define itemMenuSpinPreview itemMenuSpinPreview__itemMenuMain_982b32ae
#define itemMenuSpinPreview_Obj itemMenuSpinPreview_Obj__itemMenuMain_982b32ae
#define itemMenuCanUse itemMenuCanUse__itemMenuMain_982b32ae
#define itemMenuCanUse_Struct itemMenuCanUse_Struct__itemMenuMain_982b32ae
#define itemMenuCanUse_StructC itemMenuCanUse_StructC__itemMenuMain_982b32ae
#define itemMenuShowInfo itemMenuShowInfo__itemMenuMain_982b32ae
#define itemMenuShowInfo_Struct itemMenuShowInfo_Struct__itemMenuMain_982b32ae
#define itemMenuSetCursorPos itemMenuSetCursorPos__itemMenuMain_982b32ae
#define itemMenuBlinkCursor itemMenuBlinkCursor__itemMenuMain_982b32ae
#define itemMenuCheckPageTurn itemMenuCheckPageTurn__itemMenuMain_982b32ae
#define itemMenuCheckPageTurn_Struct itemMenuCheckPageTurn_Struct__itemMenuMain_982b32ae
#define itemMenuCheckPageTurn_StructInner itemMenuCheckPageTurn_StructInner__itemMenuMain_982b32ae
#define itemMenuWrapCursor itemMenuWrapCursor__itemMenuMain_982b32ae
#define itemMenuWrapCursor_Struct itemMenuWrapCursor_Struct__itemMenuMain_982b32ae
#define gobjGetJointPos_S gobjGetJointPos_S__itemMenuMain_982b32ae
#define itemMenuClear itemMenuClear__itemMenuMain_982b32ae
#define itemMenuSetProcDelayed itemMenuSetProcDelayed__itemMenuMain_982b32ae
#define itemMenuSetProcDelayed_Struct itemMenuSetProcDelayed_Struct__itemMenuMain_982b32ae
#define itemMenuApplyLightDir itemMenuApplyLightDir__itemMenuMain_982b32ae
#define pauseMenuBuild pauseMenuBuild__itemMenuMain_982b32ae
#define itemMenuMain_Struct itemMenuMain_Struct__itemMenuMain_982b32ae
#define itemMenuMain_StructInner itemMenuMain_StructInner__itemMenuMain_982b32ae
#define itemMenuMain_StructInput itemMenuMain_StructInput__itemMenuMain_982b32ae
#define itemMenuMain_StructRecord itemMenuMain_StructRecord__itemMenuMain_982b32ae
#define itemMenuUseStart itemMenuUseStart__itemMenuMain_982b32ae
#define pauseMenuClose pauseMenuClose__itemMenuMain_982b32ae
#define func_801FBB20 func_801FBB20__itemMenuMain_982b32ae
#define battleItemSetEffective battleItemSetEffective__itemMenuMain_982b32ae
#define battleCmdDimmerClose battleCmdDimmerClose__itemMenuMain_982b32ae
#define itemUse itemUse__itemMenuMain_982b32ae
typedef struct gobjGetJointPos_S { u8 pad[0x5C]; s32 unk5C; } gobjGetJointPos_S;
extern gobjGetJointPos_S *D_801BBCCC;
typedef struct pauseMenuUpdateHighlight_Struct {
    u8 pad0[0x10];
    struct pauseMenuUpdateHighlight_Struct *unk10;
} pauseMenuUpdateHighlight_Struct;
extern pauseMenuUpdateHighlight_Struct *gPauseMenuFrames;
void msgClearLines(u8 arg0);
void msgClearLinesFrom(u8 arg0);
s32 itemMenuGridIndex(s32 arg0, s32 arg1);
typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;
s32 itemMenuSlotHasItem(itemMenuSlotHasItem_Struct *arg0);
typedef struct itemMenuCreatePreview_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} itemMenuCreatePreview_Struct;
void itemMenuCreatePreview(itemMenuCreatePreview_Struct *arg0);
struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void itemMenuSpinPreview(struct itemMenuSpinPreview_Obj *arg0, s16 arg1);
typedef struct itemMenuCanUse_StructC {
    u8 pad[0x33];
    s8 f : 1;
} itemMenuCanUse_StructC;
typedef struct itemMenuCanUse_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    itemMenuCanUse_StructC *unk98;
    s32 unk9C;
} itemMenuCanUse_Struct;
s32 itemMenuCanUse(itemMenuCanUse_Struct *arg0);
typedef struct itemMenuShowInfo_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad2[5];
    void *unk98;
} itemMenuShowInfo_Struct;
void itemMenuShowInfo(itemMenuShowInfo_Struct *arg0);
void itemMenuSetCursorPos(s8 arg0, s8 arg1);
void itemMenuBlinkCursor(void);
typedef struct itemMenuCheckPageTurn_StructInner {
    u8 pad[4];
    u16 unk4;
} itemMenuCheckPageTurn_StructInner;
typedef struct itemMenuCheckPageTurn_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    itemMenuCheckPageTurn_StructInner *unkA4;
} itemMenuCheckPageTurn_Struct;
s32 itemMenuCheckPageTurn(itemMenuCheckPageTurn_Struct *arg0, s32 arg1);
typedef struct itemMenuWrapCursor_Struct {
    u8 pad[0x95];
    s8 unk95;
    s8 unk96;
} itemMenuWrapCursor_Struct;
void itemMenuWrapCursor(itemMenuWrapCursor_Struct *arg0);
void itemMenuClear(s32 arg0);
typedef struct itemMenuSetProcDelayed_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} itemMenuSetProcDelayed_Struct;
void itemMenuSetProcDelayed(itemMenuSetProcDelayed_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
void itemMenuApplyLightDir(void);
extern void pauseMenuBuild();
void itemMenuUseStart(itemMenuSlotHasItem_Struct *arg0, s32 arg1);
extern void pauseMenuClose();
extern void func_801FBB20();
extern s32 battleCmdDimmerClose(void);


typedef struct itemMenuMain_StructInner {
    u8 pad[0xAA];
    s8 unkAA;
    s8 unkAB;
} itemMenuMain_StructInner;

typedef struct itemMenuMain_StructInput {
    u8 pad[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} itemMenuMain_StructInput;

typedef struct itemMenuMain_StructRecord {
    u8 mask;
    u8 kind;
    u8 pad[4];
} itemMenuMain_StructRecord;

typedef struct itemMenuMain_Struct {
    u8 pad[0xC];
    itemMenuMain_StructInner *unkC;
    u8 pad10[0x80];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad93[2];
    s8 unk95;
    s8 unk96;
    u8 pad97;
    u8 *unk98;
    u8 pad9C[8];
    itemMenuMain_StructInput *unkA4;
} itemMenuMain_Struct;
extern void func_8001F75C(void *);
extern void battleItemSetEffective(void *);
extern s32 itemAddCount(u8, s8, u8);
extern void itemUse(void *, u8);
extern u16 D_801BCAE0;

void itemMenuMain(itemMenuMain_Struct *arg0, s32 arg1) {
    itemMenuMain_StructInput *sp2C;
    u8 *sp28;
    u16 temp_v0;
    s8 var_a2;
    s8 var_a3;
    u8 sp23;
    u16 m;

    sp2C = arg0->unkA4;
    sp28 = arg0->unk98;
    temp_v0 = sp2C->unkC;
    var_a2 = 0;
    var_a3 = 0;
    if (temp_v0 & 0x800) var_a3 = -1;
    else if (temp_v0 & 0x400) var_a3 = 1;
    else if (temp_v0 & 0x200) var_a2 = -1;
    else if (temp_v0 & 0x100) var_a2 = 1;
    itemMenuApplyLightDir();
    itemMenuBlinkCursor();
    itemMenuSpinPreview((void *)arg0, 0x80);
    if (var_a2 || var_a3) {
        func_80020744(0x300);
        arg0->unk95 += var_a2;
        arg0->unk96 += var_a3;
        itemMenuWrapCursor((void *)arg0);
        itemMenuSetCursorPos(arg0->unk95, arg0->unk96);
        arg0->unk90 = itemMenuGridIndex((u8)arg0->unk95, (u8)arg0->unk96);
        dobjDestroy(gItemPreviewDobj);
        dobjDestroy(gItemPreviewHiDobj);
        itemMenuCreatePreview((void *)arg0);
        itemMenuShowInfo((void *)arg0);
        return;
    }
    if (itemMenuCheckPageTurn((void *)arg0, arg1)) {
        arg0->unk90 = itemMenuGridIndex((u8)arg0->unk95, (u8)arg0->unk96);
        itemMenuCreatePreview((void *)arg0);
        itemMenuShowInfo((void *)arg0);
        return;
    }
    temp_v0 = sp2C->unk4;
    if (temp_v0 & 0x4000) {
        msgClearLinesFrom(2);
        if (func_80126944() == 0) {
            dobjListDestroy((s32)gPauseMenuFrames);
            itemMenuSetProcDelayed((void *)arg0, (s32)pauseMenuBuild, 2, 0);
            return;
        }
        if (func_80126944() == 1) {
            battleCmdDimmerClose();
            itemMenuClear((s32)arg0);
            func_801FBB20();
            itemMenuSetProcDelayed((void *)arg0, (s32)pauseMenuClose, 2, 0);
        }
    } else {
        if ((temp_v0 & 0x1000) && (func_80126944() == 0)) {
            itemMenuClear((s32)arg0);
            itemMenuSetProcDelayed((void *)arg0, (s32)pauseMenuClose, 2, 1);
            return;
        }
        m = sp2C->unk4;
        if (sp28 == D_801BBBF0 + 0x44C) sp23 = 0;
        else sp23 = 1;
        if (m & 0x8000) {
            s32 k;
            itemMenuMain_StructRecord *p;
            k = sp23;
            p = (itemMenuMain_StructRecord *)&gItemTable[arg0->unk91 * 0x78 + arg0->unk90 * 6];
            if ((arg0->unk92 & p->mask) && itemGetCount(p->kind, k) && itemMenuSlotHasItem((void *)arg0) && itemMenuCanUse((void *)arg0)) {
                func_8001F75C(D_801BBCCC);
                sp28[0x2D9] = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
                battleItemSetEffective(sp28);
                itemAddCount(D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6], -1, sp23);
                if (func_80126944() == 0) {
                    itemUse(D_801BBCCC, D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6]);
                } else if (func_80126944() == 1) {
                    arg0->unkC->unkAB = 1;
                    arg0->unkC->unkAA = arg0->unk91;
                    D_801BCAE0 = *(u16 *)(D_801BBBF0 + 0xEF0) & 0xFFEF;
                }
                msgClearLines(0x1C);
                D_801BCC25 = 2;
                func_801FBB20();
                func_80020744(4);
                func_80020744(0x104);
                gobjSetMidProc(arg0, itemMenuUseStart);
            }
        }
    }
}
#undef D_801BBCCC
#undef D_801BCAE0
#undef gPauseMenuFrames
#undef func_8001F75C
#undef itemAddCount
#undef msgClearLines
#undef msgClearLinesFrom
#undef pauseMenuUpdateHighlight_Struct
#undef itemMenuGridIndex
#undef itemMenuSlotHasItem
#undef itemMenuSlotHasItem_Struct
#undef itemMenuCreatePreview
#undef itemMenuCreatePreview_Struct
#undef itemMenuSpinPreview
#undef itemMenuSpinPreview_Obj
#undef itemMenuCanUse
#undef itemMenuCanUse_Struct
#undef itemMenuCanUse_StructC
#undef itemMenuShowInfo
#undef itemMenuShowInfo_Struct
#undef itemMenuSetCursorPos
#undef itemMenuBlinkCursor
#undef itemMenuCheckPageTurn
#undef itemMenuCheckPageTurn_Struct
#undef itemMenuCheckPageTurn_StructInner
#undef itemMenuWrapCursor
#undef itemMenuWrapCursor_Struct
#undef gobjGetJointPos_S
#undef itemMenuClear
#undef itemMenuSetProcDelayed
#undef itemMenuSetProcDelayed_Struct
#undef itemMenuApplyLightDir
#undef pauseMenuBuild
#undef itemMenuMain_Struct
#undef itemMenuMain_StructInner
#undef itemMenuMain_StructInput
#undef itemMenuMain_StructRecord
#undef itemMenuUseStart
#undef pauseMenuClose
#undef func_801FBB20
#undef battleItemSetEffective
#undef battleCmdDimmerClose
#undef itemUse
#define D_801BBCCC D_801BBCCC__itemMenuMain
#define D_801BCAE0 D_801BCAE0__itemMenuMain
#define gPauseMenuFrames gPauseMenuFrames__itemMenuMain
#define func_8001F75C func_8001F75C__itemMenuMain
#define itemAddCount itemAddCount__itemMenuMain
#define msgClearLines msgClearLines__itemMenuMain
#define msgClearLinesFrom msgClearLinesFrom__itemMenuMain
#define pauseMenuUpdateHighlight_Struct pauseMenuUpdateHighlight_Struct__itemMenuMain
#define itemMenuGridIndex itemMenuGridIndex__itemMenuMain
#define itemMenuSlotHasItem itemMenuSlotHasItem__itemMenuMain
#define itemMenuSlotHasItem_Struct itemMenuSlotHasItem_Struct__itemMenuMain
#define itemMenuCreatePreview itemMenuCreatePreview__itemMenuMain
#define itemMenuCreatePreview_Struct itemMenuCreatePreview_Struct__itemMenuMain
#define itemMenuSpinPreview itemMenuSpinPreview__itemMenuMain
#define itemMenuSpinPreview_Obj itemMenuSpinPreview_Obj__itemMenuMain
#define itemMenuCanUse itemMenuCanUse__itemMenuMain
#define itemMenuCanUse_Struct itemMenuCanUse_Struct__itemMenuMain
#define itemMenuCanUse_StructC itemMenuCanUse_StructC__itemMenuMain
#define itemMenuSetCursorPos itemMenuSetCursorPos__itemMenuMain
#define itemMenuBlinkCursor itemMenuBlinkCursor__itemMenuMain
#define itemMenuCheckPageTurn itemMenuCheckPageTurn__itemMenuMain
#define itemMenuCheckPageTurn_Struct itemMenuCheckPageTurn_Struct__itemMenuMain
#define itemMenuCheckPageTurn_StructInner itemMenuCheckPageTurn_StructInner__itemMenuMain
#define itemMenuWrapCursor itemMenuWrapCursor__itemMenuMain
#define itemMenuWrapCursor_Struct itemMenuWrapCursor_Struct__itemMenuMain
#define gobjGetJointPos_S gobjGetJointPos_S__itemMenuMain
#define itemMenuClear itemMenuClear__itemMenuMain
#define itemMenuSetProcDelayed itemMenuSetProcDelayed__itemMenuMain
#define itemMenuSetProcDelayed_Struct itemMenuSetProcDelayed_Struct__itemMenuMain
#define itemMenuApplyLightDir itemMenuApplyLightDir__itemMenuMain
#define pauseMenuBuild pauseMenuBuild__itemMenuMain
#define itemMenuUseStart itemMenuUseStart__itemMenuMain
#define pauseMenuClose pauseMenuClose__itemMenuMain
#define func_801FBB20 func_801FBB20__itemMenuMain
#define battleItemSetEffective battleItemSetEffective__itemMenuMain
#define battleCmdDimmerClose battleCmdDimmerClose__itemMenuMain
#define itemUse itemUse__itemMenuMain
#undef D_801BBCCC
#undef D_801BCAE0
#undef gPauseMenuFrames
#undef func_8001F75C
#undef itemAddCount
#undef msgClearLines
#undef msgClearLinesFrom
#undef pauseMenuUpdateHighlight_Struct
#undef itemMenuGridIndex
#undef itemMenuSlotHasItem
#undef itemMenuSlotHasItem_Struct
#undef itemMenuCreatePreview
#undef itemMenuCreatePreview_Struct
#undef itemMenuSpinPreview
#undef itemMenuSpinPreview_Obj
#undef itemMenuCanUse
#undef itemMenuCanUse_Struct
#undef itemMenuCanUse_StructC
#undef itemMenuSetCursorPos
#undef itemMenuBlinkCursor
#undef itemMenuCheckPageTurn
#undef itemMenuCheckPageTurn_Struct
#undef itemMenuCheckPageTurn_StructInner
#undef itemMenuWrapCursor
#undef itemMenuWrapCursor_Struct
#undef gobjGetJointPos_S
#undef itemMenuClear
#undef itemMenuSetProcDelayed
#undef itemMenuSetProcDelayed_Struct
#undef itemMenuApplyLightDir
#undef pauseMenuBuild
#undef itemMenuUseStart
#undef pauseMenuClose
#undef func_801FBB20
#undef battleItemSetEffective
#undef battleCmdDimmerClose
#undef itemUse


typedef struct itemMenuUseStart_Struct {
    u8 pad0[0x10];
    struct itemMenuUseStart_Struct *next;
    u8 pad1[0xE];
    u8 flag;
} itemMenuUseStart_Struct;

extern void itemMenuUseFly(s32, s32);
extern void itemMenuUseEnd(s32, s32);

void itemMenuUseStart(itemMenuSlotHasItem_Struct *arg0, s32 arg1) {
    u32 savedValue;
    u8 value;
    itemMenuUseStart_Struct *node;

    node = (itemMenuUseStart_Struct *)gPauseMenuFrames;
    value = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
    if (node != NULL) {
        do {
            if ((node != (itemMenuUseStart_Struct *)gItemPreviewDobj) &&
                (node != (itemMenuUseStart_Struct *)gItemPreviewHiDobj)) {
                node->flag = 0;
            }
            node = node->next;
        } while (node != NULL);
    }
    savedValue = value;
    if (func_80126944() == 1 && itemIsInstantInBattle(savedValue) != 0) {
        gobjDestroyDobjs((s32)arg0);
        itemMenuSetProcDelayed(arg0, itemMenuUseEnd, 2, 0);
        return;
    }
    gobjSetMidProc(arg0, itemMenuUseFly);
}


extern void camProjectScreen(s32, s32, s32, s32, f32 *, f32 *);
extern void joyResetRepeat(s32);
extern f64 D_8018FB60;
extern gobjGetJointPos_S *D_801BBCCC;
extern gobjGetJointPos_S *D_801BBCDC;
extern u8 D_801BCC20;

typedef struct itemMenuUseFly_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} itemMenuUseFly_Struct_Cam;
extern itemMenuUseFly_Struct_Cam *D_801BBCD8;

#define D_801BBCD8 D_801BBCD8__itemMenuUseFly
#define itemMenuSpinPreview_Obj itemMenuSpinPreview_Obj__itemMenuUseFly
#define itemMenuUseFly_Struct_Cam itemMenuUseFly_Struct_Cam__itemMenuUseFly
struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};


typedef struct itemMenuUseFly_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} itemMenuUseFly_Struct_Cam;
extern itemMenuUseFly_Struct_Cam *D_801BBCD8;

#undef D_801BBCD8
#undef itemMenuSpinPreview_Obj
#undef itemMenuUseFly_Struct_Cam
#define D_801BBCD8 D_801BBCD8__itemMenuUseFly_1b66ee47
#define itemMenuSpinPreview_Obj itemMenuSpinPreview_Obj__itemMenuUseFly_1b66ee47
#define itemMenuUseFly_Struct_Cam itemMenuUseFly_Struct_Cam__itemMenuUseFly_1b66ee47
struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};

typedef struct itemMenuUseFly_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} itemMenuUseFly_Struct_Cam;
extern itemMenuUseFly_Struct_Cam *D_801BBCD8;

#undef D_801BBCD8
#undef itemMenuSpinPreview_Obj
#undef itemMenuUseFly_Struct_Cam
#define D_801BBCCC D_801BBCCC__itemMenuUseFly_27df5092
#define D_801BBCD8 D_801BBCD8__itemMenuUseFly_27df5092
#define D_801BBCDC D_801BBCDC__itemMenuUseFly_27df5092
#define gPauseMenuFrames gPauseMenuFrames__itemMenuUseFly_27df5092
#define pauseMenuUpdateHighlight_Struct pauseMenuUpdateHighlight_Struct__itemMenuUseFly_27df5092
#define itemMenuCreatePreview_Struct itemMenuCreatePreview_Struct__itemMenuUseFly_27df5092
#define itemMenuSpinPreview itemMenuSpinPreview__itemMenuUseFly_27df5092
#define itemMenuSpinPreview_Obj itemMenuSpinPreview_Obj__itemMenuUseFly_27df5092
#define itemTargetsOther itemTargetsOther__itemMenuUseFly_27df5092
#define gobjGetJointPos gobjGetJointPos__itemMenuUseFly_27df5092
#define gobjGetJointPos_S gobjGetJointPos_S__itemMenuUseFly_27df5092
#define gobjGetJointPos_V gobjGetJointPos_V__itemMenuUseFly_27df5092
#define itemMenuSetProcDelayed itemMenuSetProcDelayed__itemMenuUseFly_27df5092
#define itemMenuSetProcDelayed_Struct itemMenuSetProcDelayed_Struct__itemMenuUseFly_27df5092
#define itemPreviewSyncHighlight_Inner itemPreviewSyncHighlight_Inner__itemMenuUseFly_27df5092
#define itemPreviewSyncHighlight_Outer itemPreviewSyncHighlight_Outer__itemMenuUseFly_27df5092
#define itemMenuUseFly_Struct_Cam itemMenuUseFly_Struct_Cam__itemMenuUseFly_27df5092
#define itemMenuUseEnd itemMenuUseEnd__itemMenuUseFly_27df5092
typedef struct gobjGetJointPos_S { u8 pad[0x5C]; s32 unk5C; } gobjGetJointPos_S;
extern gobjGetJointPos_S *D_801BBCCC;
typedef struct pauseMenuUpdateHighlight_Struct {
    u8 pad0[0x10];
    struct pauseMenuUpdateHighlight_Struct *unk10;
} pauseMenuUpdateHighlight_Struct;
extern pauseMenuUpdateHighlight_Struct *gPauseMenuFrames;
typedef struct itemMenuCreatePreview_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    void *unk98;
    u8 pad9C[4];
    s16 unkA0;
} itemMenuCreatePreview_Struct;
struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};
void itemMenuSpinPreview(struct itemMenuSpinPreview_Obj *arg0, s16 arg1);
s32 itemTargetsOther(u8 arg0);
typedef struct gobjGetJointPos_V { s32 a, b, c; } gobjGetJointPos_V;
gobjGetJointPos_V gobjGetJointPos(gobjGetJointPos_S *arg0, u16 arg1);
typedef struct itemMenuSetProcDelayed_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} itemMenuSetProcDelayed_Struct;
void itemMenuSetProcDelayed(itemMenuSetProcDelayed_Struct *arg0, s32 arg1, u8 arg2, u8 arg3);
typedef struct itemPreviewSyncHighlight_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemPreviewSyncHighlight_Inner;
typedef struct itemPreviewSyncHighlight_Outer {
    u8 pad[0x30];
    itemPreviewSyncHighlight_Inner *unk30;
} itemPreviewSyncHighlight_Outer;
extern void itemMenuUseEnd(s32, s32);
extern gobjGetJointPos_S *D_801BBCDC;

typedef struct itemMenuUseFly_Struct_Cam {
    u8 pad[0x2C];
    s32 unk2C;
} itemMenuUseFly_Struct_Cam;
extern itemMenuUseFly_Struct_Cam *D_801BBCD8;

void itemMenuUseFly(s32 arg0, s32 arg1) {
    f32 sp54;
    f32 sp50;
    f32 ten;
    f32 fa0;
    f32 ft5;
    f32 fa1;
    gobjGetJointPos_V sp34;
    u8 *sp30;
    f32 fv0;
    s32 mode;

    sp54 = 160.0f;
    sp50 = 120.0f;
    sp30 = ((itemMenuCreatePreview_Struct *)arg0)->unk98;
    mode = func_80126944();
    if (mode == 0) {
        sp34 = gobjGetJointPos(D_801BBCCC, 3);
    } else if (func_80126944() == 1) {
        if (D_801BCC20 != 0) {
            if (itemTargetsOther(sp30[0x2D9]) != 0) {
                sp34 = gobjGetJointPos(D_801BBCCC, 3);
            } else {
                sp34 = gobjGetJointPos(D_801BBCDC, 3);
            }
        } else if (itemTargetsOther(sp30[0x2D9]) != 0) {
            sp34 = gobjGetJointPos(D_801BBCDC, 3);
        } else {
            sp34 = gobjGetJointPos(D_801BBCCC, 3);
        }
    }
    camProjectScreen(D_801BBCD8->unk2C, sp34.a, sp34.b, sp34.c, &sp54, &sp50);
    gobjCollectDobjs(arg0);
    if (sp54 < 0.0f) {
        sp54 = 0;
    }
    if (sp50 < 0.0f) {
        sp50 = 0;
    }
#define P1 (*(itemPreviewSyncHighlight_Outer **)&gItemPreviewDobj)
#define P2 (*(itemPreviewSyncHighlight_Outer **)&gItemPreviewHiDobj)
    ten = 10.0f;
    fa0 = (sp54 - P1->unk30->unk4) / ten;
    ft5 = (sp50 - P1->unk30->unk8) / ten;
    fa1 = ((0.03) - P1->unk30->unk18) / ten;
    P1->unk30->unk4 = P1->unk30->unk4 + fa0;
    P2->unk30->unk4 = P1->unk30->unk4;
    P1->unk30->unk8 = P1->unk30->unk8 + ft5;
    P2->unk30->unk8 = P1->unk30->unk8;
    P1->unk30->unk20 = P1->unk30->unk20 + fa1;
    P1->unk30->unk1C = fv0 = P1->unk30->unk20;
    P1->unk30->unk18 = fv0;
    P2->unk30->unk20 = fv0;
    P2->unk30->unk1C = fv0;
    P2->unk30->unk18 = fv0;
    itemMenuSpinPreview((struct itemMenuSpinPreview_Obj *)arg0, 0x2E0);
    if ((fa0 < 0.0f ? -fa0 : fa0) < 1.0f) {
        if ((ft5 < 0.0f ? -ft5 : ft5) < 1.0f) {
            dobjListDestroy((s32)gPauseMenuFrames);
            D_801BCC25 = 1;
            if (func_80126944() == 0) {
                joyResetRepeat(0);
            }
            itemMenuSetProcDelayed((itemMenuSetProcDelayed_Struct *)arg0, (s32)itemMenuUseEnd, 2, 1);
        }
    }
}
#undef P1
#undef P2
#undef D_801BBCCC
#undef D_801BBCD8
#undef D_801BBCDC
#undef gPauseMenuFrames
#undef pauseMenuUpdateHighlight_Struct
#undef itemMenuCreatePreview_Struct
#undef itemMenuSpinPreview
#undef itemMenuSpinPreview_Obj
#undef itemTargetsOther
#undef gobjGetJointPos
#undef gobjGetJointPos_S
#undef gobjGetJointPos_V
#undef itemMenuSetProcDelayed
#undef itemMenuSetProcDelayed_Struct
#undef itemPreviewSyncHighlight_Inner
#undef itemPreviewSyncHighlight_Outer
#undef itemMenuUseFly_Struct_Cam
#undef itemMenuUseEnd
#define D_801BBCD8 D_801BBCD8__itemMenuUseFly_1b66ee47
#define itemMenuSpinPreview_Obj itemMenuSpinPreview_Obj__itemMenuUseFly_1b66ee47
#define itemMenuUseFly_Struct_Cam itemMenuUseFly_Struct_Cam__itemMenuUseFly_1b66ee47
#undef P1
#undef P2
#undef D_801BBCD8
#undef itemMenuSpinPreview_Obj
#undef itemMenuUseFly_Struct_Cam
#define D_801BBCD8 D_801BBCD8__itemMenuUseFly
#define itemMenuSpinPreview_Obj itemMenuSpinPreview_Obj__itemMenuUseFly
#define itemMenuUseFly_Struct_Cam itemMenuUseFly_Struct_Cam__itemMenuUseFly
#undef P1
#undef P2
#undef D_801BBCD8
#undef itemMenuSpinPreview_Obj
#undef itemMenuUseFly_Struct_Cam


typedef struct itemMenuDelayWait_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} itemMenuDelayWait_Struct;

extern s32 gPauseReleaseProcs[];
extern u8 D_801BED15;

void itemMenuDelayWait(itemMenuDelayWait_Struct *arg0, s32 arg1) {
    void (*temp_v0)();

    if (--arg0->unk3C == 0) {
        temp_v0 = (void (*)())gPauseReleaseProcs[gItemMenuReleaseIdx];
        if (temp_v0 != NULL) {
            temp_v0();
        }
        temp_v0 = (void (*)())gPauseReleaseProcs[D_801BED15];
        if (temp_v0 != NULL) {
            temp_v0(arg0);
        }
        gobjSetMidProc(arg0, (void *)gItemMenuNextProc);
    }
}


struct pauseMenuClose_Struct {
    u8 pad0[0xEF0];
    u16 unkEF0;
    u8 pad1[0x1035 - 0xEF2];
    u8 unk1035;
};

extern void gobjDestroy(s32);
extern void func_8001F6FC(void);
extern void func_801FBB20();

void pauseMenuClose(s32 arg0, s32 arg1) {
    struct pauseMenuClose_Struct *dev;

    msgClearLines(0x1C);
    dev = (struct pauseMenuClose_Struct *) D_801BBBF0;
    dev->unk1035 = 0;
    dev->unkEF0 &= 0xFFEF;
    if (func_80126944() == 0) {
        joyResetRepeat(0);
    }
    D_801BBD58 = 0;
    func_8001F6FC();
    func_80020744(4);
    if (gameIsMode11() == 0) {
        func_801FBB20();
    }
    gobjDestroy(arg0);
}


typedef struct itemMenuUseEnd_Struct {
    u8 pad0[0x168];
    s16 unk168;
    u8 pad1[0xEF0 - 0x16A];
    u16 unkEF0;
    u8 pad2[0x1035 - 0xEF2];
    u8 unk1035;
} itemMenuUseEnd_Struct;

extern s32 battleCmdDimmerClose(void);

void itemMenuUseEnd(s32 arg0, s32 arg1) {
    if (((itemMenuUseEnd_Struct *) D_801BBBF0)->unk1035 == 0) {
        if (func_80126944() == 1) {
            battleCmdDimmerClose();
        }
        ((itemMenuUseEnd_Struct *) D_801BBBF0)->unk168 = 0;
        ((itemMenuUseEnd_Struct *) D_801BBBF0)->unkEF0 = ((itemMenuUseEnd_Struct *) D_801BBBF0)->unkEF0 & 0xFFEF;
        func_8001F6FC();
        gobjDestroy(arg0);
    }
}





/* Readonly diagnostics, formerly D_8018F9A4.s. */
const u8 D_8018F9A4[0x1C] =
    "\000\000\000\000"
    "I missed CreateDobj!!\n\000";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018F9C0[0x8] =
    "%m%s\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018F9C8[0x4] =
    "%mX";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018F9CC[0x8] =
    "%m%d\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018F9D4[0xC] =
    "%m%pUSABLE\000";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018F9E0[0xF8] =
    "%m%pNOT\241\270USABLE\000"
    "gw.item_struct_step %d\n\000"
    "Warning!! This item kind doesn't exist... stop.\n\000\000\000\000"
    "HILGHT ITEM DOBJ \276\303\265\356\264\260\316\273\n\000\000"
    "ITEM ROM \263\253\312\374\264\260\316\273\n\000\000"
    "I didn't destruct item rom. Why\?\n\000\000\000"
    "gfxseg_uni %d\n\000\000"
    "gfxseg_uni %d\n\000\000"
    "gfxseg_uni HI %d\n\000\000\000"
    "gfxseg_uni HI %d\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018FAD8[0x10] =
    "PRESS   BUTTON\000";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018FAE8[0x18] =
    "PRESS\241\270     \241\270TO\241\270EXIT\000";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018FB00[0x1C] =
    "     \241\270%pSTART\241\270  \241\270    \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80147D60_8018F9A4. */
const u8 D_8018FB1C[0x38] =
    "BUTTON\000\000"
    "Error unknown stage_mode !!\n\000\000\000\000"
    "EXIT B\n\000"
    "EXIT C\n";
