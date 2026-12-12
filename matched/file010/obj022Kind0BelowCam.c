#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern s32 D_8013A334(f32 *, s32, void *, s32);
extern s32 D_801F3C90(void *, f32, f32, s32, f32, f32, f32, f32, f32, f32, f32, f32);
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
typedef struct obj022Kind1Sub0FacePlayer_StructPos {
    u8 pad[4];
    s32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1Sub0FacePlayer_StructPos;
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
void gobjSetMidProc(void *, s32);                    /* extern */
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
void obj022VecDiff(obj022VecDiff_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
typedef struct obj022Kind0Leap_Pos { u8 pad[0x12]; u16 unk12; } obj022Kind0Leap_Pos;
typedef struct obj022Kind0Leap_Mid { u8 pad[0x2C]; obj022Kind0Leap_Pos *unk2C; } obj022Kind0Leap_Mid;
typedef struct obj022Kind0Leap_Obj {
    u8 pad0[0x24];
    obj022Kind0Leap_Mid *unk24;
    u8 pad1[0x10];
    s32 unk38;
    s16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} obj022Kind0Leap_Obj;
void obj022Kind0Leap(obj022Kind0Leap_Obj *arg0, volatile s32 arg1);


union obj022Kind0BelowCam_Union { s32 i; f32 f; };
struct obj022Kind0BelowCam_StructPos {
    u8 pad0[4];
    union obj022Kind0BelowCam_Union u4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
};
struct obj022Kind0BelowCam_StructMid {
    u8 pad0[0x2C];
    struct obj022Kind0BelowCam_StructPos *unk2C;
};
struct obj022Kind0BelowCam_StructQ {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind0BelowCam_StructObj {
    u8 pad0[0x24];
    struct obj022Kind0BelowCam_StructMid *unk24;
    u8 pad28[0x34];
    struct obj022Kind0BelowCam_StructQ *unk5C;
};
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj022Kind0BelowCam(struct obj022Kind0BelowCam_StructObj *arg0, s32 arg1) {
    struct obj022Kind0BelowCam_StructQ *sp8C;
    f32 a[3];
    f32 b[3];
    f32 c[3];
    f32 t;
    obj022Kind1Sub0FacePlayer_StructPos *pos;

    sp8C = arg0->unk5C;
    D_8013A334(a, arg1, sp8C, 6);
    t = (0.15f);
    pos = POS;
    if (D_801F3C90(arg0, 0.1f, t, pos->unk4, pos->unk8 + 25.0f, pos->unkC, t, a[0], a[1], a[2], t, 50.0f) != 0) {
        sp8C->unk78 = 1;
        obj022VecDiff((obj022VecDiff_Struct *)b, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 17.0f);
        mathRotVecEuler(0, arg0->unk24->unk2C->unk12, 0, &b[0], &b[1], &b[2]);
        mathRotVecEuler(0, 0xD55, 0, &b[0], &b[1], &b[2]);
        arg1 = (s32)arg0->unk24->unk2C;
        t = ((struct obj022Kind0BelowCam_StructPos *)arg1)->unk8 + 14.0f;
        b[0] += ((struct obj022Kind0BelowCam_StructPos *)arg1)->u4.f;
        b[1] += t;
        b[2] += arg0->unk24->unk2C->unkC;
        obj022VecDiff((obj022VecDiff_Struct *)c, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 15.0f);
        mathRotVecEuler(0, arg0->unk24->unk2C->unk12, 0, &c[0], &c[1], &c[2]);
        c[0] += arg0->unk24->unk2C->u4.f;
        c[1] += arg0->unk24->unk2C->unk8;
        c[2] += arg0->unk24->unk2C->unkC;
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x780, arg0, 0, 1, 3.0f, b[0], b[1], b[2], 3.0f, c[0], c[1], c[2], 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, (s32)obj022Kind0Leap);
    }
}
