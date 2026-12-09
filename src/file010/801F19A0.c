#include "common.h"

#define D_80164F40 D_80164F40__obj012Init
#define D_80171CEC D_80171CEC__obj012Init
#define D_8017B608 D_8017B608__obj012Init
#define D_801BBBF0 D_801BBBF0__obj012Init
#define func_8000522C func_8000522C__obj012Init
#define func_800058DC func_800058DC__obj012Init
#define func_80005E44 func_80005E44__obj012Init
#define func_80006214 func_80006214__obj012Init
#define func_800062F8 func_800062F8__obj012Init
#define func_8000C3B0 func_8000C3B0__obj012Init
#define func_8012636C func_8012636C__obj012Init
#define func_8012C89C func_8012C89C__obj012Init
#define obj012Main obj012Main__obj012Init
#define obj012Main_Arg0 obj012Main_Arg0__obj012Init
#define obj012Main_Struct24 obj012Main_Struct24__obj012Init
#define obj012Main_Struct38 obj012Main_Struct38__obj012Init
#define obj012Main_StructE0 obj012Main_StructE0__obj012Init
#define obj012Main_StructF obj012Main_StructF__obj012Init
#define func_801F38B8_Base func_801F38B8_Base__obj012Init
#define func_801F38B8_Hi func_801F38B8_Hi__obj012Init
#define func_801F38B8_Lo func_801F38B8_Lo__obj012Init
#define func_801F38B8_Mid func_801F38B8_Mid__obj012Init
#define func_801F38B8_Node func_801F38B8_Node__obj012Init
#define func_801F38B8_Obj func_801F38B8_Obj__obj012Init
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern u8 D_80164F40[];
extern u32 *D_80171CEC[];
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
extern struct func_801F38B8_Base D_801BBBF0;
extern s32 func_8000522C(u16, s32);
extern void func_800058DC(void *, void *);
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_800062F8(void *, s32);
extern s32 func_8000C3B0(void *);
extern void func_8012636C(void *, s32);
extern void func_8012C89C(void *, s32, u32, s32);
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

#define BASE ((u8 *)&D_801BBBF0)
#define d ((obj012Init_Data *)x)
#define p2 ((obj012Init_Mid **)x)

extern u8 D_8017B608[];

#undef ABS
#undef BASE
#undef D_80164F40
#undef D_80171CEC
#undef D_8017B608
#undef D_801BBBF0
#undef func_8000522C
#undef func_800058DC
#undef func_80005E44
#undef func_80006214
#undef func_800062F8
#undef func_8000C3B0
#undef func_8012636C
#undef func_8012C89C
#undef obj012Main
#undef obj012Main_Arg0
#undef obj012Main_Struct24
#undef obj012Main_Struct38
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj
#define D_80164F40 D_80164F40__obj012Init_e009af44
#define D_80171CEC D_80171CEC__obj012Init_e009af44
#define D_8017B608 D_8017B608__obj012Init_e009af44
#define D_801BBBF0 D_801BBBF0__obj012Init_e009af44
#define func_8000522C func_8000522C__obj012Init_e009af44
#define func_800058DC func_800058DC__obj012Init_e009af44
#define func_80005E44 func_80005E44__obj012Init_e009af44
#define func_80006214 func_80006214__obj012Init_e009af44
#define func_800062F8 func_800062F8__obj012Init_e009af44
#define func_8000C3B0 func_8000C3B0__obj012Init_e009af44
#define func_8012636C func_8012636C__obj012Init_e009af44
#define func_8012C89C func_8012C89C__obj012Init_e009af44
#define obj012Init_Arg0 obj012Init_Arg0__obj012Init_e009af44
#define obj012Init_Data obj012Init_Data__obj012Init_e009af44
#define obj012Init_Mid obj012Init_Mid__obj012Init_e009af44
#define obj012Init_Node obj012Init_Node__obj012Init_e009af44
#define obj012Init_Spawn obj012Init_Spawn__obj012Init_e009af44
#define obj012Main obj012Main__obj012Init_e009af44
#define obj012Main_Arg0 obj012Main_Arg0__obj012Init_e009af44
#define obj012Main_Struct24 obj012Main_Struct24__obj012Init_e009af44
#define obj012Main_Struct38 obj012Main_Struct38__obj012Init_e009af44
#define obj012Main_StructE0 obj012Main_StructE0__obj012Init_e009af44
#define obj012Main_StructF obj012Main_StructF__obj012Init_e009af44
#define func_801F38B8_Base func_801F38B8_Base__obj012Init_e009af44
#define func_801F38B8_Hi func_801F38B8_Hi__obj012Init_e009af44
#define func_801F38B8_Lo func_801F38B8_Lo__obj012Init_e009af44
#define func_801F38B8_Mid func_801F38B8_Mid__obj012Init_e009af44
#define func_801F38B8_Node func_801F38B8_Node__obj012Init_e009af44
#define func_801F38B8_Obj func_801F38B8_Obj__obj012Init_e009af44
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern u8 D_80164F40[];
extern u32 *D_80171CEC[];
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
extern struct func_801F38B8_Base D_801BBBF0;
extern s32 func_8000522C(u16, s32);
extern void func_800058DC(void *, void *);
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_800062F8(void *, s32);
extern s32 func_8000C3B0(void *);
extern void func_8012636C(void *, s32);
extern void func_8012C89C(void *, s32, u32, s32);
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

#define BASE ((u8 *)&D_801BBBF0)

extern u8 D_8017B608[];

