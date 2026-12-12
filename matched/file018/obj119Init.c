#include "common.h"
typedef struct obj119Main_StructInner {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad12[0x6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj119Main_StructInner;
typedef struct obj119Main_StructOuter {
    u8 pad0[0x30];
    obj119Main_StructInner *unk30;
} obj119Main_StructOuter;
extern void gobjSetMidProc(void *, void *);
void obj119Main(void *arg0, struct obj119Main_StructOuter **arg1);


extern void *D_8025C6E8;
extern u8 *gObj114Instance;
extern void objCommonDestruct();
extern void gobjSetPausable();
extern s32 objStructStartSelfSet(void *, void *, u16, s32);

void obj119Init(void *arg0, s32 arg1)
{
  D_8025C6E8 = arg0;
  gobjSetPausable(arg0);
  if (objStructStartSelfSet(arg0, objCommonDestruct, *((u16 *) (gObj114Instance + 0x72)), 0x3D0) != 0)
  {
    gobjSetMidProc(arg0, obj119Main);
  }
}
