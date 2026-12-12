#include "common.h"
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;
typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;
s32 objIsPlayerNear(obj024TriggerMain_Struct *arg0, f32 arg1);
typedef struct obj024PanelReady_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelReady_StructInner;
typedef struct obj024Panel2Wait_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} obj024Panel2Wait_StructPos;
typedef struct obj024Panel2Wait_StructLink {
    u8 pad[0x30];
    obj024Panel2Wait_StructPos *pos;
} obj024Panel2Wait_StructLink;
typedef struct obj024Panel2Wait_Struct {
    u8 pad[0x24];
    obj024Panel2Wait_StructLink *link;
    u8 pad28[0x10];
    obj024PanelReady_StructInner *data;
} obj024Panel2Wait_Struct;
void obj024Panel2Wait(obj024Panel2Wait_Struct *arg0, s32 arg1);


typedef struct obj024Panel2WaitLeave_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024Panel2WaitLeave_StructInner;

typedef struct obj024Panel2WaitLeave_Struct {
    u8 pad0[0x38];
    obj024Panel2WaitLeave_StructInner *unk38;
} obj024Panel2WaitLeave_Struct;

extern s16 D_801BBD84;

void obj024Panel2WaitLeave(obj024Panel2WaitLeave_Struct *arg0, s32 arg1)
{
  D_801BBD84 = 2;
  if (objIsPlayerNear(arg0, (f32) (((arg0->unk38->unk10 >> 0x10) & 0xFF) + 0x1E)) == 0)
  {
    gobjSetMidProc(arg0, &obj024Panel2Wait);
  }
}