void obj012Init(obj012Init_Arg0 *arg0, obj012Init_Mid **arg1) {
    void *x;
    obj012Init_Spawn spawn;
    s32 b;
    f64 h;

    if (*(s32 *)(BASE + 0xE0) != 0) {
        func_80005E44(arg0, D_80164F40);
        func_80006214(arg0);
        arg0->unk2C |= 0xC20;
        func_8012636C(arg0, 0);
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
        func_8012C89C(arg0, 0, arg0->unk38->unk18 >> 20, (arg0->unk38->unk18 >> 16) & 0xF);
        arg0->unk74 = func_8000522C(*(u16 *)D_80171CEC[arg0->unk36][0],
                                    ((s32 *)D_80171CEC[arg0->unk36][1])[((arg0->unk38->unk18 >> 16) & 0xF) + 1]);
        func_800062F8(arg1[0], 0x80000C00);
        {
            u8 i;
            i = 0;
            do {
                arg1[i]->unk30->unk24 = 0x13;
                arg1[i]->unk30->unk30 = func_8000C3B0(arg1[0]);
                arg1[i]->unk30->unk4C = BASE[0xF32];
                arg1[i]->unk30->unk4D = BASE[0xF33];
                arg1[i]->unk30->unk4E = BASE[0xF34];
                arg1[i]->unk30->unk4F = BASE[0xF35];
                i++;
            } while (i <= 0);
        }
        if ((arg0->unk38->unk18 >> 8) & 0xFF) {
            x = &arg1[1];
            spawn = *(obj012Init_Spawn *)D_80164F40;
            spawn.unk4 = 0x80000400;
            func_80005E44(arg0, &spawn);
            func_80006214(arg0);
            func_8012636C(arg0, 1);
            (*(obj012Init_Mid **)x)->unk30->unk8 = arg1[0]->unk30->unk8;
            (*(obj012Init_Mid **)x)->unk30->unk24 |= 0x100;
            (*(obj012Init_Mid **)x)->unk30->unk30 = (s32)D_8017B608 | 0x40000000;
            (*(obj012Init_Mid **)x)->unk30->unk4B = 0x40;
            (*(obj012Init_Mid **)x)->unk30->unk48 = 0xFF;
            (*(obj012Init_Mid **)x)->unk30->unk49 = 0xFF;
            (*(obj012Init_Mid **)x)->unk30->unk4A = 0xFF;
            func_8012C89C(arg0, 1, arg0->unk38->unk18 >> 20, ((arg0->unk38->unk18 >> 16) & 0xF) + 2);
        }
        func_800058DC(arg0, obj012Main);
    }
}
#undef ABS
#undef BASE
#undef D_80164F40
#undef D_80171CEC
#undef D_8017B608
#undef D_801BBBF0
#undef func_8000522C
#undef func_800058DC
#undef func_80005E44
#undef func_80006214
#undef func_800062F8
#undef func_8000C3B0
#undef func_8012636C
#undef func_8012C89C
#undef obj012Init_Arg0
#undef obj012Init_Data
#undef obj012Init_Mid
#undef obj012Init_Node
#undef obj012Init_Spawn
#undef obj012Main
#undef obj012Main_Arg0
#undef obj012Main_Struct24
#undef obj012Main_Struct38
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define BASE ((u8 *)&D_801BBBF0)
#define D_80164F40 D_80164F40__obj012Init
#define D_80171CEC D_80171CEC__obj012Init
#define D_8017B608 D_8017B608__obj012Init
#define D_801BBBF0 D_801BBBF0__obj012Init
#define func_8000522C func_8000522C__obj012Init
#define func_800058DC func_800058DC__obj012Init
#define func_80005E44 func_80005E44__obj012Init
#define func_80006214 func_80006214__obj012Init
#define func_800062F8 func_800062F8__obj012Init
#define func_8000C3B0 func_8000C3B0__obj012Init
#define func_8012636C func_8012636C__obj012Init
#define func_8012C89C func_8012C89C__obj012Init
#define obj012Main obj012Main__obj012Init
#define obj012Main_Arg0 obj012Main_Arg0__obj012Init
#define obj012Main_Struct24 obj012Main_Struct24__obj012Init
#define obj012Main_Struct38 obj012Main_Struct38__obj012Init
#define obj012Main_StructE0 obj012Main_StructE0__obj012Init
#define obj012Main_StructF obj012Main_StructF__obj012Init
#define func_801F38B8_Base func_801F38B8_Base__obj012Init
#define func_801F38B8_Hi func_801F38B8_Hi__obj012Init
#define func_801F38B8_Lo func_801F38B8_Lo__obj012Init
#define func_801F38B8_Mid func_801F38B8_Mid__obj012Init
#define func_801F38B8_Node func_801F38B8_Node__obj012Init
#define func_801F38B8_Obj func_801F38B8_Obj__obj012Init
#undef ABS
#undef BASE
#undef d
#undef p2
#undef D_80164F40
#undef D_80171CEC
#undef D_8017B608
#undef D_801BBBF0
#undef func_8000522C
#undef func_800058DC
#undef func_80005E44
#undef func_80006214
#undef func_800062F8
#undef func_8000C3B0
#undef func_8012636C
#undef func_8012C89C
#undef obj012Main
#undef obj012Main_Arg0
#undef obj012Main_Struct24
#undef obj012Main_Struct38
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj

#define D_801BBBF0 D_801BBBF0__obj012Main
#define func_800058DC func_800058DC__obj012Main
#define func_80020718 func_80020718__obj012Main
#define func_801518D4 func_801518D4__obj012Main
#define func_801F1FD0 func_801F1FD0__obj012Main
#define func_801F2438 func_801F2438__obj012Main
#define func_801F2A20 func_801F2A20__obj012Main
#define func_801F2B44 func_801F2B44__obj012Main
#define func_801F38B8_Base func_801F38B8_Base__obj012Main
#define func_801F38B8_Hi func_801F38B8_Hi__obj012Main
#define func_801F38B8_Lo func_801F38B8_Lo__obj012Main
#define func_801F38B8_Mid func_801F38B8_Mid__obj012Main
#define func_801F38B8_Node func_801F38B8_Node__obj012Main
#define func_801F38B8_Obj func_801F38B8_Obj__obj012Main
#define obj012Main D_801F1D74
extern void func_800058DC(void *, void *);
extern void func_80020718(s32);
extern s32 func_801518D4(u8, u8, s32);
extern struct func_801F38B8_Base D_801BBBF0;
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
#undef obj012Main

typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;

typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;

typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 unk28;
    u8 pad29[0xB7];
    obj012Main_StructE0 *unkE0;
} obj012Main_StructG;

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
extern void func_801F1FD0();
extern void func_801F2438();
extern void func_801F2A20();
extern void func_801F2B44();

#define GG ((obj012Main_StructG *)&D_801BBBF0)

void obj012Main(obj012Main_Arg0 *arg0, s32 arg1) {
    obj012Main_Struct38 *p;
    f64 cur;
    s32 kind;

    GG->unk28 = GG->unk28 & ~(u8)((arg0->unk38->unk14 >> 16) >> 12);
    p = arg0->unk38;
    cur = arg0->unk24->unk30->unk8;
    if (cur == (f32)p->unk8 / 10.0 + 0.5) {
        if ((f32)arg0->unk90 < GG->unkE0->unk2C->unk8) {
            func_800058DC((s32)arg0, func_801F2A20);
            return;
        }
        if (arg0 == GG->unk24) {
            kind = p->unk18 & 0xFF;
            if (kind == 2) {
                func_80020718(0x177);
            } else if (kind == 1) {
                func_80020718(0x178);
            } else {
                func_80020718(0x1FA);
            }
            func_801518D4(0, 7, 6);
            func_800058DC((s32)arg0, func_801F1FD0);
            return;
        }
    }
    if (cur == (f32)(s16)(p->unk10 >> 16) + 0.5) {
        if (GG->unkE0->unk2C->unk8 < (f32)arg0->unk90) {
            func_800058DC((s32)arg0, func_801F2B44);
            return;
        }
        if (arg0 == GG->unk24) {
            kind = p->unk18 & 0xFF;
            if (kind == 1) {
                func_80020718(0x177);
            } else if (kind == 2) {
                func_80020718(0x178);
            } else {
                func_80020718(0x1FA);
            }
            func_801518D4(0, 7, 6);
            func_800058DC((s32)arg0, func_801F2438);
        }
    }
}
#undef GG
#undef D_801BBBF0
#undef func_800058DC
#undef func_80020718
#undef func_801518D4
#undef func_801F1FD0
#undef func_801F2438
#undef func_801F2A20
#undef func_801F2B44
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj

#define D_801BBBF0 D_801BBBF0__func_801F1FD0
#define D_801BBCD0 D_801BBCD0__func_801F1FD0
#define D_8021AFD0 D_8021AFD0__func_801F1FD0
#define func_800058DC func_800058DC__func_801F1FD0
#define func_8012AAE8 func_8012AAE8__func_801F1FD0
#define obj012Init_Data obj012Init_Data__func_801F1FD0
#define obj012Main_StructE0 obj012Main_StructE0__func_801F1FD0
#define obj012Main_StructF obj012Main_StructF__func_801F1FD0
#define obj012Main_StructG obj012Main_StructG__func_801F1FD0
#define func_801F28C4 func_801F28C4__func_801F1FD0
#define func_801F38B8 func_801F38B8__func_801F1FD0
#define func_801F38B8_Base func_801F38B8_Base__func_801F1FD0
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F1FD0
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F1FD0
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F1FD0
#define func_801F38B8_Node func_801F38B8_Node__func_801F1FD0
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F1FD0
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define GG ((obj012Main_StructG *)&D_801BBBF0)
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
extern struct func_801F38B8_Base D_801BBBF0;
extern s32 D_801BBCD0;
extern s8 D_8021AFD0;
typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;
typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;
typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 unk28;
    u8 pad29[0xB7];
    obj012Main_StructE0 *unkE0;
} obj012Main_StructG;
#define GG ((obj012Main_StructG *)&D_801BBBF0)
typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Init_Data;
#define d ((obj012Init_Data *)x)
extern void func_800058DC(void *, void *);
extern s32 func_8012AAE8(void *, f32, f32, f32, f32);
void func_801F28C4(s32 arg0, s32 arg1);
void func_801F38B8(f32 arg0);

