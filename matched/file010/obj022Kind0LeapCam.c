#include "context.h"

extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern void plVecAdd(f32 *, f32 *, f32 *);
extern u8 D_80218A0C[];
extern u8 obj022Kind0Land[];

typedef struct obj022Kind0LeapCam_Struct {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x14];
    u16 unk3C;
} obj022Kind0LeapCam_Struct;

void obj022Kind0LeapCam(obj022Kind0LeapCam_Struct *arg0, s32 arg1) {
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;

    if (arg0->unk3C-- == 0) {
        obj022VecDiff((obj022VecDiff_Struct *)&sp74, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 90.0f);
        mathRotVecEuler(0, ((u16 *)arg0->unk24->unk2C)[9], 0, &sp74, &sp78, &sp7C);
        mathRotVecEuler(0, 0xFFBC, 0, &sp74, &sp78, &sp7C);
        obj022GetHomePos((void *)arg0, (obj022GetHomePos_Out *)&sp68);
        sp6C = D_801BBCD0->unk2C->unk8;
        plVecAdd(&sp74, &sp68, &sp74);
        sp78 = sp78 + 6.0f;
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x7B2, arg0, 0, 1, 3.0f, sp74, sp78, sp7C, 3.0f, sp68, sp6C - 2.0f, sp70, 0.0f, 50.0f, -1, -1);
        { extern void gobjClearDobjLights(); gobjClearDobjLights(arg0); }
        gobjSetMidProc(arg0, (s32)obj022Kind0Land);
    }
}
