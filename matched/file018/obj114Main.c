#include "context.h"

typedef struct obj114Main_StructInner {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x68];
    s16 unk78;
} obj114Main_StructInner;

typedef struct obj114Main_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114Main_StructInner *unk5C;
} obj114Main_Struct;

extern s32 objStructStart(void *, void (*)());
extern void gobjSetPausable();
extern s32 modelCreate(void *, s32, s32, s32, void (*)());
extern void obj114BlendMotion();
extern void obj114Destroy();
extern u8 D_801BBC0D;
extern u32 D_8025C708;
extern s32 D_8025C7E0;
extern s32 D_8025C7E4;

void obj114Main(obj114Main_Struct *arg0, s32 arg1) {
    obj114Main_StructInner *temp_v1;

    if (objStructStart(arg0, obj114Destroy) != 0) {
        D_8025C708 = 0;
        gobjSetPausable(arg0);
        arg0->unk2C |= 0x80;
        modelCreate(arg0, 0xF8, 2, 4, obj114BlendMotion);
        temp_v1 = arg0->unk5C;
        temp_v1->unkE |= 0x8000;
        temp_v1->unk78 = 1;
        if (D_801BBC0D == 0) {
            D_8025C7E0 = 100;
            D_8025C7E4 = 150;
        } else if (D_801BBC0D == 1U) {
            D_8025C7E0 = 200;
            D_8025C7E4 = 300;
        } else {
            D_8025C7E0 = 400;
            D_8025C7E4 = 600;
        }
    }
}
