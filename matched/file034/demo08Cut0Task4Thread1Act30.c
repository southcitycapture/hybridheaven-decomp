#include "context.h"
typedef struct demo08Cut0Task4Thread1Act30_Float {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
} demo08Cut0Task4Thread1Act30_Float;

typedef struct demo08Cut0Task4Thread1Act30_Struct {
    u8 pad0[0x8];
    struct demo08Cut0Task4Thread1Act30_Struct *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act30_Struct *unk24;
    u8 pad2[0x4];
    demo08Cut0Task4Thread1Act30_Float *unk2C;
} demo08Cut0Task4Thread1Act30_Struct;

s32 demo08Cut0Task4Thread1Act30(s32 arg0, s32 arg1) {
    func_801CF450(1);
    ((demo08Cut0Task4Thread1Act30_Struct *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk4 = (-268.7f);
    ((demo08Cut0Task4Thread1Act30_Struct *)D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = (499.4f);
    func_801CC470(1, 0x0410000F, 0, 0x1000, 5.0f);
    func_801C0D04(4, 1);
    D_801E8DF8 = 0;
    return 0x1F;
}
