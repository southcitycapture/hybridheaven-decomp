#include "common.h"
typedef struct func_80243D1C_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x434 - 6];
    u8 unk434;
} func_80243D1C_Struct;
extern struct func_80243D1C_Struct D_801BBBF0;
extern s32 D_80246C70;
extern void func_800058DC(void *, void *);
extern void func_80243B04(s32 arg0, s32 arg1);


typedef struct func_80243A74_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
} func_80243A74_Struct2C;

typedef struct func_80243A74_StructObj {
    u8 pad0[0x2C];
    func_80243A74_Struct2C *unk2C;
} func_80243A74_StructObj;

typedef struct func_80243A74_StructGlob {
    u8 pad0[0xE0];
    func_80243A74_StructObj *unkE0;
    u8 padE4[0xBA2 - 0xE4];
    u8 unkBA2;
} func_80243A74_StructGlob;

typedef struct func_80243A74_Struct90 {
    u8 pad0[0x4];
    s16 unk4;
} func_80243A74_Struct90;

extern func_80243A74_Struct90 D_801BBF90;
extern void func_80126968(void);
extern void func_801268CC(s32);
extern void func_80020744(s32);
extern s32 func_801270C0(s32);

void func_80243A74(s32 arg0, s32 arg1) {
    func_80243A74_Struct2C *pos;

    if (func_801270C0(D_80246C70) != 0) {
        func_80126968();
        D_801BBF90.unk4 = 0x170;
        func_801268CC(0);
        func_80020744(0xA);
        pos = ((func_80243A74_StructGlob *) &D_801BBBF0)->unkE0->unk2C;
        pos->unk4 -= 40.0f;
        ((func_80243A74_StructGlob *) &D_801BBBF0)->unkBA2 = 0;
        func_800058DC((void *) arg0, (void *) func_80243B04);
    }
}