#undef d
typedef struct { u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC; u8 pad10[2]; s16 unk12; } func_801F1FD0_StructNode;
typedef struct { u8 pad0[0x2C]; func_801F1FD0_StructNode *unk2C; } func_801F1FD0_StructMid;
typedef struct { u8 pad0[0xE0]; func_801F1FD0_StructMid *unkE0; } func_801F1FD0_StructG;
typedef struct { u8 pad0[0x30]; func_801F1FD0_StructNode *unk30; } func_801F1FD0_StructHi;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; s32 unk14; u32 unk18; } func_801F1FD0_StructS38;
typedef struct {
    u8 pad0[0x24]; func_801F1FD0_StructHi *unk24; u8 pad28[0x10]; func_801F1FD0_StructS38 *unk38;
    u8 pad3C[0x64]; f32 unkA0; f32 unkA4;
} func_801F1FD0_StructObj;
typedef struct { func_801F1FD0_StructHi *unk0; func_801F1FD0_StructHi *unk4; } func_801F1FD0_StructArg1;
typedef struct { u8 pad0[0x24]; s32 unk24; } func_801F1FD0_StructRawObj;
#define GG ((func_801F1FD0_StructG *)&D_801BBBF0)
#define ABS(x) (((x) < 0) ? -(x) : (x))

#undef ABS
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_8021AFD0
#undef GG
#undef func_800058DC
#undef func_8012AAE8
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef obj012Main_StructG
#undef func_801F28C4
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj
#define D_801BBBF0 D_801BBBF0__func_801F1FD0_32e32476
#define D_801BBCD0 D_801BBCD0__func_801F1FD0_32e32476
#define D_8021AFD0 D_8021AFD0__func_801F1FD0_32e32476
#define func_800058DC func_800058DC__func_801F1FD0_32e32476
#define func_8012AAE8 func_8012AAE8__func_801F1FD0_32e32476
#define obj012Main_StructE0 obj012Main_StructE0__func_801F1FD0_32e32476
#define obj012Main_StructF obj012Main_StructF__func_801F1FD0_32e32476
#define obj012Main_StructG obj012Main_StructG__func_801F1FD0_32e32476
#define func_801F1FD0_StructArg1 func_801F1FD0_StructArg1__func_801F1FD0_32e32476
#define func_801F1FD0_StructG func_801F1FD0_StructG__func_801F1FD0_32e32476
#define func_801F1FD0_StructHi func_801F1FD0_StructHi__func_801F1FD0_32e32476
#define func_801F1FD0_StructMid func_801F1FD0_StructMid__func_801F1FD0_32e32476
#define func_801F1FD0_StructNode func_801F1FD0_StructNode__func_801F1FD0_32e32476
#define func_801F1FD0_StructObj func_801F1FD0_StructObj__func_801F1FD0_32e32476
#define func_801F1FD0_StructRawObj func_801F1FD0_StructRawObj__func_801F1FD0_32e32476
#define func_801F1FD0_StructS38 func_801F1FD0_StructS38__func_801F1FD0_32e32476
#define func_801F28C4 func_801F28C4__func_801F1FD0_32e32476
#define func_801F38B8 func_801F38B8__func_801F1FD0_32e32476
#define func_801F38B8_Base func_801F38B8_Base__func_801F1FD0_32e32476
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F1FD0_32e32476
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F1FD0_32e32476
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F1FD0_32e32476
#define func_801F38B8_Node func_801F38B8_Node__func_801F1FD0_32e32476
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F1FD0_32e32476
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define GG ((obj012Main_StructG *)&D_801BBBF0)
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
extern struct func_801F38B8_Base D_801BBBF0;
extern s32 D_801BBCD0;
extern s8 D_8021AFD0;
typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;
typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;
typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 unk28;
    u8 pad29[0xB7];
    obj012Main_StructE0 *unkE0;
} obj012Main_StructG;
#define GG ((obj012Main_StructG *)&D_801BBBF0)
extern void func_800058DC(void *, void *);
void func_801F28C4(s32 arg0, s32 arg1);
void func_801F38B8(f32 arg0);

typedef struct { u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC; u8 pad10[2]; s16 unk12; } func_801F1FD0_StructNode;
typedef struct { u8 pad0[0x2C]; func_801F1FD0_StructNode *unk2C; } func_801F1FD0_StructMid;
typedef struct { u8 pad0[0xE0]; func_801F1FD0_StructMid *unkE0; } func_801F1FD0_StructG;
typedef struct { u8 pad0[0x30]; func_801F1FD0_StructNode *unk30; } func_801F1FD0_StructHi;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; s32 unk14; u32 unk18; } func_801F1FD0_StructS38;
typedef struct { u8 pad0[0x24]; func_801F1FD0_StructHi *unk24; u8 pad28[0x10]; func_801F1FD0_StructS38 *unk38; u8 pad3C[0x64]; f32 unkA0; f32 unkA4; } func_801F1FD0_StructObj;
typedef struct { func_801F1FD0_StructHi *unk0; func_801F1FD0_StructHi *unk4; } func_801F1FD0_StructArg1;
typedef struct { u8 pad0[0x24]; s32 unk24; } func_801F1FD0_StructRawObj;
#undef GG
#define GG ((func_801F1FD0_StructG *)&D_801BBBF0)
extern s32 func_8012AAE8(void *, s32, f32, s32, f32);

