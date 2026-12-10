#include "common.h"
extern void (*D_80216D10[])(void *, s32);
extern void func_8001F74C(void *);
extern s32 func_80133A24(u32);
void func_801F3B5C(s32 arg0);
s32 func_801F5490(void *arg0);
typedef struct func_801F54B8_SubStruct {
    u8 pad0[0x10];
    u32 unk10;
} func_801F54B8_SubStruct;
typedef struct func_801F54B8_Struct {
    u8 pad0[0x38];
    func_801F54B8_SubStruct *unk38;
} func_801F54B8_Struct;
s32 func_801F54B8(func_801F54B8_Struct *arg0);
typedef struct func_801F54EC_SubStruct {
    u8 pad0[0x10];
    u32 unk10;
} func_801F54EC_SubStruct;
typedef struct func_801F54EC_Struct {
    u8 pad0[0x38];
    func_801F54EC_SubStruct *unk38;
} func_801F54EC_Struct;
s32 func_801F54EC(func_801F54EC_Struct *arg0);
struct obj022ModelReady_Struct24 {
    u8 pad[0x22];
    u8 unk22;
};
struct obj022ModelReady_Struct38 {
    u8 pad[0x18];
    u32 unk18;
};
struct obj022ModelReady_Struct {
    u8 pad0[0x24];
    struct obj022ModelReady_Struct24 *unk24;
    u8 pad1[0x10];
    struct obj022ModelReady_Struct38 *unk38;
    u8 pad2[0x74];
    s32 unkB0;
};


typedef struct obj022Main_Sub {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[0xC];
    u32 unk10;
    s32 unk14;
} obj022Main_Sub;
typedef struct obj022Main_Struct {
    u8 pad0[4];
    struct { u8 pad[0x10]; s32 unk10; } *unk4;
    u8 pad8[0x30];
    obj022Main_Sub *unk38;
    u8 pad3C[0x6C];
    void *unkA8;
} obj022Main_Struct;
extern s32 func_80126CC0(void *, void *);
extern void func_80133980(u32);
extern void *func_8013B570(void *, u16, u8, u8, s32);
extern void func_801FA0B0(u16, u8);
extern void func_801FA220(void *);
extern s32 D_8021AFE0;
void gobjDestroy(void *);
struct obj022ModelReady_Struct;
void obj022ModelReady(struct obj022ModelReady_Struct *arg0, s32 arg1);
void func_801FA074(s32 arg0, s32 arg1);

void obj022Main(obj022Main_Struct *arg0, s32 arg1) {
    D_8021AFE0 = (s32)arg0;
    if ((arg0->unk38->unk14 & 0xFFFF) != 0 && func_80133A24(arg0->unk38->unk14 & 0xFFFF) != 0) {
        gobjDestroy(arg0);
        return;
    }
    func_801FA220(arg0);
    if (func_801F5490(arg0) != 0) {
        if (arg0->unk4 != NULL && arg0->unk4->unk10 == 2) {
            arg0->unkA8 = arg0->unk4;
        }
        if (func_801F54B8((void *)arg0) != 0) {
            if (func_801F54EC((void *)arg0) != 0) {
                gobjDestroy(arg0);
                return;
            }
        } else {
            func_801FA0B0((arg0->unk38->unk10 >> 16) & 0xFFFF, arg0->unk38->unk10 & 0xFF);
            func_80133980(arg0->unk38->unk10 >> 16);
        }
    }
    func_801F3B5C(1);
    if (func_80126CC0(arg0, func_801FA074) != 0) {
        {
extern void func_8001F74C(arg0);
            func_8001F74C(arg0);
        }
        func_8013B570(arg0, arg0->unk38->unk2, 2, 3, obj022ModelReady);
    }
}
