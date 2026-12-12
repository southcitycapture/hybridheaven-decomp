#include "common.h"
extern u8 gProcDobjs[];
typedef struct fxSpawnJointSpark_G { u8 pad[0x30]; u16 unk30; u8 pad2[0xB6E]; u16 unkBA0; } fxSpawnJointSpark_G;
extern fxSpawnJointSpark_G gGameWork;
typedef struct fxSpawnJointSpark_A { u8 pad[0xC]; u16 unkC; } fxSpawnJointSpark_A;
typedef struct fxSpawnJointSpark_Arg { u8 pad[0x5C]; fxSpawnJointSpark_A *unk5C; } fxSpawnJointSpark_Arg;
void fxSpawnJointSpark(fxSpawnJointSpark_Arg *arg0, f32 arg1);
extern s8 randInt(s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);


typedef struct fxCreatureDissolve_StructRender {
    u8 pad[0x18];
    f32 x, y, z;
    u32 flags;
    u8 pad28[8];
    u32 data;
    u8 pad34[0x14];
    u8 r, g, b, a;
} fxCreatureDissolve_StructRender;
typedef struct fxCreatureDissolve_StructModel {
    u8 pad[0x22];
    u8 active;
    u8 pad23[9];
    fxCreatureDissolve_StructRender *render;
    fxCreatureDissolve_StructRender *effect;
} fxCreatureDissolve_StructModel;
typedef struct fxCreatureDissolve_StructInfo {
    u8 pad[4];
    s32 *indices;
    u8 pad8[4];
    u16 count;
} fxCreatureDissolve_StructInfo;
typedef struct fxCreatureDissolve_StructActor {
    u8 pad[0x24];
    fxCreatureDissolve_StructModel *model;
    u8 pad28[0x14];
    s16 life;
    u8 pad3e[6];
    f32 scale;
    u8 pad48[0x14];
    fxCreatureDissolve_StructInfo *info;
    u8 pad60[0x30];
    u8 kind, p1, p2, p3;
} fxCreatureDissolve_StructActor;
typedef struct fxCreatureDissolve_StructGlobal {
    u32 pad[0xC];
    u16 unk30;
    u8 pad2[0xB68];
    u16 unkB9A, unkB9C, unkB9E;
    u16 unkBA0;
} fxCreatureDissolve_StructGlobal;
extern void sndPlay2(s32);
extern void dobjSetPriority(void *, u32);
extern fxCreatureDissolve_StructActor *D_8012A0F0(void *, f32, f32, f32, f32, s32);
#define SPAWN D_8012A0F0
extern u8 D_8017AFE8[];
extern fxCreatureDissolve_StructModel *B_8008DA88;
#define G ((fxCreatureDissolve_StructGlobal *)&gGameWork)
#define MODEL(i) (((fxCreatureDissolve_StructModel **)gProcDobjs)[i])

s32 fxCreatureDissolve(fxCreatureDissolve_StructActor *arg0, s32 arg1, s32 arg2)
{
    s32 i;
    s32 step;
    union { s32 i[3]; f32 f[3]; } pos;
    s32 red;
    s32 green, blue;
    u8 alpha;
    fxCreatureDissolve_StructActor *spark;
    fxCreatureDissolve_StructInfo *info;
    s32 *base;
    fxCreatureDissolve_StructActor *obj;

    info = arg0->info;
    base = info->indices;
    switch (G->unkB9A) {
    case 0:
        G->unkB9C = arg2 - 1;
        G->unkB9A++;
        sndPlay2(0x135);
        return 0;
    case 1:
        fxSpawnJointSpark((fxSpawnJointSpark_Arg *)arg0, 0.0f);
        if (G->unkB9C--) return 0;
        sndPlay2(0x136);
        G->unkB9C = 0x5F;
        G->unkB9E = 0;
        dobjSetPriority(B_8008DA88, 0x80000900);
        for (i = 1; i < info->count; i++) {
            if (base[i] < 0) continue;
            MODEL(i)->render->flags |= 0x100;
            MODEL(i)->render->data = (u32)D_8017AFE8 | 0x40000000;
            MODEL(i)->render->b = 0;
            MODEL(i)->render->r = MODEL(i)->render->g = MODEL(i)->render->b;
            MODEL(i)->render->a = 255;
        }
        G->unkB9A++;
        break;
    case 2:
        G->unkB9E += 3;
        fxSpawnJointSpark((fxSpawnJointSpark_Arg *)arg0, (f32)(u32)G->unkB9E * 0.015625);
        fxSpawnJointSpark((fxSpawnJointSpark_Arg *)arg0, (f32)(u32)G->unkB9E * 0.0078125);
        red = randInt(20) + (f32)(u32)G->unkB9E * 1.5;
        green = randInt(20) + G->unkB9E;
        blue = randInt(20) + G->unkB9E;
        if (arg1 < red) red = arg1;
        if (arg1 < green) green = arg1;
        if (arg1 < blue) blue = arg1;
        for (i = 1; i < info->count; i++) {
            if (base[i] < 0) continue;
            MODEL(i)->render->r = red;
            MODEL(i)->render->g = green;
            MODEL(i)->render->b = blue;
        }
        B_8008DA88->render->z += 1e-05;
        B_8008DA88->render->x += 1e-05;
        if (G->unkB9C--) return 0;
        G->unkB9C = 31;
        humanoidGetNodePos(pos.i, gProcDobjs, info, 1);
        spark = SPAWN(arg0, pos.f[0], pos.f[1], pos.f[2], 0.2f, 1);
        if (spark != NULL) {
            spark->kind = 0;
            spark->p1 = 10;
            spark->p2 = 10;
            spark->p3 = 5;
            spark->scale = 0.3f;
            spark->life = 30;
            spark->model->effect->r = 255;
            spark->model->effect->g = 255;
            spark->model->effect->b = 255;
            spark->model->effect->a = 192;
        }
        step = 1;
        for (i = 2; i < info->count; i++) {
            if (base[i] < 0) continue;
            obj = SPAWN(arg0, pos.f[0], pos.f[1] + 2.0f, pos.f[2], 0.05f, 1);
            if (obj != NULL) {

                obj->kind = 0;

                obj->p1 = randInt(2) + 2;
                obj->p2 = randInt(2) + 2;
                obj->p3 = 2;
                humanoidGetNodePos(pos.i, gProcDobjs, info, i);
                obj->model->effect->r = 255;
                obj->model->effect->g = 255;
                obj->model->effect->b = 255;
                obj->model->effect->a = 255;
                obj->life = i * step;
            }
        }
        humanoidGetNodePos(pos.i, gProcDobjs, info, 1);
        i = 1;
loop_pair:
            obj = SPAWN(arg0, pos.f[0], pos.f[1], pos.f[2], 0.0f, 6);
            if (obj != NULL) obj->life = i * 2 + 28;
        i++;
        if (i != 3) goto loop_pair;
        sndPlay2(0x137);
        arg0->model->render->a = 255;
        G->unkB9A++;
    case 3:
        if (arg0->model->render->a != 0) {
            arg0->model->render->a = arg0->model->render->a - 5;
        }
        alpha = (s32)arg0->model->render->a;
        for (i = 2; i < info->count; i++) {
            if (base[i] < 0) continue;
            MODEL(i)->render->a = alpha;
        }
        if (G->unkB9C--) return 0;
        B_8008DA88->active = 0;
        G->unkB9A++;
    case 4:
        return 1;
    }
    return 0;
}
