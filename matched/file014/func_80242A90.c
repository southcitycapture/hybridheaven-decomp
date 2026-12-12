#include "common.h"
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
extern void gobjSetMidProc(void *, void *);
extern s32 func_80133A24(s32);
void obj035Main(s32 arg0, s32 arg1);
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035Motion3_Sub {
    u8 pad0[0x8];
    f32 unk8;
};
struct obj035Motion3_Mid {
    u8 pad0[0x2C];
    struct obj035Motion3_Sub *unk2C;
};
struct obj035Motion3_Obj {
    u8 pad0[0x24];
    struct obj035Motion3_Mid *unk24;
    u8 pad1[0x34];
    struct obj035Motion3_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
void obj035WaitFlag47(struct obj035Motion3_Obj *arg0, s32 arg1);
struct obj035BlendMotion13_StructInfo {
    u8 pad[0x10];
    u32 unk10;
};
struct obj035BlendMotion13_StructObj {
    u8 pad[0x38];
    struct obj035BlendMotion13_StructInfo *unk38;
    u8 pad2[0x20];
    struct obj035Motion3_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};
void obj035BlendMotion13(struct obj035BlendMotion13_StructObj *arg0, s32 arg1);
struct obj035BlendMotion14_StructObj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xC];
    u16 unkA2;
    u16 unkA4;
};
void obj035BlendMotion14(struct obj035BlendMotion14_StructObj *arg0, s32 arg1);
struct obj035WaitFlag4B_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};
void obj035WaitFlag4B(struct obj035WaitFlag4B_Obj *arg0, s32 arg1);
struct obj035BlendMotion15_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};
void obj035WaitFlag4E(struct obj035BlendMotion15_Obj *arg0, s32 arg1);
void obj035BlendMotion15(struct obj035BlendMotion15_Obj *arg0, s32 arg1);
struct obj035Destroy_Inner {
    u8 pad0[0x2C];
    s32 unk2C;
};
struct obj035Destroy_Struct {
    u8 pad0[0x24];
    struct obj035Destroy_Inner *unk24;
};
void obj035Destroy(struct obj035Destroy_Struct *volatile arg0, s32 *arg1);


struct func_80242A90_Struct_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80242A90_Struct_Info {
    u8 pad0[0x10];
    u32 unk10;
};
struct func_80242A90_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[8];
    struct func_80242A90_Struct_Info *unk38;
    u8 pad3C[0x20];
    struct func_80242A90_Struct_Child *unk5C;
    u8 pad60[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
};
extern s32 func_80126CC0(void *, void *);
extern void func_8001F74C(void *);
extern s32 func_8013B570(void *, s32, s32, s32, void *);
extern u8 D_801BBC0D;
extern void *D_801BCC38;
extern f32 D_802484F0;
extern f32 D_8024AB40;
extern s32 D_8024AB44;

struct func_80242A90_Struct_Def {
    s32 unk0;
    u32 unk4;
    void (*unk8)();
    void (*unkC)(struct func_80242A90_Struct *, s32);
    void (*unk10)();
    s32 unk14;
    s32 unk18;
    f32 unk1C;
};
extern void func_8012E5B0();
extern void func_8012E6BC();
void func_80242A90(struct func_80242A90_Struct *arg0, s32 arg1);
extern struct func_80242A90_Struct_Def D_80248480;

/* The object definition that registers this function (ROM 0x80248480, 0x20 bytes). as1 schedules func_80242A90
   differently once its address has been emitted as data earlier in the same file: without this definition the
   `li at,1` of the `== 1` test and the five `lui at,0x41E0` of the u32 conversions land one slot late. */
struct func_80242A90_Struct_Def D_80248480 = {
    0, 0x80000000, func_8012E5B0, func_80242A90, func_8012E6BC, 0x01E10000, 0, 5.0f
};

void func_80242A90(struct func_80242A90_Struct *arg0, s32 arg1) {
    f64 t;
    struct func_80242A90_Struct_Child *c;

    if (func_80126CC0(arg0, (void *)obj035Destroy) != 0) {
        if (D_801BBC0D == 0) {
            D_8024AB44 = 0x14; } else if (D_801BBC0D == 1) {
            D_8024AB44 = 0x28;
        } else {
            D_8024AB44 = 0x50;
        }
        func_8001F74C(arg0);
        D_801BCC38 = arg0;
        arg0->unk2C |= 0x80;
        switch (arg0->unk38->unk10 >> 24) {
        case 0:
            if (func_80133A24(0x47) != 0) {
                gobjSetMidProc(arg0, (void *)obj035Main);
                return;
            }
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035WaitFlag47);

            break;
        case 1:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035BlendMotion13);
            arg0->unk9C = -0x35;
            arg0->unk9E = 0x14;
            arg0->unkA0 = 0x9F;
            D_8024AB40 = 1.5f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 100.0);
            arg0->unkA2 = 0x80;

            break;
        case 2:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035BlendMotion13);
            arg0->unk9C = 0xC8;
            arg0->unk9E = 0xA;
            arg0->unkA0 = -0x50;
            arg0->unkA2 = 0x40;
            D_8024AB40 = 1.5f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 100.0);

            break;
        case 3:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035BlendMotion13);
            arg0->unk9C = 0x13A;
            arg0->unk9E = -0x4C;
            arg0->unkA0 = -0x4E;
            arg0->unkA2 = 0x20;
            D_8024AB40 = 1.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 130.0);

            break;
        case 4:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035BlendMotion13);
            arg0->unk9C = -0x9A;
            arg0->unk9E = -0x88;
            arg0->unkA0 = -0x2D;
            arg0->unkA2 = 0x60;
            D_8024AB40 = 1.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 100.0);

            break;
        case 5:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035WaitFlag4B);
            arg0->unk9C = -0x176;
            arg0->unk9E = -0x5E;
            arg0->unkA0 = -0x158;
            D_8024AB40 = 2.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 10.0);

            break;
        case 6:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035WaitFlag4E);

            break;
        case 7:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035BlendMotion14);
            arg0->unk9C = 0x2C;
            arg0->unk9E = 0x3F;
            arg0->unkA0 = -0x262;
            arg0->unkA2 = 0x30;
            D_8024AB40 = 1.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 80.0);

            break;
        case 8:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)obj035BlendMotion15);
            arg0->unk9C = 0x148;
            arg0->unk9E = 0xCD;
            arg0->unkA0 = 0x90;
            arg0->unkA2 = 0x100;
            D_8024AB40 = 1.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 80.0);

            break;
        }
        c = arg0->unk5C;
        c->unk78 = 1;
    }
}
