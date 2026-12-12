#include "context.h"
extern s32 D_801DAFE8;
struct demoActor57BHideSwapParts_Struct {
    u8 pad0[0x24];
    u8 *unk24;
    u8 pad1[0x30 - 0x28];
    u8 *unk30;
};
extern s32 gobjCollectDobjs(void *);
extern struct demoActor57BHideSwapParts_Struct gProcDobjs;

extern u8 D_80171CF0[];
extern void demoActor57BMain();
extern void objSetSeg9FromKind(void *a0, s32 a1, s32 a2);
extern void gobjSetMidProc(void *a0, void *a1);

struct demoActor57BWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

void demoActor57BWaitModel(struct demoActor57BWaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x57, 0);
        if (D_801DAFE8 != 0) {
            gobjCollectDobjs(arg0);
            *(s32 *)(*(s32 *)(gProcDobjs.unk30 + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x18);
            *(u16 *)(*(s32 *)(gProcDobjs.unk30 + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(gProcDobjs.unk30 + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
            *(s32 *)(*(s32 *)(gProcDobjs.unk24 + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x1C);
            *(u16 *)(*(s32 *)(gProcDobjs.unk24 + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(gProcDobjs.unk24 + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
        }
        gobjSetMidProc(arg0, demoActor57BMain);
        return;
    }
    gobjSetMidProc(arg0, demoActor57BWaitModel);
}