void func_801F1FD0(func_801F1FD0_StructObj *arg0, func_801F1FD0_StructArg1 *arg1) {
    func_801F1FD0_StructS38 *s;
    func_801F1FD0_StructNode *m;
    func_801F1FD0_StructNode *n;
    f64 y;
    f32 spd;
    f32 cur;
    f32 increment;
    f32 limit;
    f32 decrement;
    f32 divisor;
    s16 t1;
    s16 t0;
    s16 d;
    s32 angleSign;
    s32 angleMask;

    if (arg0->unkA4 == 0.0) {
        divisor = 20.0f;
        s = arg0->unk38;
        cur = arg0->unkA0; spd = (f32)(s->unk10 & 0xFFFF);
        limit = spd / divisor;
        if (limit > cur) {
            increment = spd / 1000.0f;
            arg0->unkA0 = cur + increment;
        } else {
            arg0->unkA0 = limit;
            arg0->unkA4 = arg0->unk24->unk30->unk8 - ((f32)s->unk8 / 10.0 + 0.5f) - (f32)(s->unk10 & 0xFFFF) / divisor;
        }
        n = arg0->unk24->unk30;
        y = (f32)(s16)(s->unk10 >> 16) + 0.5;
    } else {
        s = arg0->unk38;
        y = (f64)(f32)(s16)(s->unk10 >> 16) + 0.5f;
        n = ((func_801F1FD0_StructHi *)((func_801F1FD0_StructRawObj *)arg0)->unk24)->unk30;
        if (y - n->unk8 < arg0->unkA4) {
            spd = (f32)(s->unk10 & 0xFFFF);
            cur = arg0->unkA0;
            if (spd / 100.0f < cur) {
                decrement = spd / 1000.0f;
                arg0->unkA0 = cur - decrement;
                n = arg0->unk24->unk30; y = (f32)(s16)(s->unk10 >> 16) + 0.5;
            }
        }
    }
    if (func_8012AAE8(arg0, n->unk4, y, n->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = (f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5f;
        ((func_801F1FD0_StructMid *)D_801BBCD0)->unk2C->unk8 = arg0->unk24->unk30->unk8 + 1.0;
        func_800058DC((void *)arg0, func_801F28C4);
    } else {
        GG->unkE0->unk2C->unk8 = (arg0->unkA0 + arg0->unk24->unk30->unk8) + 1.0;
    }
    t1 = arg0->unk24->unk30->unk12 - ((arg0->unk38->unk14 & 0xFF) << 8);
    m = GG->unkE0->unk2C;
    t0 = m->unk12;
    d = t1 - t0;
    angleSign = d & 0x1000;
    angleMask = d & 0x1FFF;
    if (ABS(angleSign ? angleMask - 0x2000 : angleMask) >= 0x30) {
        if ((angleSign ? angleMask - 0x2000 : angleMask) < 0) {
            m->unk12 = t0 - 0x40;
        } else {
            m->unk12 = t0 + 0x40;
        }
        m = GG->unkE0->unk2C;
        m->unk12 = (u16)(0x1FFF & m->unk12);
        D_8021AFD0 = 1;
    } else {
        m->unk12 = t1;
        D_8021AFD0 = 0;
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    }
    func_801F38B8(arg0->unk24->unk30->unk8);
}
#undef ABS
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_8021AFD0
#undef func_800058DC
#undef func_8012AAE8
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef obj012Main_StructG
#undef func_801F1FD0_StructArg1
#undef func_801F1FD0_StructG
#undef func_801F1FD0_StructHi
#undef func_801F1FD0_StructMid
#undef func_801F1FD0_StructNode
#undef func_801F1FD0_StructObj
#undef func_801F1FD0_StructRawObj
#undef func_801F1FD0_StructS38
#undef func_801F28C4
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define D_801BBBF0 D_801BBBF0__func_801F1FD0
#define D_801BBCD0 D_801BBCD0__func_801F1FD0
#define D_8021AFD0 D_8021AFD0__func_801F1FD0
#define GG ((func_801F1FD0_StructG *)&D_801BBBF0)
#define func_800058DC func_800058DC__func_801F1FD0
#define func_8012AAE8 func_8012AAE8__func_801F1FD0
#define obj012Main_StructE0 obj012Main_StructE0__func_801F1FD0
#define obj012Main_StructF obj012Main_StructF__func_801F1FD0
#define obj012Main_StructG obj012Main_StructG__func_801F1FD0
#define func_801F28C4 func_801F28C4__func_801F1FD0
#define func_801F38B8 func_801F38B8__func_801F1FD0
#define func_801F38B8_Base func_801F38B8_Base__func_801F1FD0
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F1FD0
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F1FD0
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F1FD0
#define func_801F38B8_Node func_801F38B8_Node__func_801F1FD0
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F1FD0
#undef ABS
#undef GG
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_8021AFD0
#undef func_800058DC
#undef func_8012AAE8
#undef obj012Init_Data
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef obj012Main_StructG
#undef func_801F28C4
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj

#define D_801BBBF0 D_801BBBF0__func_801F2438
#define D_801BBCD0 D_801BBCD0__func_801F2438
#define D_8021AFD0 D_8021AFD0__func_801F2438
#define func_800058DC func_800058DC__func_801F2438
#define func_8012AAE8 func_8012AAE8__func_801F2438
#define func_801F28C4 func_801F28C4__func_801F2438
#define func_801F38B8 func_801F38B8__func_801F2438
#define func_801F38B8_Base func_801F38B8_Base__func_801F2438
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F2438
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F2438
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F2438
#define func_801F38B8_Node func_801F38B8_Node__func_801F2438
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F2438
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
extern struct func_801F38B8_Base D_801BBBF0;
extern s32 D_801BBCD0;
extern void func_800058DC(void *, void *);
extern s32 func_8012AAE8(void *, f32, f32, f32, f32);
void func_801F28C4(s32 arg0, s32 arg1);
void func_801F38B8(f32 arg0);


struct func_801F2438_StructPos {
    u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC;
    u8 pad10[2]; s16 unk12;
};
struct func_801F2438_StructMid {
    u8 pad0[0x30]; struct func_801F2438_StructPos *unk30;
};
struct func_801F2438_StructData {
    u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; u32 unk18;
};
struct func_801F2438_StructObj {
    u8 pad0[0x24]; struct func_801F2438_StructMid *unk24;
    u8 pad28[0x10]; struct func_801F2438_StructData *unk38;
    u8 pad3C[0x64]; f32 unkA0; f32 unkA4;
};
struct func_801F2438_StructPair {
    struct func_801F2438_StructMid *unk0, *unk4;
};
struct func_801F2438_StructGlobalMid {
    u8 pad0[0x2C]; struct func_801F2438_StructPos *unk2C;
};
extern s8 D_8021AFD0;
#define POS ((struct func_801F2438_StructPos *)D_801BBBF0.unkE0->unk2C)
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) ((x) < 0 ? -(x) : (x))

#undef ABS
#undef ANG
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_8021AFD0
#undef POS
#undef func_800058DC
#undef func_8012AAE8
#undef func_801F28C4
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj
#define D_801BBBF0 D_801BBBF0__func_801F2438_9e8f80e5
#define D_801BBCD0 D_801BBCD0__func_801F2438_9e8f80e5
#define D_8021AFD0 D_8021AFD0__func_801F2438_9e8f80e5
#define func_800058DC func_800058DC__func_801F2438_9e8f80e5
#define func_8012AAE8 func_8012AAE8__func_801F2438_9e8f80e5
#define func_801F2438_StructData func_801F2438_StructData__func_801F2438_9e8f80e5
#define func_801F2438_StructGlobalMid func_801F2438_StructGlobalMid__func_801F2438_9e8f80e5
#define func_801F2438_StructMid func_801F2438_StructMid__func_801F2438_9e8f80e5
#define func_801F2438_StructObj func_801F2438_StructObj__func_801F2438_9e8f80e5
#define func_801F2438_StructPair func_801F2438_StructPair__func_801F2438_9e8f80e5
#define func_801F2438_StructPos func_801F2438_StructPos__func_801F2438_9e8f80e5
#define func_801F28C4 func_801F28C4__func_801F2438_9e8f80e5
#define func_801F38B8 func_801F38B8__func_801F2438_9e8f80e5
#define func_801F38B8_Base func_801F38B8_Base__func_801F2438_9e8f80e5
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F2438_9e8f80e5
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F2438_9e8f80e5
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F2438_9e8f80e5
#define func_801F38B8_Node func_801F38B8_Node__func_801F2438_9e8f80e5
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F2438_9e8f80e5
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
extern struct func_801F38B8_Base D_801BBBF0;
extern s32 D_801BBCD0;
extern void func_800058DC(void *, void *);
extern s32 func_8012AAE8(void *, f32, f32, f32, f32);
void func_801F28C4(s32 arg0, s32 arg1);
void func_801F38B8(f32 arg0);


struct func_801F2438_StructPos {
    u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC;
    u8 pad10[2]; s16 unk12;
};
struct func_801F2438_StructMid {
    u8 pad0[0x30]; struct func_801F2438_StructPos *unk30;
};
struct func_801F2438_StructData {
    u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; u32 unk18;
};
struct func_801F2438_StructObj {
    u8 pad0[0x24]; struct func_801F2438_StructMid *unk24;
    u8 pad28[0x10]; struct func_801F2438_StructData *unk38;
    u8 pad3C[0x64]; f32 unkA0; f32 unkA4;
};
struct func_801F2438_StructPair {
    struct func_801F2438_StructMid *unk0, *unk4;
};
struct func_801F2438_StructGlobalMid {
    u8 pad0[0x2C]; struct func_801F2438_StructPos *unk2C;
};
extern s8 D_8021AFD0;
#define POS ((struct func_801F2438_StructPos *)D_801BBBF0.unkE0->unk2C)
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) ((x) < 0 ? -(x) : (x))

