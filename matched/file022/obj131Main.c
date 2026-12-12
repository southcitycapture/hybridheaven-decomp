#include "context.h"

typedef struct obj131Main_Sub {
    u8 pad0[0x63];
    u8 unk63;
} obj131Main_Sub;

typedef struct obj131Main_Glob {
    u8 pad0[0xDC];
    obj131Main_Sub *unkDC;
    u8 pad1[0xBA2 - 0xE0];
    u8 unkBA2;
} obj131Main_Glob;

typedef struct obj131Main_Obj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    u16 *unk38;
} obj131Main_Obj;

extern s32 objStructStart(void *arg0, void *arg1);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void objCommonHumanDestruct();
extern void humanoidPre();
extern void humanoidAft();
extern void obj131StartScript();

void obj131Main(void *arg0, s32 arg1) {
    obj131Main_Glob *g = (obj131Main_Glob *)&gGameWork;
    obj131Main_Obj *obj = arg0;

    g->unkBA2 = 1;
    if (g->unkDC->unk63 != 0 && objStructStart(arg0, objCommonHumanDestruct) != 0) {
        obj->unk18 = humanoidPre;
        obj->unk20 = humanoidAft;
        modelCreate(obj, obj->unk38[1], 2, 3, obj131StartScript);
    }
}
