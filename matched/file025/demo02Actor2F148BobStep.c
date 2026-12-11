#include "common.h"

extern f32 D_801DB3F4;
extern f32 D_801DB3F8;
extern f32 D_801DB3FC;
extern f32 D_801DB400;
extern s32 gobjCollectDobjs(void *);
struct demo02Actor2F148BobStep_Struct3 { u8 pad[8]; f32 unk8; };
struct demo02Actor2F148BobStep_StructB { u8 pad[0x2C]; struct demo02Actor2F148BobStep_Struct3 *unk2C; };
struct demo02Actor2F148BobStep_StructA { u8 pad[0x24]; struct demo02Actor2F148BobStep_StructB *unk24; };
extern void D_801D4008(s32);
void demo02Actor2F148BobStep(struct demo02Actor2F148BobStep_StructA *arg0) {
    f32 t;

    t = D_801DB3F8;
    D_801DB3F8 += D_801DB3FC;
    D_801DB3FC -= D_801DB400;
    if ((t * D_801DB3F8) < 0.0f) {
        if (D_801DB3F8 < 0.0f) {
            D_801DB3FC = (-0.150000006f);
            D_801DB400 = (-0.0149999997f);
        } else {
            D_801DB3FC = 0.150000006f;
            D_801DB400 = 0.0149999997f;
        }
    }
    gobjCollectDobjs((s32)arg0);
    arg0->unk24->unk2C->unk8 = D_801DB3F8 + D_801DB3F4;
}