#undef ABS
#undef ANG
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_8021AFD0
#undef POS
#undef func_800058DC
#undef func_8012AAE8
#undef func_801F2438_StructData
#undef func_801F2438_StructGlobalMid
#undef func_801F2438_StructMid
#undef func_801F2438_StructObj
#undef func_801F2438_StructPair
#undef func_801F2438_StructPos
#undef func_801F28C4
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj
#define D_801BBBF0 D_801BBBF0__func_801F2438_a542b686
#define D_801BBCD0 D_801BBCD0__func_801F2438_a542b686
#define D_8021AFD0 D_8021AFD0__func_801F2438_a542b686
#define func_800058DC func_800058DC__func_801F2438_a542b686
#define func_8012AAE8 func_8012AAE8__func_801F2438_a542b686
#define func_801F2438_StructData func_801F2438_StructData__func_801F2438_a542b686
#define func_801F2438_StructGlobalMid func_801F2438_StructGlobalMid__func_801F2438_a542b686
#define func_801F2438_StructMid func_801F2438_StructMid__func_801F2438_a542b686
#define func_801F2438_StructObj func_801F2438_StructObj__func_801F2438_a542b686
#define func_801F2438_StructPair func_801F2438_StructPair__func_801F2438_a542b686
#define func_801F2438_StructPos func_801F2438_StructPos__func_801F2438_a542b686
#define func_801F28C4 func_801F28C4__func_801F2438_a542b686
#define func_801F38B8 func_801F38B8__func_801F2438_a542b686
#define func_801F38B8_Base func_801F38B8_Base__func_801F2438_a542b686
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F2438_a542b686
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F2438_a542b686
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F2438_a542b686
#define func_801F38B8_Node func_801F38B8_Node__func_801F2438_a542b686
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F2438_a542b686
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
extern struct func_801F38B8_Base D_801BBBF0;
extern void func_800058DC(void *, void *);
void func_801F28C4(s32 arg0, s32 arg1);
void func_801F38B8(f32 arg0);


struct func_801F2438_StructPos {
    u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC;
    u8 pad10[2]; s16 unk12;
};
struct func_801F2438_StructMid {
    u8 pad0[0x30]; struct func_801F2438_StructPos *unk30;
};
struct func_801F2438_StructData {
    u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; u32 unk18;
};
struct func_801F2438_StructObj {
    u8 pad0[0x24]; struct func_801F2438_StructMid *unk24;
    u8 pad28[0x10]; struct func_801F2438_StructData *unk38;
    u8 pad3C[0x64]; f32 unkA0; f32 unkA4;
};
struct func_801F2438_StructPair {
    struct func_801F2438_StructMid *unk0, *unk4;
};
struct func_801F2438_StructGlobalMid {
    u8 pad0[0x2C]; struct func_801F2438_StructPos *unk2C;
};
extern s32 D_801BBCD0;
extern s8 D_8021AFD0;
extern s32 func_8012AAE8(void *, s32, f32, s32, f32);
#define POS ((struct func_801F2438_StructPos *)D_801BBBF0.unkE0->unk2C)
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

