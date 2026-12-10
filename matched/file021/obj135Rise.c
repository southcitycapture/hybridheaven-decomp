#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
struct obj135Rise_StructC { u8 pad[0x10]; u32 unk10; };
struct obj135Rise_StructF { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x12]; u8 unk22; };
struct obj135Rise_StructE { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; struct obj135Rise_StructF *unk30; };
struct obj135Rise_StructA { u8 pad[0x24]; struct obj135Rise_StructE *unk24; u8 pad28[0x10]; struct obj135Rise_StructC *unk38; };
struct obj135Rise_StructB { struct obj135Rise_StructE *unk0; struct obj135Rise_StructE *unk4; struct obj135Rise_StructE *unk8; };
extern void obj135Destroy();
void obj135Rise(struct obj135Rise_StructA *arg0, struct obj135Rise_StructB *arg1)
{
  struct obj135Rise_StructF *v;
  struct obj135Rise_StructF *new_var;
  f32 t;
  f64 k;
  v = arg1->unk0->unk30;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 10.0);
  t = func_8001EAD0(arg0->unk24->unk30->unk8);
  k = 0.1;
  arg1->unk0->unk30->unk4 = arg1->unk0->unk30->unk4 + (t * k);
  t = func_8001EB64(arg0->unk24->unk30->unk8);
  arg1->unk0->unk30->unkC = arg1->unk0->unk30->unkC + (t * k);
  new_var = arg1->unk4->unk30;
  v = new_var;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 15.0);
  t = func_8001EAD0(arg0->unk24->unk30->unk8);
  arg1->unk4->unk30->unk4 = arg1->unk4->unk30->unk4 + (t * k);
  t = func_8001EB64(arg0->unk24->unk30->unk8);
  arg1->unk4->unk30->unkC = arg1->unk4->unk30->unkC + (t * k);
  v = arg1->unk8->unk30;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 20.0);
  t = func_8001EAD0(arg0->unk24->unk30->unk8);
  arg1->unk8->unk30->unk4 = arg1->unk8->unk30->unk4 + (t * k);
  t = func_8001EB64(arg0->unk24->unk30->unk8);
  arg1->unk8->unk30->unkC = arg1->unk8->unk30->unkC + (t * k);
  if (!(((f64) arg0->unk24->unk30->unk8) < (-400.0)))
  {
    arg1->unk0->unk22 = 0;
    arg1->unk4->unk22 = 0;
    arg1->unk8->unk22 = 0;
    gobjSetMidProc((s32) arg0, obj135Destroy);
  }
}
