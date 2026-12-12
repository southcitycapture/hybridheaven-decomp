#include "common.h"


extern f32 D_80040930[];
extern f32 D_80044930[];
extern f32 D_80048930[];
extern f32 D_8004C930[];

f32 mathSinTbl13(s16 arg0) {
    arg0 = arg0 & 0x1FFF;
    if (arg0 < 0x800) {
        return D_80044930[arg0];
    }
    if (arg0 < 0x1000) {
        return *(f32 *)((u8 *)D_80048930 + -(arg0 * 4));
    }
    if (arg0 < 0x1800) {
        return -D_80040930[arg0];
    }
    return -*(f32 *)((u8 *)D_8004C930 + -(arg0 * 4));
}


extern f32 D_8003E930[];
extern f32 D_80042930[];
extern f32 D_80046930[];
extern f32 D_8004A930[];

f32 mathCosTbl13(s16 arg0) {
    s32 idx;

    arg0 = arg0 & 0x1FFF;
    if (arg0 < 0x800) {
        idx = -(arg0 * 4);
        return *(f32 *)((u8 *)D_80046930 + idx);
    }
    if (arg0 < 0x1000) {
        return -D_80042930[arg0];
    }
    if (arg0 < 0x1800) {
        idx = -(arg0 * 4);
        return -*(f32 *)((u8 *)D_8004A930 + idx);
    }
    return D_8003E930[arg0];
}

/* Readonly diagnostics, formerly D_8004CE60.s. */
const u8 D_8004CE60[0xC4] =
    "fade flag %d\000\000\000\000"
    "fade out %3d  fade_time %d\n\000"
    "glist_page_back %d\n\000"
    "sw.glist_page %d\n\000\000\000"
    "fade_set\244\307 disp_off \244\313\243\262 \241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\241\366\n\000\000\000\000"
    "fade wait %3d  fade_time %d\n\000\000\000";

/* Readonly diagnostics, formerly D_8004CF24.s. */
const u8 D_8004CF24[0x8] =
    "WAIT\000\000\000";

/* Readonly diagnostics, formerly D_8004CF2C.s. */
const u8 D_8004CF2C[0x4] =
    "OUT";

/* Readonly diagnostics, formerly D_8004CF30.s. */
const u8 D_8004CF30[0x4] =
    "IN\000";

/* Readonly diagnostics, formerly D_8004CF34.s. */
const u8 D_8004CF34[0xEC] =
    "OUT_IN\000\000"
    "Error gw.fade_flag \244\313 FADE_LOCK\244\254\316\251\244\303\244\277\244\336\244\336\244\307\244\271\241\243\270\275\272\337 FADE_%s\303\346\244\307\244\271\n\000\000\000\000"
    "Error gw.fade_g \244\254\302\270\272\337\244\267\244\312\244\244\244\316\244\313 FADE_LOCK\244\265\244\354\244\306\244\244\244\353\244\316\244\307 gw.fade_flag\244\362\276\303\265\356\244\267\244\336\244\271\n\000\000"
    "fade_set ok\n\000\000\000\000"
    "Error! GOBJ\311\324\302\255\244\307 Fade task \244\362\310\257\300\270\244\307\244\255\244\336\244\273\244\363\244\307\244\267\244\277\n\000"
    "\000\000\000";

extern f32 func_8002FC20(f32);
s16 mathAtan2Tbl13(f32 arg0, f32 arg1);

s32 mathAsinTbl13(f32 arg0) {
    f32 r;
    f64 d;
    f64 t;
    f64 ad;
    f32 a;
    s32 v;

    t = (f64)(arg0 * arg0);
    d = 1.0 - t;
    ad = (t > 1.0) ? -d : d;
    if (!(ad < 1e-06)) {
        r = func_8002FC20((f32)d);
    } else {
        r = 0.0f;
    }
    a = (r < 0.0f) ? -r : r;
    if (!((f64)a < 1e-06)) {
        if (mathAtan2Tbl13(arg0, r) & 0x1000) {
            v = (s16)((mathAtan2Tbl13(arg0, r) & 0x1FFF) - 0x2000);
        } else {
            v = (s16)(mathAtan2Tbl13(arg0, r) & 0x1FFF);
        }
        if ((v >= -0x800 && v < -0x3FF) || (v > 0 && v < 0x400)) {
            v = (s16)(v + 1);
        }
    } else {
        v = -0x800;
        if ((f64)arg0 > 0.0) {
            v = 0x800;
        } else {
            v = -0x800;
        }
    }
    return v;
}