void func_801F2438(struct func_801F2438_StructObj *arg0, struct func_801F2438_StructPair *arg1) {
    f32 rate;
    f32 speed;
    f32 low;
    s32 temp_t0;
    s16 temp_t1;
    s16 temp_v0;
    struct func_801F2438_StructData *temp_v1;
    struct func_801F2438_StructPos *var_a2;
    u32 value;

    if (arg0->unkA4 == 0.0) {
        temp_v1 = arg0->unk38;
        rate = (f32)(temp_v1->unk10 & (speed = arg0->unkA0, 0xFFFF));
        if (speed < rate / 20.0f) {
            low = rate / 1000.0f;
            arg0->unkA0 = speed + low;
        } else {
            arg0->unkA0 = rate / 20.0f;
            value = temp_v1->unk10;
            low = (f32)(value & 0xFFFF);
            arg0->unkA4 = ((f32)(s16)(value >> 16) + 0.5) - arg0->unk24->unk30->unk8 - (low / 20.0f);
        }
    } else {
        temp_v1 = arg0->unk38;
        if ((arg0->unk24->unk30->unk8 - ((f32)temp_v1->unk8 / 10.0 + 0.5)) < arg0->unkA4) {
            rate = (f32)(temp_v1->unk10 & 0xFFFF);
            speed = arg0->unkA0;
            if ((rate / 100.0f) < speed) {
                arg0->unkA0 = speed - rate / 1000.0f;
            }
        }
    }
    if (func_8012AAE8(arg0, arg0->unk24->unk30->unk4, (f32)((f32)temp_v1->unk8 / 10.0 + 0.5), arg0->unk24->unk30->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0 + 0.5;
        (*(struct func_801F2438_StructGlobalMid **)&D_801BBCD0)->unk2C->unk8 = arg0->unk24->unk30->unk8 + 1.0;
        func_800058DC(arg0, func_801F28C4);
    } else {
        POS->unk8 = (arg0->unk24->unk30->unk8 - arg0->unkA0) + 1.0;
    }
    temp_t1 = arg0->unk24->unk30->unk12 - ((arg0->unk38->unk14 & 0xFF) << 8);
    var_a2 = POS;
    temp_t0 = var_a2->unk12;
    temp_v0 = temp_t1 - temp_t0;
    if (ABS(ANG(temp_v0)) >= 0x30) {
        if (ANG(temp_v0) < 0) {
            var_a2->unk12 = temp_t0 - 0x40;
        } else {
            var_a2->unk12 = temp_t0 + 0x40;
        }
        var_a2 = POS;
        var_a2->unk12 &= 0x1FFF;
        D_8021AFD0 = 1;
    } else {
        var_a2->unk12 = temp_t1;
        D_8021AFD0 = 0;
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8 - 2.0;
    }
    func_801F38B8(arg0->unk24->unk30->unk8);
}
#undef ABS
#undef POS
#undef ANG
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_8021AFD0
#undef func_800058DC
#undef func_8012AAE8
#undef func_801F2438_StructData
#undef func_801F2438_StructGlobalMid
#undef func_801F2438_StructMid
#undef func_801F2438_StructObj
#undef func_801F2438_StructPair
#undef func_801F2438_StructPos
#undef func_801F28C4
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define D_801BBBF0 D_801BBBF0__func_801F2438_9e8f80e5
#define D_801BBCD0 D_801BBCD0__func_801F2438_9e8f80e5
#define D_8021AFD0 D_8021AFD0__func_801F2438_9e8f80e5
#define POS ((struct func_801F2438_StructPos *)D_801BBBF0.unkE0->unk2C)
#define func_800058DC func_800058DC__func_801F2438_9e8f80e5
#define func_8012AAE8 func_8012AAE8__func_801F2438_9e8f80e5
#define func_801F2438_StructData func_801F2438_StructData__func_801F2438_9e8f80e5
#define func_801F2438_StructGlobalMid func_801F2438_StructGlobalMid__func_801F2438_9e8f80e5
#define func_801F2438_StructMid func_801F2438_StructMid__func_801F2438_9e8f80e5
#define func_801F2438_StructObj func_801F2438_StructObj__func_801F2438_9e8f80e5
#define func_801F2438_StructPair func_801F2438_StructPair__func_801F2438_9e8f80e5
#define func_801F2438_StructPos func_801F2438_StructPos__func_801F2438_9e8f80e5
#define func_801F28C4 func_801F28C4__func_801F2438_9e8f80e5
#define func_801F38B8 func_801F38B8__func_801F2438_9e8f80e5
#define func_801F38B8_Base func_801F38B8_Base__func_801F2438_9e8f80e5
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F2438_9e8f80e5
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F2438_9e8f80e5
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F2438_9e8f80e5
#define func_801F38B8_Node func_801F38B8_Node__func_801F2438_9e8f80e5
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F2438_9e8f80e5
#undef ABS
#undef POS
#undef ANG
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_8021AFD0
#undef func_800058DC
#undef func_8012AAE8
#undef func_801F2438_StructData
#undef func_801F2438_StructGlobalMid
#undef func_801F2438_StructMid
#undef func_801F2438_StructObj
#undef func_801F2438_StructPair
#undef func_801F2438_StructPos
#undef func_801F28C4
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define D_801BBBF0 D_801BBBF0__func_801F2438
#define D_801BBCD0 D_801BBCD0__func_801F2438
#define D_8021AFD0 D_8021AFD0__func_801F2438
#define POS ((struct func_801F2438_StructPos *)D_801BBBF0.unkE0->unk2C)
#define func_800058DC func_800058DC__func_801F2438
#define func_8012AAE8 func_8012AAE8__func_801F2438
#define func_801F28C4 func_801F28C4__func_801F2438
#define func_801F38B8 func_801F38B8__func_801F2438
#define func_801F38B8_Base func_801F38B8_Base__func_801F2438
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F2438
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F2438
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F2438
#define func_801F38B8_Node func_801F38B8_Node__func_801F2438
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F2438
#undef POS
#undef ANG
#undef ABS
#undef D_801BBBF0
#undef D_801BBCD0
#undef D_8021AFD0
#undef func_800058DC
#undef func_8012AAE8
#undef func_801F28C4
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj


extern void func_800058DC(s32, void *);
extern void func_80020718(s32);
extern s32 func_801518D4(u8, u8, s32);
extern void func_801F290C();

void func_801F28C4(s32 arg0, s32 arg1) {
    func_80020718(0x1FC);
    func_801518D4(0, 7, 6);
    func_800058DC(arg0, func_801F290C);
}

struct func_801F290C_S { u8 pad0[0x4]; f32 f4; u8 pad8[4]; f32 fC; };
struct func_801F290C_A { u8 pad0[0x14]; u32 u14; };
struct func_801F290C_B { u8 pad0[0x30]; struct func_801F290C_S *u30; };
struct func_801F290C_O { u8 pad0[0x24]; struct func_801F290C_B *u24; u8 pad28[0x10]; struct func_801F290C_A *u38; u8 pad3C_[0x64]; f32 unkA0; f32 unkA4; };
struct func_801F290C_G { u8 pad0[0x24]; s32 u24; u8 u28; u8 pad29[0xB7]; struct { u8 pad[0x2C]; struct func_801F290C_S *u2C; } *uE0; };
struct func_801F38B8_Base;
extern struct func_801F38B8_Base D_801BBBF0;
#define G ((struct func_801F290C_G *)&D_801BBBF0)
#define obj012Main obj012Main__decl30
extern u8 obj012Main[];
void func_801F290C(struct func_801F290C_O *arg0, s32 arg1) {
    struct func_801F290C_S *v0;
    u32 v1;
    f64 r;
    G->u24 = 0;
    v0 = G->uE0->u2C;
    v1 = arg0->u38->u14 >> 16;
    r = (v1 & 0xFFF) * 5.0;
    if (v0->f4 < r + arg0->u24->u30->f4 && arg0->u24->u30->f4 - r < v0->f4
        && v0->fC < r + arg0->u24->u30->fC && arg0->u24->u30->fC - r < v0->fC) {
        G->u28 = G->u28 | (u8)(v1 >> 12);
        return;
    }
    arg0->unkA0 = 0.0f;
    arg0->unkA4 = 0.0f;
    func_800058DC((s32)arg0, obj012Main);
}
#undef obj012Main


struct func_801F2A20_Struct30 {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
};
struct func_801F2A20_Struct24 {
    u8 pad0[0x30];
    struct func_801F2A20_Struct30 *unk30;
};
struct func_801F2A20_Struct38 {
    u8 pad0[0x10];
    u32 unk10;
    u8 pad14[4];
    u32 unk18;
};
struct func_801F2A20_Arg0 {
    u8 pad0[0x24];
    struct func_801F2A20_Struct24 *unk24;
    u8 pad28[0x10];
    struct func_801F2A20_Struct38 *unk38;
};
struct func_801F2A20_Arg1 {
    struct func_801F2A20_Struct24 *unk0;
    struct func_801F2A20_Struct24 *unk4;
};
extern s32 func_8012AAE8(void *, s32, f32, s32, f32);

void func_801F2A20(struct func_801F2A20_Arg0 *arg0, struct func_801F2A20_Arg1 *arg1) {
    struct func_801F2A20_Struct30 *p;
    u32 v;

    p = arg0->unk24->unk30;
    v = arg0->unk38->unk10;

    if (func_8012AAE8(arg0, p->unk4, (f32)((f64)(f32)(s16)(v >> 16) + 0.5), p->unkC, (f32)(v & 0xFFFF)) == 0) {
        arg0->unk24->unk30->unk8 = (f32)((f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5);
        func_800058DC((s32)arg0, obj012Main);
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    }
}


struct func_801F2B44_Struct1 {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[4];
    s32 unkC;
};
struct func_801F2B44_Struct2 {
    u8 pad0[8];
    f32 unk8;
};
struct func_801F2B44_Struct3 {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u8 pad14[4];
    u32 unk18;
};
struct func_801F2B44_Struct4 {
    u8 pad0[0x30];
    void *unk30;
};
struct func_801F2B44_Struct0 {
    u8 pad0[0x24];
    struct func_801F2B44_Struct4 *unk24;
    u8 pad28[0x10];
    struct func_801F2B44_Struct3 *unk38;
};

void func_801F2B44(struct func_801F2B44_Struct0 *arg0, void *arg1) {
    struct func_801F2B44_Struct1 *v = (struct func_801F2B44_Struct1 *)arg0->unk24->unk30;
    if (func_8012AAE8(arg0, v->unk4, (f32)(((f64)(f32)arg0->unk38->unk8 / 10.0) + 0.5), v->unkC, (f32)(arg0->unk38->unk10 & 0xFFFF)) == 0) {
        ((struct func_801F2B44_Struct2 *)arg0->unk24->unk30)->unk8 = (f32)(((f64)(f32)arg0->unk38->unk8 / 10.0) + 0.5);
        func_800058DC((s32)arg0, obj012Main);
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        void **p = (void **)arg1;
        ((struct func_801F2B44_Struct2 *)((struct func_801F2B44_Struct4 *)p[1])->unk30)->unk8 = ((struct func_801F2B44_Struct2 *)((struct func_801F2B44_Struct4 *)p[0])->unk30)->unk8;
    }
}

struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};

struct obj050Init_Struct3 { u8 pad0[0x8]; s16 unk8; u8 pad9[2]; u8 pad1[0x4]; u32 unk10; u8 pad2[4]; u32 unk18; };
struct obj050Init_Struct2 { u8 pad0[0x30]; struct func_801F38B8_Node *unk30; };
struct obj050Init_Struct1 { u8 pad0[0x24]; s32 unk24; u8 pad1[4]; u32 unk2C; };
struct obj050Init_Struct0 {
    u8 pad0[0x24];
    struct obj050Init_Struct4 *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[4];
    u16 unk34;
    u16 unk36;
    struct obj050Init_Struct3 *unk38;
    u8 pad3C[0x34];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x18];
    s16 unk90;
    u8 pad92[0xE];
    f32 unkA0;
    f32 unkA4;
};
struct obj050Init_Struct4 { u8 pad0[0x30]; struct func_801F38B8_Node *unk30; };
struct obj050Init_Struct5 { u8 pad0[0x24]; s32 unk24; u8 pad28[8]; s32 unk30; u8 pad34[0x18]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; };
struct obj050Init_Struct6 { struct obj050Init_Struct5 *pad0[0xC]; };
struct obj050Init_Struct7 { u8 pad0[0x30]; struct obj050Init_Struct5 *unk30; };

