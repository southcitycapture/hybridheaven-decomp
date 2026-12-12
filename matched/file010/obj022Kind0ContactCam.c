#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern s32 D_8013A334(f32 *, s32, void *, s32);
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern s32 D_801F3C90(void *, f32, f32, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void *D_8021AFE4;
extern s32 gobjCreateChild();
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern void plVecAdd(f32 *, f32 *, f32 *);
extern void lightSetAmbient(s32, s32, s32, s32);
extern void lightSetColor(s32, s32, s32, s32);
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
void obj022VecDiff(obj022VecDiff_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
struct obj022Kind0CamRise_C { u8 pad0[0x50]; f32 unk50; };
struct obj022Kind0CamRise_D { u8 pad0[0x24]; struct obj022CheckContact_Node *unk24; u8 pad1[0x14]; s16 unk3C; u8 pad2[0x1E]; struct obj022Kind0CamRise_C *unk5C; };
void obj022Kind0CamRise(struct obj022Kind0CamRise_D *arg0, s32 arg1);


typedef struct obj022Kind0ContactCam_StructPos {
    u8 pad0[4];
    union { f32 f; s32 i; } x;
    f32 y;
    f32 z;
    u8 pad10[2];
    u16 angle;
} obj022Kind0ContactCam_StructPos;

typedef struct obj022Kind0ContactCam_StructMid {
    u8 pad0[0x2C];
    obj022Kind0ContactCam_StructPos *pos;
} obj022Kind0ContactCam_StructMid;

typedef struct obj022Kind0ContactCam_StructObj {
    u8 pad0[0x24];
    obj022Kind0ContactCam_StructMid *mid;
    u8 pad28[0x34];
    void *data;
    u8 pad60[0x30];
    s16 timer;
} obj022Kind0ContactCam_StructObj;

extern u8 D_80216E68[];
void obj022Kind0ContactCam(obj022Kind0ContactCam_StructObj *arg0, s32 arg1) {
    void *data;
    obj022VecDiff_Struct vec;
    obj022VecDiff_Struct vec2;
    obj022VecDiff_Struct vec3;
    f32 y;

    data = arg0->data;
    arg0->timer += 10;
    if (arg0->timer >= 80) {
        arg0->timer = 80;
    }
    lightSetColor(0, arg0->timer & 0xFF, 0, 0);
    lightSetAmbient(0, 20, 20, 50);
    D_8013A334(&vec.unk0, arg1, data, 6);
    y = (0.15f);
    if (D_801F3C90(arg0, 0.3f, y,
                   ((obj022Kind0ContactCam_StructPos *)D_801BBCD0->unk2C)->x.i,
                   ((obj022Kind0ContactCam_StructPos *)D_801BBCD0->unk2C)->y + 25.0f,
                   ((obj022Kind0ContactCam_StructPos *)D_801BBCD0->unk2C)->z, y,
                   vec.unk0, vec.unk4, vec.unk8, y, 30.0f) != 0) {
        obj022VecDiff(&vec2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 10.0f);
        mathRotVecEuler(0, arg0->mid->pos->angle, 0, &vec2.unk0, &vec2.unk4, &vec2.unk8);
        mathRotVecEuler(0, 0x31C, 0, &vec2.unk0, &vec2.unk4, &vec2.unk8);
        y = arg0->mid->pos->y + 8.0f;
        vec2.unk0 += arg0->mid->pos->x.f;
        vec2.unk4 += y;
        vec2.unk8 += arg0->mid->pos->z;
        obj022VecDiff(&vec3, vec2.unk0, vec2.unk4, vec2.unk8,
                      arg0->mid->pos->x.f, y, arg0->mid->pos->z);
        mathRotVecEuler(0, 0x5B, 0, &vec3.unk0, &vec3.unk4, &vec3.unk8);
        plVecAdd(&vec2.unk0, &vec3.unk0, &vec3.unk0);
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x6CF,
                      arg0, 0, 1, 3.0f, vec2.unk0, vec2.unk4, vec2.unk8, 3.0f,
                      vec3.unk0, vec3.unk4 - 2.0f, vec3.unk8, 0.0f, 35.0f, -1, -1);
        D_8021AFE4 = (void *)gobjCreateChild(arg0, D_80216E68);
        gobjSetMidProc(arg0, (s32)obj022Kind0CamRise);
    }
}