#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

s16 mathAcosTbl13(f32 arg0) {
    f32 b;
    s16 r;
    s16 v;

    if (!(ABS(1.0 - arg0 * arg0) < 1e-06)) {
        b = func_8002FC20((f32)(1.0 - arg0 * arg0));
    } else {
        b = 0.0f;
    }
    if (!(ABS(arg0) < 1e-06) && !(ABS(b) < 1e-06)) {
        v = mathAtan2Tbl13(b, arg0) & 0x1FFF;
        r = v;
        if (((v > 0) && (v < 0x400)) || ((v >= 0x801) && (v < 0xC00))) {
            r = v + 1;
        }
    } else {
        if (ABS(arg0) < 1e-06) {
            r = 0x800;
        }
        if (ABS(b) < 1e-06) {
            if ((f64)arg0 > 0.0) {
                r = 0;
            } else {
                r = 0x1000;
            }
        }
    }
    return r;
}


extern s16 D_80046934[];




struct mathAtan2Tbl13_StructTerms
{
  f32 abs_y;
  f32 abs_x;
  f32 product;
};

s16 mathAtan2Tbl13(f32 arg0, f32 arg1)
{
  struct mathAtan2Tbl13_StructTerms terms;
  s16 sp2;
  s16 v;
  s16 *new_var;
  s32 i;
  if (arg1 < 0.0f)
  {
    terms.abs_y = -arg1;
  }
  else
  {
    terms.abs_y = arg1;
  }
  if (arg0 < 0.0f)
  {
    terms.abs_x = -arg0;
  }
  else
  {
    terms.abs_x = arg0;
  }
  new_var = &v;
  if (terms.abs_x < terms.abs_y)
  {
    if (arg1 == 0.0f)
    {
      return 0;
    }
    i = (s32) ((terms.abs_x * 2048.0f) / terms.abs_y);
    if (((u32) i) >= 0x801U)
    {
      i = 0x800;
    }
    v = D_80046934[i];
    if (i != 0)
    {
      terms.product = arg1 * arg0;
      if (terms.product < 0.0f)
      {
        v = (s16) ((*new_var) + 1);
      }
    }
    sp2 = *new_var;
  }
  else
    if (terms.abs_y < terms.abs_x)
  {
    if (arg0 == 0.0f)
    {
      return 0;
    }
    i = (s32) ((terms.abs_y * 2048.0f) / terms.abs_x);
    if (((u32) i) >= 0x801U)
    {
      i = 0x800;
    }
    v = (s16) (0x800 - D_80046934[i]);
    if (i != 0)
    {
      terms.product = arg1 * arg0;
      if (terms.product > 0.0f)
      {
        v = (s16) ((*new_var) - 1);
      }
    }
    sp2 = *new_var;
  }
  else
  {
    v = 0x400;
    if (terms.abs_y == terms.abs_x)
    {
      sp2 = *new_var;
    }
  }
  v = sp2;
  if ((arg1 < 0.0f) && (arg0 >= 0.0f))
  {
    v = (s16) (0x1000 - (*new_var));
  }
  else
    if ((arg1 < 0.0f) && (arg0 < 0.0f))
  {
    v = (s16) ((*new_var) + 0x1000);
  }
  else
    if ((arg1 >= 0.0f) && (arg0 < 0.0f))
  {
    v = (s16) (0x2000 - (*new_var));
  }
  return (*new_var) & 0x1FFF;
}

