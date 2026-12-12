#include "context.h"

extern s32 demoActorsWaiting();
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(void *, void *);
extern u8 D_801BC025[];
extern u8 D_801D33EC[];
struct demo02Actor2F148IsAtMotionFrame_Struct;
struct demo02Actor2F148CollapseStart_StructObject;
struct demo02Actor2F148BobStep_StructA;
extern struct demo02Actor2F148IsAtMotionFrame_Struct D_801E14B8;
extern u8 D_801E14A8;
extern struct demo02Actor2F148CollapseStart_StructObject *gProcDobjs[];
extern s32 gobjCollectDobjs(void *);
void demo02Actor2F148FadeStep(s32 arg0);
void demo02Actor2F148BobStep(struct demo02Actor2F148BobStep_StructA *arg0);

typedef struct { s32 unk0; s32 unk4; f32 unk8; } demo02Actor2F148Main_Struct0;
extern s32 motionBlendToAll(void *, void *, demo02Actor2F148Main_Struct0, u32);
extern void humanoidSetBodyMotion(void *, demo02Actor2F148Main_Struct0);
struct demo02Actor2F148Main_Struct1 { u8 pad[0x5C]; demo02Actor2F148Main_Struct0 unk5C; };
struct demo02Actor2F148Main_Struct3 { u8 pad[0x76]; u8 unk76; };
struct demo02Actor2F148Main_Struct2 { u8 pad[0x5C]; struct demo02Actor2F148Main_Struct3 *unk5C; };
struct demo02Actor2F148Main_Struct5 { u8 pad[0x2C]; struct demo02Actor2F148Main_Struct1 *unk2C; };
struct demo02Actor2F148Main_Struct4 { u8 pad[4]; struct demo02Actor2F148Main_Struct5 *unk4; };

void demo02Actor2F148Main(struct demo02Actor2F148Main_Struct2 *arg0, struct demo02Actor2F148Main_Struct4 *arg1) {
    demo02Actor2F148Main_Struct0 *p;
    struct demo02Actor2F148Main_Struct3 *q;
    if (D_801DB388 == 0) {
        if (demoActorsWaiting() != 0) {
            gobjSetMidProc(arg0, D_801D33EC);
            return;
        }
        if (gDemo02Actor2F148MotionSetReq != 0) {
            gobjCollectDobjs((s32)arg0);
            humanoidSetBodyMotion(gProcDobjs, *(demo02Actor2F148Main_Struct0 *)gDemo02Actor2F148MotionSetReq);
            q = arg0->unk5C;
            q->unk76 = 1;
            gDemo02Actor2F148MotionSetReq = 0;
        }
        p = (demo02Actor2F148Main_Struct0 *)gDemo02Actor2F148MotionBlendReq;
        if (p != 0) {
            if (motionBlendToAll(arg1, arg0->unk5C, *p, p->unk8) != 0) {
                gDemo02Actor2F148MotionBlendReq = 0;
            }
        } else {
            if (motionPlay(arg1, arg0->unk5C) != 0) {
                D_801DB37C = 1;
            } else {
                D_801DB37C = 0;
            }
            *(demo02Actor2F148Main_Struct0 *)&D_801E14B8 = arg1->unk4->unk2C->unk5C;
            *(demo02Actor2F148Main_Struct0 *)&D_801E14A8 = *(demo02Actor2F148Main_Struct0 *)(D_801BC025 + 3);
        }
        if (D_801DB384 != 0) {
            demo02Actor2F148FadeStep((s32)arg0);
        }
        if (D_801DB38C != 0) {
            demo02Actor2F148BobStep((struct demo02Actor2F148BobStep_StructA *)arg0);
        }
    }
}
