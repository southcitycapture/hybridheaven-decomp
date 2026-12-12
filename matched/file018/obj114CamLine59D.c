#include "common.h"
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
extern obj114CamLine47F_StructA *D_801BBCD8;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 D_80258FD8;
extern s8 D_8025C704;
extern u32 D_8025C708;
extern f32 D_8025C70C;
extern f32 D_8025C714;
extern f32 gObj114Node6X;
extern f32 gObj114Node6Y;
extern f32 gObj114Node6Z;
extern u8 D_8025C7E8;
#define LQ(p,l) p##_##l
#define LP(p,l) LQ(p,l)
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 objTurnToPlayer(s32, s16);
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);


void obj114CamLine5AE();

typedef struct obj114CamLine59D_StructN {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114CamLine59D_StructN;
typedef struct obj114CamLine59D_StructM {
    u8 pad0[0x2C];
    obj114CamLine59D_StructN *unk2C;
} obj114CamLine59D_StructM;
typedef struct obj114CamLine59D_StructB {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine59D_StructB;
typedef struct obj114CamLine59D_Struct {
    u8 pad0[0x24];
    obj114CamLine59D_StructM *unk24;
    u8 pad28[0x34];
    obj114CamLine59D_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine59D_Struct;

extern const u8 D_8025C414[];
extern s32 D_8013A334(f32 *, s32, s32, s32);

void obj114CamLine59D(obj114CamLine59D_Struct *arg0, s32 arg1) {
    f32 temp_fv0;
    f32 temp_fv1;
    u16 v;
    obj114CamLine59D_StructB *sp80;
    f32 sp74[3];
    f32 var_fa1;
    f32 var_ft4;
    obj114CamLine47F_StructA *p;

    sp80 = arg0->unk5C;
    D_80258FD8 = 0;
    D_8025C708 = 0;
    if (objMotionStep(arg1, sp80, D_80258F3C, 0xA) != 0) {
        return;
    }
    {
        motionPlay(arg1, sp80);
        v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(D_8025C70C - arg0->unk24->unk2C->unk4, D_8025C714 - arg0->unk24->unk2C->unkC)) & 0x1FFF;
        if (D_8025C7E8 != 0) {
            sp80->unk78 = 1;
            arg0->unk90 = 0x20;
            gobjSetMidProc(arg0, obj114CamLine5AE);
            return;
        }
        if ((v < 0x200) || ((v >= 0x1E01) && (v < 0x1FFF))) {
            sp80->unk78 = 1;
            arg0->unk90 = 0x20;
            D_8013A334(sp74, arg1, (s32)sp80, 6);
            gObj114Node6X = sp74[0];
            gObj114Node6Y = sp74[1];
            gObj114Node6Z = sp74[2];
            p = D_801BBCD8;
            temp_fv0 = p->unk2C->f[0];
            if (temp_fv0 < gObj114Node6X) {
                var_ft4 = -(temp_fv0 - gObj114Node6X);
            } else {
                var_ft4 = temp_fv0 - gObj114Node6X;
            }
            temp_fv1 = p->unk2C->f[2];
            if (temp_fv1 < gObj114Node6Z) {
                var_fa1 = -(temp_fv1 - gObj114Node6Z);
            } else {
                var_fa1 = temp_fv1 - gObj114Node6Z;
            }
            if ((var_fa1 + var_ft4) > 50.0f) {
                D_8025C704 = 0;
                camera_changeEX(D_8025C414, 0x59D, arg0, 0, 1, 4.0f, p->unk2C->f[0], p->unk2C->f[1], p->unk2C->f[2], 4294967296.0f, gObj114Node6X, gObj114Node6Y, gObj114Node6Z, 0.0f, 35.0f, -1, -1);
            }
            gobjSetMidProc(arg0, obj114CamLine5AE);
        }
        objTurnToPlayer(arg0, 0x80);
    }
}
