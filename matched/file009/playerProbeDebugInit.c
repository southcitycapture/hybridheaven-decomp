#include "context.h"
extern s32 gobjCollectDobjs(void *);

struct playerProbeDebugInit_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct playerProbeDebugInit_Node {
    u8 pad[0x30];
    struct playerProbeDebugInit_Obj *unk30;
};
struct playerProbeDebugMain_Node;
void playerProbeDebugMain(s32 arg0, struct playerProbeDebugMain_Node **arg1);
extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern u16 D_801E0BE4[];
extern u16 D_801E0C24[];
extern f32 D_801E3020;

void playerProbeDebugInit(void *arg0, struct playerProbeDebugInit_Node **arg1) {
    extern void gobjSetMidProc(void *, void *);
    s8 i;
    u16 *p;
    f32 k;

    for (i = 0; i < 0x10; i++) {
        dobjCreate(arg0, D_801E0BE4);
    }
    gobjCollectDobjs(arg0);
    for (i = 0; i < 0x10; i++) {
        p = (u16 *)((u8 *)D_801E0C24 + i * 6);
        objSetDobjKindModel(arg0, i, p[0], p[1]);
    }
    k = 0.00100000005f;
    for (i = 0; i < 0x10; i++) {
        arg1[i]->unk30->unk18 = k;
        arg1[i]->unk30->unk1C = k;
        arg1[i]->unk30->unk20 = k;
        arg1[i]->unk30->unk12 = 0;
    }
    gobjSetMidProc(arg0, playerProbeDebugMain);
}
