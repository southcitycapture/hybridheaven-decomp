#include "context.h"

extern u8 D_80171CF0[];
extern void demoActor57AAddChild();
extern u8 D_801CFF24[];

struct demoActor57AWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern s32 gobjCollectDobjs(void *);
void demoActor57AWaitModel(struct demoActor57AWaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x57, 0);
        if (D_801DAF44 != 0) {
            gobjCollectDobjs(arg0);
            *(s32 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x30) + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x18);
            *(u16 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x30) + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x30) + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
            *(s32 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x24) + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x1C);
            *(u16 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x24) + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x24) + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
        }
        gobjSetMidProc(arg0, demoActor57AAddChild);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801CFF24);
}
