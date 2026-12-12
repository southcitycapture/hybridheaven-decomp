#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
void obj114WaitFlag13F(void *arg0, s32 arg1);
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
struct obj114BlendMotion23_StructC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj114BlendMotion23_StructC D_80258F0C;
extern u8 *gObj114Instance;

typedef struct obj114BlendMotion_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u8 *unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj114BlendMotion_Sub;
typedef struct obj114BlendMotion_Obj {
    u8 pad0[0x2C];
    obj114BlendMotion_Sub *unk2C;
} obj114BlendMotion_Obj;
typedef struct obj114BlendMotion_Ctl {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0x6A];
    s16 unk78;
    u8 pad7A[0x1A];
    s16 unk94;
} obj114BlendMotion_Ctl;
extern u8 gObj119Desc[];
extern u8 D_80258F88[];
extern f32 D_8025C590;
extern s32 D_801BBC30[];
extern void gobjCreateChild();

void obj114BlendMotion(u8 *arg0, obj114BlendMotion_Obj **arg1) {
    obj114BlendMotion_Ctl *s0;
    s32 i;
    obj114BlendMotion_Obj **p;
    u8 *a3;
    f32 k;

    s0 = *(obj114BlendMotion_Ctl **)(arg0 + 0x5C);
    gObj114Instance = arg0;
    if (objMotionStep((s32)arg1, s0, *(obj114BlendMotion16_StructGlobal *)&D_80258F0C, 10) == 0) {
        motionPlay(arg1, s0);
        k = 0.0109999999f;
        (*arg1)->unk2C->unk18 = k;
        (*arg1)->unk2C->unk1C = k;
        (*arg1)->unk2C->unk20 = k;
        gobjCreateChild(D_801BBC30[1], gObj119Desc);
        i = 1;
        p = arg1 + 1;
        a3 = D_80258F88;
        if (s0->unkC >= 2) {
            a3 = (u8 *)((u32)D_80258F88 | 0x40000000);
            do {
                i++;
                p++;
                p[-1]->unk2C->unk24 = p[-1]->unk2C->unk24 | 0x100;
                p[-1]->unk2C->unk30 = a3;
                p[-1]->unk2C->unk48 = 0xFF;
                p[-1]->unk2C->unk49 = 0x96;
                p[-1]->unk2C->unk4A = 0x96;
                p[-1]->unk2C->unk4B = 0xFF;
            } while (i < s0->unkC);
        }
        s0->unk78 = 1;
        *(s16 *)(arg0 + 0x94) = 0x90;
        gobjSetMidProc(arg0, (void *)obj114WaitFlag13F);
    }
}