extern s32 func_8000522C(u16, s32);
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_800062F8(void *, s32);
extern s32 func_8000C3B0(void *);
extern void func_8012636C(void *, s32);
extern void func_8012C89C(void *, s32, u32, s32);
extern u8 D_80164F40[];
extern u32 *D_80171CEC[];
extern s32 D_801BBCD0;
#define obj050Main obj050Main__decl353
extern u8 obj050Main[];

void obj050Init(struct obj050Init_Struct0 *arg0, struct obj050Init_Struct7 **arg1) {
    f64 base;
    s32 d;
    s16 a;
    struct obj050Init_Struct3 *p;
    u32 *t;

    if (D_801BBCD0 != 0) {
        func_80005E44(arg0, D_80164F40);
        func_80006214(arg0);
        arg0->unk2C |= 0xC20;
        func_8012636C(arg0, 0);
        p = arg0->unk38;
        base = (f64)(f32)p->unk8 / 10.0 + 0.5;
        a = (s16)(s32)(((f64)(f32)(s16)(p->unk10 >> 16) + 0.5 - base) / 2.0);
        if (a < 0) {
            d = -a;
        } else {
            d = a;
        }
        arg0->unkA0 = 0.0f;
        arg0->unkA4 = 0.0f;
        arg0->unk90 = (s32)((f64)d + base);
        arg0->unk24->unk30->unk8 = (f32)((f64)(f32)(s16)(p->unk10 >> 16) + 0.5);
        func_8012C89C(arg0, 0,arg0->unk38->unk18 >> 20, (arg0->unk38->unk18 >> 16) & 0xF);
        t = D_80171CEC[arg0->unk36];
        arg0->unk74 = func_8000522C(*(u16 *)t[0], ((s32 *)t[1] + ((arg0->unk38->unk18 >> 16) & 0xF))[1]);
        func_800062F8(*arg1, 0x80000C00);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = func_8000C3B0(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35];
        func_800058DC((s32)arg0, obj050Main);
    }
}
#undef obj050Main

