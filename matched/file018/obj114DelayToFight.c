#include "common.h"
extern void gobjSetMidProc(void *, void *);


typedef struct obj114DelayToFight_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114DelayToFight_StructInner;

typedef struct obj114DelayToFight_Struct {
    u8 pad0[0x5C];
    obj114DelayToFight_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114DelayToFight_Struct;
extern void obj114BlendMotion3();

void obj114DelayToFight(obj114DelayToFight_Struct *arg0, s32 arg1)
{
    obj114DelayToFight_StructInner *temp_a2 = arg0->unk5C;
    if (arg0->unk94--) {
        return;
    }
    temp_a2->unk78 = 1;
    gobjSetMidProc(arg0, obj114BlendMotion3);
}
