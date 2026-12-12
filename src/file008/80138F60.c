#include "common.h"


struct obj042Init_Inner { u8 pad[0x10]; u32 unk10; };
struct obj042Init_Struct { u8 pad[0x38]; struct obj042Init_Inner *unk38; };

extern void gobjDestroy();
extern void gobjSetMidProc();
extern s32 roomGetEntryKind();
extern s16 D_801BBE1A;
extern u8 gEntryDoor;
extern void obj042Main();

void obj042Init(struct obj042Init_Struct *arg0, void *arg1)
{
  u32 temp_v0;
  char new_var;
  if ((((arg0->unk38->unk10 >> 16) & 0xFFFF) & 1) && ((roomGetEntryKind(arg0) == 9) || (roomGetEntryKind(arg0) == 0x18)))
  {
    gobjDestroy(arg0);
    return;
  }
  temp_v0 = arg0->unk38->unk10;
  new_var = temp_v0 >> 16;
  if ((new_var & 2) && ((temp_v0 & 0xFF) != gEntryDoor))
  {
    gobjDestroy(arg0);
    return;
  }
  if ((temp_v0 >> 24) >= 4)
  {
    gobjDestroy(arg0);
 
    return;
  }
  D_801BBE1A = 0;
  gobjSetMidProc(arg0, obj042Main);
}

struct obj042Main_Struct { u8 pad[0x22A]; u16 unk22A; };
extern struct obj042Main_Struct gGameWork;
extern void (*gObj042Actions[])();

void obj042Main(struct obj042Init_Struct *arg0) {
    void (*f)();

    if ((u16)(++gGameWork.unk22A) > 0) {
        f = gObj042Actions[arg0->unk38->unk10 >> 24];
        if (f != NULL) {
            f(arg0);
        }
        gobjDestroy(arg0);
    }
}


typedef struct obj042PlayBgm_Inner { u8 pad[0x14]; u32 unk14; u32 unk18; } obj042PlayBgm_Inner;
typedef struct obj042PlayBgm_Struct { u8 pad[0x38]; obj042PlayBgm_Inner *unk38; } obj042PlayBgm_Struct;

extern void musicTaskSet(u16, u16, s32);

void obj042PlayBgm(obj042PlayBgm_Struct *arg0, s32 arg1) {
    if (roomGetEntryKind() != 0x18 || (arg0->unk38->unk14 & 0xFFFF) != 4) {
        musicTaskSet(arg0->unk38->unk14 >> 16, arg0->unk38->unk14 & 0xFFFF, arg0->unk38->unk18 >> 16);
    }
}


typedef struct obj042SpawnItem_Struct {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 pad1[6];
    u32 unk14;
    u32 unk18;
} obj042SpawnItem_Struct;

extern void itemObjSpawn(f32, f32, f32, s16, u32, s32, u32);

typedef struct obj042SpawnItem_Arg0 {
    u8 pad0[0x38];
    obj042SpawnItem_Struct *unk38;
} obj042SpawnItem_Arg0;
void obj042SpawnItem(obj042SpawnItem_Arg0 *arg0, s32 arg1) {
    u32 temp_v1;
    obj042SpawnItem_Struct *temp_v0;

    temp_v0 = arg0->unk38;
    temp_v1 = temp_v0->unk14;
    itemObjSpawn((f32) ((f64) (f32) temp_v0->unk6 / 10.0), (f32) ((f64) (f32) temp_v0->unk8 / 10.0), (f32) ((f64) (f32) temp_v0->unkA / 10.0), temp_v0->unkC, temp_v1 >> 0x10, temp_v1 & 0xFFFF, temp_v0->unk18 >> 0x10);
}


typedef struct obj042SpawnItemBox_Struct {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 pad1[6];
    u32 unk14;
    u32 unk18;
} obj042SpawnItemBox_Struct;

extern void itemObjSpawnBox(f32, f32, f32, s16, u32, s32, u32);

typedef struct obj042SpawnItemBox_Arg0 {
    u8 pad0[0x38];
    obj042SpawnItemBox_Struct *unk38;
} obj042SpawnItemBox_Arg0;
void obj042SpawnItemBox(obj042SpawnItemBox_Arg0 *arg0, s32 arg1) {
    u32 temp_v1;
    obj042SpawnItemBox_Struct *temp_v0;

    temp_v0 = arg0->unk38;
    temp_v1 = temp_v0->unk14;
    itemObjSpawnBox((f32) ((f64) (f32) temp_v0->unk6 / 10.0), (f32) ((f64) (f32) temp_v0->unk8 / 10.0), (f32) ((f64) (f32) temp_v0->unkA / 10.0), temp_v0->unkC, temp_v1 >> 0x10, temp_v1 & 0xFFFF, temp_v0->unk18 >> 0x10);
}



typedef struct obj042PlayBgmAtDoor_StructInner {
    u8 pad[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj042PlayBgmAtDoor_StructInner;

typedef struct obj042PlayBgmAtDoor_Struct {
    u8 pad[0x38];
    obj042PlayBgmAtDoor_StructInner *unk38;
} obj042PlayBgmAtDoor_Struct;

#define obj042PlayBgmAtDoor_Struct obj042PlayBgmAtDoor_Struct__obj042PlayBgmAtDoor
#define obj042PlayBgmAtDoor_StructInner obj042PlayBgmAtDoor_StructInner__obj042PlayBgmAtDoor

typedef struct obj042PlayBgmAtDoor_StructInner {
    u8 pad[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj042PlayBgmAtDoor_StructInner;

typedef struct obj042PlayBgmAtDoor_Struct {
    u8 pad[0x38];
    obj042PlayBgmAtDoor_StructInner *unk38;
} obj042PlayBgmAtDoor_Struct;

void obj042PlayBgmAtDoor(obj042PlayBgmAtDoor_Struct *arg0, s32 arg1) {
    obj042PlayBgmAtDoor_StructInner *p;

    p = arg0->unk38;
    if ((p->unk10 & 0xFF) == gEntryDoor) {
        musicTaskSet(p->unk14 >> 16, p->unk14 & 0xFFFF, p->unk18 >> 16);
    }
}
#undef obj042PlayBgmAtDoor_Struct
#undef obj042PlayBgmAtDoor_StructInner

