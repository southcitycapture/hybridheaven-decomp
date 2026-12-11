#include "common.h"
extern void (*D_8021793C[])();
extern void sndPlay();
extern s32 func_8012C97C(s32, s32);


extern f64 D_80219648;
extern f64 D_80219650;

struct itemObjBox1Main_StructM { u8 pad0[8]; f32 unk8; };
struct itemObjBox1Main_StructO { u8 pad0[0x30]; struct itemObjBox1Main_StructM *unk30; };
struct itemObjBox1Main_StructP { u8 pad0[4]; struct itemObjBox1Main_StructO *unk4; };
struct itemObjBox1Main_Struct {
    u8 pad0[0x74];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[6];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F_;
    u16 padA0;
    s16 unkA2;
    u8 *unkA4;
};

void itemObjBox1Main(struct itemObjBox1Main_Struct *arg0, struct itemObjBox1Main_StructP *arg1)
{
  f32 fv;
  struct itemObjBox1Main_StructM *m;
  switch (arg0->unk9E) {
  case 1:
    if ((arg0->unkA2++) == 0) {
      sndPlay(0x114);
    }
    m = arg1->unk4->unk30;
    fv = m->unk8 + 0.4;
    m->unk8 = fv;
    if ((arg0->unk94 + 8.0f) <= fv) {
      arg0->unk9E = 2;
      arg0->unk74 = func_8012C97C(0xCD, 6);
      *arg0->unkA4 |= 8;
      *arg0->unkA4 &= 0xFFFB;
    }
    break;
  case 3:
    if ((arg0->unkA2++) == 0) {
      sndPlay(0x115);
    }
    m = arg1->unk4->unk30;
    fv = m->unk8 - 0.4;
    m->unk8 = fv;
    if (fv <= arg0->unk94) {
      arg1->unk4->unk30->unk8 = arg0->unk94;
      arg0->unk9E = 0;
      arg0->unk74 = func_8012C97C(0xCD, 5);
      *arg0->unkA4 &= 0xFFF3;
    }
    break;
  }
  arg0->unk7C = arg0->unk94;
  arg0->unk84 = 0;
  arg0->unk88 = 0;
  arg0->unk78 = arg0->unk90;
  arg0->unk80 = arg0->unk98;
  arg0->unk86 = arg0->unk9C;
}