#define func_801F2FF0 func_801F2FF0__obj050Main
#define func_801F3610 func_801F3610__obj050Main
#define func_801F38B8_Hi func_801F38B8_Hi__obj050Main
#define func_801F38B8_Node func_801F38B8_Node__obj050Main
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
extern void func_801F3610();
extern void func_801F2FF0();
struct obj050Main_Struct2 { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; };
struct obj050Main_Struct1 { u8 pad0[0x24]; struct func_801F38B8_Hi *unk24; u8 pad28[0x10]; struct obj050Main_Struct2 *unk38; };
struct obj050Main_StructD { u8 pad0[4]; u16 unk4; u8 pad6[0x1E]; void *unk24; u8 unk28; };
#define B ((struct obj050Main_StructD *)&D_801BBBF0)
void obj050Main(struct obj050Main_Struct1 *arg0, s32 arg1) {
    f64 t;
    B->unk28 &= ~(u8)(((u32)arg0->unk38->unk14 >> 16) >> 12);
    t = arg0->unk24->unk30->unk8;
    if (t == (f64)(f32)arg0->unk38->unk8 / 10.0 + 0.5) {
        if (B->unk4 != 0xD) {
            func_80020718(0x1FA);
        }
        func_800058DC((s32)arg0, func_801F3610);
        return;
    }
    if (t == (f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5 && (void *)arg0 == B->unk24) {
        func_80020718(0x1FA);
        func_801518D4(0, 7, 6);
        func_800058DC((s32)arg0, func_801F2FF0);
    }
}
#undef B
#undef func_801F2FF0
#undef func_801F3610
#undef func_801F38B8_Hi
#undef func_801F38B8_Node

#define D_801BBBF0 D_801BBBF0__func_801F2FF0
#define D_8021AFD0 D_8021AFD0__func_801F2FF0
#define func_800058DC func_800058DC__func_801F2FF0
#define func_801F3430 func_801F3430__func_801F2FF0
#define func_801F38B8 func_801F38B8__func_801F2FF0
#define func_801F38B8_Base func_801F38B8_Base__func_801F2FF0
#define func_801F38B8_Hi func_801F38B8_Hi__func_801F2FF0
#define func_801F38B8_Lo func_801F38B8_Lo__func_801F2FF0
#define func_801F38B8_Mid func_801F38B8_Mid__func_801F2FF0
#define func_801F38B8_Node func_801F38B8_Node__func_801F2FF0
#define func_801F38B8_Obj func_801F38B8_Obj__func_801F2FF0
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define ABS(x) ((x) < 0 ? -(x) : (x))
struct func_801F38B8_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_801F38B8_Mid {
    u8 pad0[0x2C];
    struct func_801F38B8_Node *unk2C;
};
struct func_801F38B8_Hi {
    u8 pad0[0x30];
    struct func_801F38B8_Node *unk30;
};
struct func_801F38B8_Lo {
    u8 pad0[0x24];
    struct func_801F38B8_Hi *unk24;
};
struct func_801F38B8_Obj {
    u8 pad0[0x64];
    struct func_801F38B8_Lo *unk64;
};
struct func_801F38B8_Base {
    u8 pad0[0xDC];
    struct func_801F38B8_Obj *unkDC;
    struct func_801F38B8_Mid *unkE0;
};
extern struct func_801F38B8_Base D_801BBBF0;
extern s8 D_8021AFD0;
extern void func_800058DC(void *, void *);
void func_801F3430(void *arg0, void *arg1);
void func_801F38B8(f32 arg0);


struct func_801F2FF0_StructPos { u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC; u8 pad10[2]; s16 unk12; };
struct func_801F2FF0_StructMid { u8 pad0[0x30]; struct func_801F2FF0_StructPos *unk30; };
struct func_801F2FF0_StructData { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; s32 unk14; };
struct func_801F2FF0_StructObj { u8 pad0[0x24]; struct func_801F2FF0_StructMid *unk24; u8 pad28[0x10]; struct func_801F2FF0_StructData *unk38; u8 pad3C[0x64]; f32 unkA0; f32 unkA4; };
struct func_801F2FF0_StructGlobal { u8 pad0[0x2C]; struct func_801F2FF0_StructPos *unk2C; };

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define H(d) ((f32)(d)->unk8 / 10.0 + 0.5)
#define SPD(d) ((f32)((d)->unk10 & 0xFFFF))
#define P ((struct func_801F2FF0_StructPos *) D_801BBBF0.unkE0->unk2C)

void func_801F2FF0(struct func_801F2FF0_StructObj *arg0, s32 arg1) {
    s16 temp_t1;
    s16 temp_v0_2;
    struct func_801F2FF0_StructData *d;

    if (arg0->unkA4 == 0.0) {
        d = arg0->unk38;
        if (arg0->unkA0 < SPD(d) / 20.0f) {
            arg0->unkA0 += SPD(d) / 1000.0f;
        } else {
            arg0->unkA0 = SPD(d) / 20.0f;
            arg0->unkA4 = (((f32)(s16)(d->unk10 >> 16) + 0.5) - arg0->unk24->unk30->unk8) - SPD(d) / 20.0f;
        }
    } else {
        d = arg0->unk38;
        if (arg0->unk24->unk30->unk8 - H(d) < arg0->unkA4) {
            if (SPD(d) / 100.0f < arg0->unkA0) {
                arg0->unkA0 -= SPD(d) / 1000.0f;
            }
        }
    }
    if (func_8012AAE8(arg0, arg0->unk24->unk30->unk4, H(d), arg0->unk24->unk30->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = H(arg0->unk38);
        ((struct func_801F2FF0_StructGlobal *) D_801BBCD0)->unk2C->unk8 = arg0->unk24->unk30->unk8 + 1.0;
        func_800058DC(arg0, func_801F3430);
    } else {
        D_801BBBF0.unkE0->unk2C->unk8 = (arg0->unk24->unk30->unk8 - arg0->unkA0) + 1.0;
    }
    temp_t1 = arg0->unk24->unk30->unk12 - ((arg0->unk38->unk14 & 0xFF) << 8);
    temp_v0_2 = temp_t1 - P->unk12;
    if (ABS(WRAP(temp_v0_2)) >= 0x30) {
        if (WRAP(temp_v0_2) < 0) {
            P->unk12 -= 0x40;
        } else {
            P->unk12 += 0x40;
        }
        P->unk12 &= 0x1FFF;
        D_8021AFD0 = 1;
    } else {
        P->unk12 = temp_t1;
        D_8021AFD0 = 0;
    }
    func_801F38B8(arg0->unk24->unk30->unk8);
}
#undef ABS
#undef WRAP
#undef H
#undef SPD
#undef P
#undef D_801BBBF0
#undef D_8021AFD0
#undef func_800058DC
#undef func_801F3430
#undef func_801F38B8
#undef func_801F38B8_Base
#undef func_801F38B8_Hi
#undef func_801F38B8_Lo
#undef func_801F38B8_Mid
#undef func_801F38B8_Node
#undef func_801F38B8_Obj


extern u16 D_801BBBF4;
extern void func_801F34FC();

typedef struct func_801F3430_Arg0 {
    u8 pad0[0x24];
    u8 *unk24;
    u8 pad28[0x10];
    u8 *unk38;
} func_801F3430_Arg0;
void func_801F3430(func_801F3430_Arg0 *arg0, void *arg1) {
    if (D_801BBBF4 == 0xD) {
        if ((f64)*(f32 *)(*(u8 **)(arg0->unk24 + 0x30) + 8) == ((f64)(f32)*(s16 *)(arg0->unk38 + 8) / 10.0 + 0.5)) {
            func_80020718(0x1FC);
            func_801518D4(0, 7, 6);
        }
    } else {
        func_80020718(0x1FC);
        func_801518D4(0, 7, 6);
    }
    func_800058DC(arg0, func_801F34FC);
}


void func_801F34FC(struct func_801F290C_O *arg0, s32 arg1) {
    struct func_801F290C_S *s;
    struct func_801F290C_S *p;
    f64 r;
    f64 x;
    f64 c;

    G->u24 = 0;
    s = G->uE0->u2C;
    x = s->f4;
    r = ((arg0->u38->u14 >> 16) & 0xFFF) * 5.0;
    p = arg0->u24->u30;
    c = p->f4;
    if (x < r + c && c - r < x && s->fC < r + p->fC && p->fC - r < s->fC) {
        G->u28 |= (u8)((arg0->u38->u14 >> 16) >> 12);
        return;
    }
    arg0->unkA0 = 0.0f;
    arg0->unkA4 = 0.0f;
    func_800058DC((s32)arg0, obj050Main);
}

#define func_800058DC func_800058DC__func_801F3610
#define func_801F2A20_Struct30 func_801F2A20_Struct30__func_801F3610
#define func_801F3430 func_801F3430__func_801F3610
extern void func_800058DC(void *, void *);
struct func_801F2A20_Struct30 {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
};
void func_801F3430(void *arg0, void *arg1);


struct func_801F3610_S38 {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
};
struct func_801F3610_S24 {
    u8 pad0[0x30];
    struct func_801F2A20_Struct30 *unk30;
};
struct func_801F3610_Arg {
    u8 pad0[0x24];
    struct func_801F3610_S24 *unk24;
    u8 pad28[0x10];
    struct func_801F3610_S38 *unk38;
    u8 pad3C[0x64];
    f32 unkA0;
    f32 unkA4;
};

void func_801F3610(struct func_801F3610_Arg *arg0, s32 arg1) {
    struct func_801F3610_S38 *v1;
    f32 a;
    f32 u;
    f32 q;
    f32 t;
    f32 divisor;

    if (arg0->unkA4 == 0.0) {
        v1 = arg0->unk38;
        divisor = 20.0f;
        if ((a = arg0->unkA0, a < (t = (u = (f32)(v1->unk10 & 0xFFFF)) / divisor))) {
            q = u / 1000.0f;
            arg0->unkA0 = a + q;
        } else {
            arg0->unkA0 = t;
            arg0->unkA4 = (f32)((f64)arg0->unk24->unk30->unk8 - ((f64)(f32)v1->unk8 / 10.0 + 0.5) - (f64)((f32)(v1->unk10 & 0xFFFF) / divisor));
        }
    } else {
        v1 = arg0->unk38;
        if ((f64)(f32)(s16)(v1->unk10 >> 16) + 0.5 - (f64)arg0->unk24->unk30->unk8 < (f64)arg0->unkA4) {
            u = (f32)(v1->unk10 & 0xFFFF);
            a = arg0->unkA0;
            if (u / 100.0f < a) {
                arg0->unkA0 = a - u / 1000.0f;
            }
        }
    }
    if (func_8012AAE8(arg0, arg0->unk24->unk30->unk4, (f32)((f64)(f32)(s16)(v1->unk10 >> 16) + 0.5), arg0->unk24->unk30->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = (f32)((f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5);
        func_800058DC((s32)arg0, (void *)func_801F3430);
    }
}
#undef func_800058DC
#undef func_801F2A20_Struct30
#undef func_801F3430









void func_801F38B8(f32 arg0) {
    struct func_801F38B8_Lo *temp_v0;

    temp_v0 = D_801BBBF0.unkDC->unk64;
    if (temp_v0 != NULL) {
        temp_v0->unk24->unk30->unk8 = D_801BBBF0.unkE0->unk2C->unk8;
    }
}

