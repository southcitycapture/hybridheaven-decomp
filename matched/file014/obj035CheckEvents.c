#include "common.h"
extern u16 D_801BBBF4;
extern s32 D_801BBCD0;
extern s16 D_8024AB46;
extern void gobjSetMidProc(void *, void *);
extern s32 func_80133A24(s32);
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj035CamLine496_Sub;
typedef struct {
    u8 pad0[0x2C];
    obj035CamLine496_Sub *unk2C;
} obj035CamLine496_Mid;
extern void playerDamageRequestAngle(s16, f32, f32, s16);


struct obj035CheckEvents_StructS {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct obj035CheckEvents_StructM {
    u8 pad0[0x2C];
    struct obj035CheckEvents_StructS *unk2C;
};
struct obj035CheckEvents_StructO {
    u8 pad0[0x24];
    struct obj035CheckEvents_StructM *unk24;
};
extern s32 func_80150584();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void obj035Sound();
extern void obj035EventToSetFlag4D();
extern void obj035EventToMotion12();
extern s32 D_80127430(f32, f32, f32, u16, f32, f32);

s32 obj035CheckEvents(struct obj035CheckEvents_StructO *arg0) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    struct obj035CheckEvents_StructS *v1;
    obj035CamLine496_Sub *v0;
    f32 sp28;
    f32 fv0;
    f32 fv1;
    f32 fa0;
    f32 ft4;

    if (func_80150584() != 0) {
        gobjSetMidProc(arg0, obj035EventToMotion12);
        return 1;
    }
    if (((obj035CamLine496_Mid *)D_801BBCD0)->unk2C->unk8 < -136.0f && func_80133A24(0x4D) == 0 && D_801BBBF4 == 0xD) {
        gobjSetMidProc(arg0, obj035EventToSetFlag4D);
        return 1;
    }
    if (func_80133A24(0x68) != 0) {
        gobjSetMidProc(arg0, obj035Sound);
        return 1;
    }
    sp34 = func_8001EAD0(arg0->unk24->unk2C->unk12);
    sp38 = func_8001EAD0(arg0->unk24->unk2C->unk12);
    sp3C = func_8001EB64(arg0->unk24->unk2C->unk12);
    fv0 = func_8001EB64(arg0->unk24->unk2C->unk12);
    v0 = ((obj035CamLine496_Mid *)D_801BBCD0)->unk2C;
    v1 = arg0->unk24->unk2C;
    ft4 = v1->unkC;
    fv1 = v0->unkC;
    fa0 = v0->unk4;
    sp28 = v1->unk4;
    if ((((fv1 - ((fv0 * 20.0f) + ft4)) * (fv1 - (ft4 + (sp3C * 20.0f)))) + ((fa0 - (sp28 + (sp38 * 20.0f))) * (fa0 - (sp28 + (sp34 * 20.0f))))) < 400.0f) {
        D_80127430(sp28, v1->unk8, ft4, 0x6BD, 1.2f, 1.0f);
        playerDamageRequestAngle(arg0->unk24->unk2C->unk12, 2.0f, 2.0f, D_8024AB46);
    }
    return 0;
}
