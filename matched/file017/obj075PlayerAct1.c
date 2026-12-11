#include "common.h"
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj075PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj075PlayerAct1_Struct;
typedef struct obj075PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj075PlayerAct1_Struct_Cam;
typedef struct obj075PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj075PlayerAct1_Struct_Cam *unk2C;
} obj075PlayerAct1_Struct_Holder;
struct obj075WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj075WaitFlag138_Struct {
    u8 pad0[4];
    struct obj075WaitFlag138_StructInner *unk4;
};
void obj075WaitFlag138(s32 arg0, struct obj075WaitFlag138_Struct *arg1);


extern obj075PlayerAct1_Struct_Holder *D_801BBCD0;
extern obj075PlayerAct1_Struct_Holder *D_801BBCD8;
extern f32 D_8025D2DC;
extern s32 func_801C2F0C(u16, void *);
extern void func_801FBB20(void);

void obj075PlayerAct1(obj075PlayerAct1_Struct *arg0, s32 arg1) {
    s32 status;
    f32 sine;

    sine = func_8001EAD0(D_801BBCD0->unk2C->unk12);
    status = D_801C3DC8(arg0, (f32)(D_801BBCD0->unk2C->unk4 - sine * 40.0),
                   D_801BBCD0->unk2C->unk8 + 20.0f,
                   (f32)(D_801BBCD0->unk2C->unkC - func_8001EB64(D_801BBCD0->unk2C->unk12) * 40.0),
                   D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 17.0f,
                   D_801BBCD0->unk2C->unkC, 0.200000003f, 35.0f);
    if (status == 0) {
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10firedemo.c", 0x488, arg0, 2, 1, 0.0f,
                      D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f,
                      D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk74 = 0;
        func_801C2F0C(1, 0);
        func_801FBB20();
        gobjSetMidProc(arg0, (void *)obj075WaitFlag138);
    }
}
