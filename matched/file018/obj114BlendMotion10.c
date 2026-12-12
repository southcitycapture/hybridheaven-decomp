#include "common.h"
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
typedef struct obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj;
s32 obj114FightUpdate2(obj114FightUpdate2_StructObj *arg0);
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
extern void func_80020744(s32);
extern s32 func_8012A7F4(void *, f32, f32, s16);
extern s32 func_8012CE9C(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern void func_801300B0(f32, s32, s32, f32, f32);
void obj114BlendMotion10();
void obj114CamLine47F();
void func_802475F0();

typedef struct obj114BlendMotion10_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion10_StructInner;

typedef struct obj114BlendMotion10_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion10_StructInner *unk5C;
} obj114BlendMotion10_Struct;

typedef struct obj114BlendMotion10_StructNode {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj114BlendMotion10_StructNode;

typedef struct obj114BlendMotion10_StructMid {
    u8 pad0[0x30];
    obj114BlendMotion10_StructNode *unk30;
} obj114BlendMotion10_StructMid;

typedef struct obj114BlendMotion10_StructGlobal {
    u8 pad0[0x24];
    obj114BlendMotion10_StructMid *unk24;
} obj114BlendMotion10_StructGlobal;

extern obj114BlendMotion16_StructGlobal D_80258F54;
extern u8 D_8025C6FB;
extern s8 D_8025C6F9;
extern u8 D_8025C6F4[];
extern s32 func_801268F4(s32);

void obj114BlendMotion10(arg0, arg1)
    obj114BlendMotion10_Struct *arg0;
    s32 arg1;
{
    obj114BlendMotion10_StructInner *inner;

    inner = arg0->unk5C;
    do {
        if (obj114FightUpdate2((obj114FightUpdate2_StructObj *)arg0) != 0) {
            break;
        }
        if (func_8012CE9C(arg1, inner, D_80258F54, 10) != 0) {
            break;
        }
        func_80010550(arg1, inner);
        if (arg0->unk30 & 8) {
            D_8025C6FB += 1;
            func_801300B0(2.0f, 0, 30, 0.7f, 5.0f);
            func_80020744(0x235);
            D_8025C6F9 = 1;
            if (D_8025C6FB == 4) {
                inner->unk78 = 1;
                func_801268F4(0);
                gobjSetMidProc(arg0, (void *)func_802475F0);
            } else {
                inner->unk78 = 1;
                gobjSetMidProc(arg0, (void *)obj114CamLine47F);
            }
        } else {
            func_8012A7F4(arg0,
                (*(obj114BlendMotion10_StructGlobal **)D_8025C6F4)->unk24->unk30->unk4,
                (*(obj114BlendMotion10_StructGlobal **)D_8025C6F4)->unk24->unk30->unkC,
                0x80);
        }
    } while (0);
}
