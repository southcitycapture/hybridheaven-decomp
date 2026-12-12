#include "common.h"
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern u8 gSdataModelDobjDesc[];
extern u32 *gKindTable[];
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s32 resSegToAddr(u16, s32);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjKindModel(void *, s32, u32, s32);
typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;
typedef struct {
    u8 pad0[0x30];
    obj012Main_StructF *unk30;
} obj012Main_Struct24;
typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Main_Struct38;
typedef struct {
    u8 pad0[0x24];
    obj012Main_Struct24 *unk24;
    u8 pad28[0x10];
    obj012Main_Struct38 *unk38;
    u8 pad3C[0x54];
    s16 unk90;
} obj012Main_Arg0;
void obj012Main(obj012Main_Arg0 *arg0, s32 arg1);
typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj012Init_Spawn;

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj012Init_Node;

typedef struct {
    u8 pad0[0x30];
    obj012Init_Node *unk30;
} obj012Init_Mid;

typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Init_Data;

typedef struct {
    u8 pad0[0x24];
    obj012Init_Mid *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[6];
    u16 unk36;
    obj012Init_Data *unk38;
    u8 pad3C[0x38];
    s32 unk74;
    u8 pad78[0x18];
    s16 unk90;
    u8 pad92[0xE];
    f32 unkA0;
    f32 unkA4;
} obj012Init_Arg0;

#define BASE ((u8 *)&gGameWork)

extern u8 gRenderSilhouetteFogXluDl[];

void obj012Init(obj012Init_Arg0 *arg0, obj012Init_Mid **arg1) {
    void *x;
    obj012Init_Spawn spawn;
    s32 b;
    f64 h;

    if (*(s32 *)(BASE + 0xE0) != 0) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        arg0->unk2C |= 0xC20;
        objSetDobjFromPlacement(arg0, 0);
        x = arg0->unk38;
        h = (f32)((obj012Init_Data *)x)->unk8 / 10.0 + 0.5;
        b = ABS((s16)(((f32)(s16)(((obj012Init_Data *)x)->unk10 >> 16) + 0.5 - h) / 2.0));
        arg0->unkA0 = 0.0f;
        arg0->unkA4 = 0.0f;
        arg0->unk90 = b + h;
        if ((f32)arg0->unk90 < (*(obj012Main_StructE0 **)(BASE + 0xE0))->unk2C->unk8) {
            arg0->unk24->unk30->unk8 = (f32)(s16)(((obj012Init_Data *)x)->unk10 >> 16) + 0.5;
        } else {
            arg0->unk24->unk30->unk8 = (f32)((obj012Init_Data *)x)->unk8 / 10.0 + 0.5;
        }
        objSetDobjKindModel(arg0, 0, arg0->unk38->unk18 >> 20, (arg0->unk38->unk18 >> 16) & 0xF);
        arg0->unk74 = resSegToAddr(*(u16 *)gKindTable[arg0->unk36][0],
                                    ((s32 *)gKindTable[arg0->unk36][1])[((arg0->unk38->unk18 >> 16) & 0xF) + 1]);
        dobjSetPriority(arg1[0], 0x80000C00);
        {
            u8 i;
            i = 0;
            do {
                arg1[i]->unk30->unk24 = 0x13;
                arg1[i]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
                arg1[i]->unk30->unk4C = BASE[0xF32];
                arg1[i]->unk30->unk4D = BASE[0xF33];
                arg1[i]->unk30->unk4E = BASE[0xF34];
                arg1[i]->unk30->unk4F = BASE[0xF35];
                i++;
            } while (i <= 0);
        }
        if ((arg0->unk38->unk18 >> 8) & 0xFF) {
            x = &arg1[1];
            spawn = *(obj012Init_Spawn *)gSdataModelDobjDesc;
            spawn.unk4 = 0x80000400;
            dobjCreate(arg0, &spawn);
            gobjCollectDobjs(arg0);
            objSetDobjFromPlacement(arg0, 1);
            (*(obj012Init_Mid **)x)->unk30->unk8 = arg1[0]->unk30->unk8;
            (*(obj012Init_Mid **)x)->unk30->unk24 |= 0x100;
            (*(obj012Init_Mid **)x)->unk30->unk30 = (s32)gRenderSilhouetteFogXluDl | 0x40000000;
            (*(obj012Init_Mid **)x)->unk30->unk4B = 0x40;
            (*(obj012Init_Mid **)x)->unk30->unk48 = 0xFF;
            (*(obj012Init_Mid **)x)->unk30->unk49 = 0xFF;
            (*(obj012Init_Mid **)x)->unk30->unk4A = 0xFF;
            objSetDobjKindModel(arg0, 1, arg0->unk38->unk18 >> 20, ((arg0->unk38->unk18 >> 16) & 0xF) + 2);
        }
        gobjSetMidProc(arg0, obj012Main);
    }
}
