#include "common.h"
extern s32 D_8013A334(f32 *, s32, s32, s32);
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;
extern u8 D_801BBF7C[];
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern struct obj114BlendMotion16_StructGlobal D_80258F48;
extern s8 D_8025C704;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objTurnToPlayer(s32, s16);
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 obj114FightUpdate();
extern void obj114BlendMotion3();
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;


typedef struct obj114CamLine370_StructNode {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} obj114CamLine370_StructNode;
typedef struct obj114CamLine370_StructMid {
    u8 pad[0x2C];
    obj114CamLine370_StructNode *node;
} obj114CamLine370_StructMid;
typedef struct obj114CamLine370_Struct {
    u8 pad[0x24];
    obj114CamLine370_StructMid *mid;
    u8 pad28[8];
    s32 flags;
    u8 pad34[0x28];
    obj114BlendMotion5_StructInner *inner;
    u8 pad60[0x34];
    s16 timer;
    u8 pad96[6];
    s32 oldFlags;
} obj114CamLine370_Struct;
typedef struct obj114CamLine370_StructGlobal {
    u8 pad[0x368];
    f32 x, y, z;
} obj114CamLine370_StructGlobal;
extern s32 colLineTestEnemy(f32, f32, f32, f32, f32, f32);
extern void camShakeStart(f32, s32, s32, f32, f32);
extern void obj114BlendMotion10();
void obj114CamLine47F();
void obj114BlendMotion19();
extern f32 B_8002FC20(f32, f32);
extern const u8 D_8025C16C[];
extern f32 D_8025C5AC;
extern u8 D_8025C6F4[];

void obj114CamLine370(obj114CamLine370_Struct *arg0, s32 arg1) {
    obj114BlendMotion5_StructInner *sp84;
    f32 sp78[3];
#define N (arg0->mid->node)
#define GX (((obj114CamLine370_StructGlobal *)&gGameWork)->x)
#define GZ (((obj114CamLine370_StructGlobal *)&gGameWork)->z)
    f32 x, z;
    f32 sine;

    sp84 = arg0->inner;
    if (obj114FightUpdate() == 0 && objMotionStep(arg1, sp84, D_80258F48, 10) == 0) {
        motionPlay(arg1, sp84);
        if (!(arg0->oldFlags & 0x88)) {
            sine = mathSinTbl13(N->angle);
            if (colLineTestEnemy(N->x, N->y + 20.0f, N->z,
                    sine * 50.0f + N->x,
                    N->y + 20.0f,
                    mathCosTbl13(N->angle) * 50.0f + N->z)) {
                if ((GX - N->x) * (GX - N->x) + (GZ - N->z) * (GZ - N->z) > 1600.0f) {
                    D_8013A334(sp78, arg1, (s32)sp84, 6);
                    x = N->x;
                    z = N->z;
                    sine = B_8002FC20(x * x + z * z, x);
                    camera_changeEX(D_8025C16C, 0x370, arg0, 0, 1, 4.0f,
                        (x = N->x) / sine * -150.0f + x, 230.0f,
                        (z = N->z) / sine * -150.0f + z, 4294967296.0f,
                        sp78[0], sp78[1], sp78[2], 0.0f, 35.0f, -1, -1);
                    D_8025C704 = 0;
                    if (*(s32 *)D_801BBF7C == *(s32 *)D_8025C6F4) {
                        gobjSetMidProc(arg0, obj114BlendMotion10);
                        return;
                    }
                }
            }
            if (arg0->flags & 0x50) {
                sp84->unk78 = 1;
                sndPlayPositional(N->x, N->y, *(s32 *)&N->z, 0x337, (1.2000000476837158f), 1.0f);
                camShakeStart(2.0f, 0, 30, 0.7f, 5.0f);
                gobjSetMidProc(arg0, obj114CamLine47F);
                return;
            }
        }
        arg0->oldFlags = arg0->flags;
        if (objPlayerWithinXZ(arg0, 54.0f) == 0) {
            objTurnToPlayer(arg0, 0x80);
        }
        if (arg0->timer-- == 0) {
            sp84->unk78 = 1;
            gobjSetMidProc(arg0, obj114BlendMotion19);
            return;
        }
        if (objPlayerWithinXZ(arg0, 162.0f) == 0) {
            sp84->unk78 = 0;
            gobjSetMidProc(arg0, obj114BlendMotion3);
        }
    }
}
