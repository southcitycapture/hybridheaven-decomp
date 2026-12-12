#include "common.h"
extern u16 D_8038A8F8;
extern void gobjSetMidProc(void *, void *);
extern s32 gobjCollectDobjs(void *);
struct effectDestroy_Sub {
    u8 pad[0x2C];
    u16 unk2C;
};
struct effectDestroy_Struct {
    u8 pad[0xC];
    struct effectDestroy_Sub *unkC;
};
void effectDestroy(struct effectDestroy_Struct *arg0, s32 arg1);
struct effectAuraMain_Inner {
    u8 pad0[0x2C];
    u16 unk2C;
};
struct effectAuraMain_Ctx {
    u8 pad0[0xC];
    struct effectAuraMain_Inner *unkC;
    u8 pad10[0x68];
    u8 unk78[4];
    u8 unk7C[4];
    u8 unk80[4];
    u8 unk84[4];
    u8 pad88[8];
    u16 unk90;
    u16 unk92;
};
void effectAuraMain(struct effectAuraMain_Ctx *arg0, void **arg1);

extern s32 effectCreateDobjsFromKind();
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern void func_801CD924(u8, u8, u8, f32);

struct effectAuraInit_Struct_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct effectAuraInit_Struct_Mid {
    u8 pad0[0x30];
    struct effectAuraInit_Struct_Sub *unk30;
};
struct effectAuraInit_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x19];
    u8 unk94;
};

void effectAuraInit(struct effectAuraInit_Struct *arg0, struct effectAuraInit_Struct_Mid **arg1) {
    f64 scale;
    s8 sp37;
    s32 i;
    struct effectAuraInit_Struct_Sub *p;

    sp37 = 0;
    arg0->unk94 = 1;
    if (effectCreateDobjsFromKind(arg0, 0x371, 1, &sp37) != 0) {
        gobjSetMidProc(arg0, effectDestroy);
    }
    objTexAnimStartRoot(arg0, 0x371, 0, 1.0f, 1);
    gobjCollectDobjs(arg0);
    scale = 0.45;
    i = 0;
    if (arg0->unk94 > 0) {
    do {
        p = arg1[i]->unk30;
        p->unk18 = (f32) (p->unk18 * scale);
        p->unk1C = (f32) (p->unk1C * 2.5);
        p->unk20 = (f32) (p->unk20 * scale);
        i++;
    } while (i < arg0->unk94);
    }
    func_801CD924(arg0->unk78, arg0->unk79, arg0->unk7A, 0.8f);
    D_8038A8F8 = 0;
    gobjSetMidProc(arg0, effectAuraMain);
}
