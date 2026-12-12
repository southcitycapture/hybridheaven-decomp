#include "common.h"
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
extern struct obj066ChildACamReturn_Struct gGameWork;
extern s32 D_8025A2D4;
extern s32 D_8025A2D8;
extern void gobjSetMidProc(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 evtFlagTest(s32);
extern s32 motionModelSetRotY(void *, u16);
typedef struct obj066Init_Struct4 {
    s32 w[4];
} obj066Init_Struct4;

typedef struct obj066ChildAWaitFlag7D_StructC {
    u16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    u16 unk2C;
} obj066ChildAWaitFlag7D_StructC;
typedef struct obj066ChildAWaitFlag7D_StructR {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[9];
    obj066ChildAWaitFlag7D_StructC *unk2C;
} obj066ChildAWaitFlag7D_StructR;
typedef struct obj066ChildAWaitFlag7D_StructP {
    u16 *unk0;
    s32 *unk4;
} obj066ChildAWaitFlag7D_StructP;
typedef struct obj066ChildAWaitFlag7D_StructG {
    u8 pad[0x984];
    obj066ChildAWaitFlag7D_StructP *unk984;
} obj066ChildAWaitFlag7D_StructG;
typedef struct obj066ChildAWaitFlag7D_StructD {
    u8 pad[0x1E8];
    f32 f[6];
} obj066ChildAWaitFlag7D_StructD;
extern obj066ChildAWaitFlag7D_StructG D_80171CF0;
extern u8 D_80253980[];
extern obj066Init_Struct4 D_802541C4;
extern f32 D_80259728__load;
extern f32 D_8025972C__load;
extern f32 D_80259730__load;
extern f32 D_80259734__load;
extern f32 D_80259738__load;
extern f32 D_8025973C__load;
extern s32 motionModelBlend(void *, void *, u16);
extern s32 D_801512CC(void *, f32, f32, f32);
void obj066ChildACamReturn(s32 arg0, s32 arg1);
extern obj066ChildAWaitFlag7D_StructR *dobjCreateChild(s32, void *, void *);

void obj066ChildAWaitFlag7D(u8 *arg0, void **arg1) {
    obj066Init_Struct4 sp20;
    obj066ChildAWaitFlag7D_StructR *r;
    obj066ChildAWaitFlag7D_StructC *c;

    if (evtFlagTest(0x7D) != 0) {
        ((obj066ChildAWaitFlag7D_StructD *)&gGameWork)->f[0] = D_80259728__load;
        ((obj066ChildAWaitFlag7D_StructD *)&gGameWork)->f[1] = D_8025972C__load;
        ((obj066ChildAWaitFlag7D_StructD *)&gGameWork)->f[2] = D_80259730__load;
        ((obj066ChildAWaitFlag7D_StructD *)&gGameWork)->f[3] = D_80259734__load;
        ((obj066ChildAWaitFlag7D_StructD *)&gGameWork)->f[4] = D_80259738__load;
        ((obj066ChildAWaitFlag7D_StructD *)&gGameWork)->f[5] = D_8025973C__load;
        motionModelBlend(D_8025A2D4, D_80253980, 0xA);
        *(s16 *)(arg0 + 0x92) = 0;
        D_801512CC(D_8025A2D8, -760.3f, 0, -6.1f);
        motionModelSetRotY(D_8025A2D8, 0x1800);
        sp20 = D_802541C4;
        gobjCollectDobjs((void *)D_8025A2D8);
        r = dobjCreateChild(D_8025A2D8, arg1[0x30 / 4], &sp20);
        r->unk2C->unk28 = *D_80171CF0.unk984->unk4;
        r->unk2C->unk0 = D_80171CF0.unk984->unk0[0];
        r->unk2C->unk2C = D_80171CF0.unk984->unk0[1];
        r->unk2C->unk4 = 0.0f;
        r->unk2C->unk8 = 0.0f;
        r->unk2C->unkC = 0.0f;
        r->unk2C->unk12 = 0;
        r->unk2C->unk18 = 10.0f;
        r->unk2C->unk1C = 10.0f;
        r->unk2C->unk20 = 10.0f;
        c = r->unk2C;
        c->unk24 = c->unk24 | 0x40015;
        r->unk22 = 1;
        gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, (void *)obj066ChildACamReturn);
    }
}
