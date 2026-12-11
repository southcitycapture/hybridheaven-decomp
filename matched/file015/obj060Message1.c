#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_801C2F0C(u16, void *);
typedef struct obj060Delay_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj060Delay_Struct;
void obj060Delay(obj060Delay_Struct *arg0, s32 arg1);


typedef struct obj060Message1_Struct {
    s16 unk00;
    s16 pad02;
    s32 unk04;
    f32 unk08;
    s16 unk0C;
    s16 pad0E;
    f32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} obj060Message1_Struct;

typedef struct obj060Message1_Obj {
    u8 pad00[0x3C];
    s16 unk3C;
} obj060Message1_Obj;
extern void func_800179B0(void *);
extern s32 func_801C3B5C(void);
extern u8 D_802534DC[];

void obj060Message1(obj060Message1_Obj *arg0, s32 arg1) {
    obj060Message1_Struct sp18;

    if (func_801C3B5C() == 4) {
        sp18.unk00 = 0;
        sp18.unk04 = 0x0348007A;
        sp18.unk0C = 0x14;
        sp18.unk08 = 10.0f;
        func_801C2F0C(3, &sp18);
        func_800179B0(D_802534DC);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj060Delay);
    }
}
