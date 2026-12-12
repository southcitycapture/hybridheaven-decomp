#include "common.h"
extern u8 gSdataModelDobjDesc[];
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern void gobjSetPausable();
extern void sndPlay2(s32 arg0);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
typedef struct obj130Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeIn_Struct0;
typedef struct obj130Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeIn_Struct2;
typedef struct obj130Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj130Model9FadeIn_Struct2 *unk30;
} obj130Model9FadeIn_Struct1;
typedef struct obj130Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj130Model9FadeIn_Struct1 *unk18;
} obj130Model9FadeIn_Struct3;
void obj130Model9FadeIn(obj130Model9FadeIn_Struct0 *arg0, obj130Model9FadeIn_Struct3 *arg1);

#undef obj130Model9Setup

typedef struct obj130Model9Setup_StructValue {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[8];
    f32 scale_x;
    f32 scale_y;
    f32 scale_z;
    s32 flags;
    u8 pad28[8];
    s32 data;
    u8 pad34[0x14];
    u8 r;
    u8 g;
    u8 b;
    u8 alpha;
    u8 r2;
    u8 g2;
    u8 b2;
} obj130Model9Setup_StructValue;

typedef struct obj130Model9Setup_StructObject {
    u8 pad0[0x30];
    obj130Model9Setup_StructValue *value;
} obj130Model9Setup_StructObject;

typedef struct obj130Model9Setup_StructArg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9Setup_StructArg0;

extern u8 D_8024BBD8[];
extern u8 D_8024BC28[];
extern u8 D_8024BC88[];

void obj130Model9Setup(obj130Model9Setup_StructArg0 *arg0, obj130Model9Setup_StructObject **arg1)
{
    s32 i;

    gobjSetPausable();
    for (i = 0; i < 7; i++) {
        dobjCreateWrapper((s32)arg0, gSdataModelDobjDesc);
    }
    gobjCollectDobjs((s32)arg0);
    for (i = 0; i < 5; i++) {
        objSetDobjKindModel((s32)arg0, i, 9, 1);
        dobjSetPriority(arg1[i], 0x80000500);
        arg1[i]->value->flags |= 0x100;
        arg1[i]->value->data = (s32)D_8024BBD8 | 0x40000000;
        arg1[i]->value->r = 0;
        arg1[i]->value->g = 0xFF;
        arg1[i]->value->b = 0;
        arg1[i]->value->alpha = 0x40;
        arg1[i]->value->x = 240.0f;
        arg1[i]->value->y = i * 3 - 613;
        arg1[i]->value->z = -49.0f;
        arg1[i]->value->scale_x = 0.005f;
        arg1[i]->value->scale_y = 0.01f;
        arg1[i]->value->scale_z = 0.005f;
    }
    objSetDobjKindModel((s32)arg0, 5, 9, 3);
    objTexAnimStart((s32)arg0, 9, 0, 1.0f, 1, 5);
    arg1[5]->value->flags |= 0x300;
    arg1[5]->value->data = (s32)D_8024BC28 | 0x40000000;
    arg1[5]->value->r = 0;
    arg1[5]->value->g = 0xFF;
    arg1[5]->value->b = 0;
    arg1[5]->value->r2 = 0;
    arg1[5]->value->g2 = 0xFF;
    arg1[5]->value->b2 = 0;
    arg1[5]->value->alpha = 0x80;
    arg1[5]->value->x = 240.0f;
    arg1[5]->value->y = -616.0f;
    arg1[5]->value->z = -49.0f;
    arg1[5]->value->scale_x = 0.0001f;
    arg1[5]->value->scale_y = 0.0f;
    arg1[5]->value->scale_z = 0.0001f;
    objSetDobjKindModel((s32)arg0, 6, 9, 4);
    arg1[6]->value->flags |= 0x100;
    dobjSetPriority(arg1[6], 0x80000A0A);
    arg1[6]->value->data = (s32)D_8024BC88 | 0x40000000;
    arg1[6]->value->r = 0xFF;
    arg1[6]->value->g = 0xFF;
    arg1[6]->value->b = 0xFF;
    arg1[6]->value->alpha = 0;
    arg1[6]->value->scale_x = 0.01f;
    arg1[6]->value->scale_y = 0.01f;
    arg1[6]->value->scale_z = 0.01f;
    arg1[6]->value->x = 240.0f;
    arg1[6]->value->y = -616.0f;
    arg1[6]->value->z = -49.0f;
    sndPlay2(0x233);
    arg0->unk92 = 0x14;
    gobjSetMidProc((s32)arg0, (void *)obj130Model9FadeIn);
}
