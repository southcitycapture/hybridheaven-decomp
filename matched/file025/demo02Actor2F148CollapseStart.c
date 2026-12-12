#include "context.h"

typedef struct demo02Actor2F148CollapseStart_StructState {
    u8 pad[0x24];
    s32 flags;
    u8 pad28[8];
    s32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} demo02Actor2F148CollapseStart_StructState;
typedef struct demo02Actor2F148CollapseStart_StructObject {
    u8 pad[0x2C];
    demo02Actor2F148CollapseStart_StructState *state;
} demo02Actor2F148CollapseStart_StructObject;
typedef struct demo02Actor2F148CollapseStart_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} demo02Actor2F148CollapseStart_StructList;
typedef struct demo02Actor2F148CollapseStart_StructRoot {
    u8 pad[0x5C];
    demo02Actor2F148CollapseStart_StructList *list;
} demo02Actor2F148CollapseStart_StructRoot;
extern demo02Actor2F148CollapseStart_StructObject *gProcDobjs[];
extern u8 gDemoNoiseNode15Dl[];
extern u8 gDemoNoiseNodeDl[];
extern s32 D_801DB390;
extern f32 D_801E14C8[3];

void demo02Actor2F148CollapseStart(f32 arg0, f32 arg1, f32 arg2)
{
  s32 *entry;
  s32 offset;
  demo02Actor2F148CollapseStart_StructObject **object;
  demo02Actor2F148CollapseStart_StructList *list;
  demo02Actor2F148CollapseStart_StructState *state;
  D_801E14C8[0] = arg0;
  D_801E14C8[1] = arg1;
  D_801E14C8[2] = arg2;
 gobjCollectDobjs(D_801E14A0); list = ((demo02Actor2F148CollapseStart_StructRoot *) D_801E14A0)->list; offset = 4; object = (demo02Actor2F148CollapseStart_StructObject **) list->entries; entry = ((s32 *) object) + 1; if (((s32) list->count) >= 2) { do { object = (demo02Actor2F148CollapseStart_StructObject **) (((u8 *) gProcDobjs) + offset); if ((*entry) < 0) { } else { state = (*object)->state; state->flags = state->flags | 0x100; state = (*object)->state; if ((state->flags & 0xFF) == 0x15) {
          state->address = ((s32) gDemoNoiseNode15Dl) | 0x40000000;
        }
        else
        {
          state->address = ((s32) gDemoNoiseNodeDl) | 0x40000000;
        }
        (*object)->state->r = 0;
        (*object)->state->g = 0;
        (*object)->state->b = 0;
        (*object)->state->a = 0xFF;
      }
      offset += 4;
      entry++;
    }
    while (offset < (list->count * 4));
  }
  D_801DB390 = 0;
}
