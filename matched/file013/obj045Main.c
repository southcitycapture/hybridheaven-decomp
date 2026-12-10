#include "common.h"
extern void func_8001F74C(void *);
extern s32 func_80126CC0(void *, void *);


typedef struct obj045Main_StructB {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[12];
    u32 unk10;
} obj045Main_StructB;

typedef struct obj045Main_StructA {
    u8 pad0[0x38];
    obj045Main_StructB *unk38;
} obj045Main_StructA;
extern void func_80127014(void *, s32);
extern void obj045AInit();
extern void obj045BInit();
extern s32 func_8013B570();

void obj045Main(obj045Main_StructA *arg0, s32 arg1) {
    func_8001F74C(arg0);
    if (func_80126CC0(arg0, func_80127014) != 0) {
        switch (arg0->unk38->unk10 >> 16) {
        case 0:
            func_8013B570(arg0, arg0->unk38->unk2, 2, 4, obj045AInit);
            break;
        case 1:
            func_8013B570(arg0, arg0->unk38->unk2, 2, 4, obj045BInit);
            break;
        }
    }
}
