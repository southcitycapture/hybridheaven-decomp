#include "context.h"
extern s32 obj024PlayerInFront(void *, f32, s32, f32);
typedef struct obj024PanelReady_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelReady_StructInner;
typedef struct obj024PanelReady_Struct {
    u8 pad0[0x38];
    obj024PanelReady_StructInner *unk38;
} obj024PanelReady_Struct;
void obj024PanelReady(obj024PanelReady_Struct *arg0, s32 arg1);
typedef struct obj024PanelStartUse_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} obj024PanelStartUse_StructBBBF0;
extern obj024PanelStartUse_StructBBBF0 D_801BBBF0;

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_801268F4(s32);
typedef struct obj024PanelWait_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} obj024PanelWait_StructPos;
typedef struct obj024PanelWait_StructLink {
    u8 pad[0x30];
    obj024PanelWait_StructPos *pos;
} obj024PanelWait_StructLink;
typedef struct obj024PanelWait_Struct {
    u8 pad[0x24];
    obj024PanelWait_StructLink *link;
    u8 pad28[0x10];
    obj024PanelReady_StructInner *data;
} obj024PanelWait_Struct;
typedef struct obj024PanelWait_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} obj024PanelWait_StructGlobal;

void obj024PanelWait(obj024PanelWait_Struct *arg0, s32 arg1)
{
  if (obj024PlayerInFront(arg0, (f32) ((arg0->data->unk10 >> 16) & 0xFF), 0, 5.0f))
  {
    func_801268F4(0);
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->state = 5;
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->x = (func_8001EAD0(arg0->link->pos->angle) * 7.0) + arg0->link->pos->x;
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->z = (func_8001EB64(arg0->link->pos->angle) * 7.0) + arg0->link->pos->z;
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->x2 = (func_8001EAD0(arg0->link->pos->angle) * (-5.0)) + arg0->link->pos->x;
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->z2 = (func_8001EB64(arg0->link->pos->angle) * (-5.0)) + arg0->link->pos->z;
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->value = (0.3f);
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->flags = 0x0168003E;
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->zero = 0;
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->mode = 0x1100;
    ((obj024PanelWait_StructGlobal *) (&D_801BBBF0))->scale = 1.0f;
    gobjSetMidProc(arg0, obj024PanelReady);
  }
}
