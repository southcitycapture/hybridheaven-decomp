#include "context.h"

struct obj113Main_Inner {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj113Main_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x5C - 0x30];
    struct obj113Main_Inner *unk5C;
};

struct obj113Main_Elem {
    u8 a;
    u8 pad1[0x13];
    u8 b;
    u8 pad2[0x13];
    u8 c;
    u8 pad3[0x13];
    u8 d;
    u8 pad4[0x13];
};

extern s32 objStructStart(void *, void *);
extern void gobjSetPausable(void *);
extern s32 modelCreate(void *, s32, s32, s32, void *);
extern void obj113WaitFlag13E(void *, s32);
extern void obj113Destroy();
extern u8 D_801BBC0D;
extern s32 D_8025C6E0;
extern s32 D_8025C6E4;
extern void *D_8025C6EC;
extern s8 D_8025C6F8;
extern s8 D_8025C6F9;
extern s8 D_8025C6FA;
extern s8 gObj114Stage;
extern s8 D_8025C6FC;
extern s8 D_8025C6FD;
extern s32 D_8025C700;
extern s8 D_8025C704;
extern s32 D_8025C708;
extern struct obj113Main_Elem gObj114ChildSlots[];

s32 obj113Main(struct obj113Main_Struct *arg0, s32 arg1) {
    s32 ret;
    struct obj113Main_Inner *p;
    s32 i;

    ret = objStructStart(arg0, obj113Destroy);
    if (ret != 0) {
        gobjSetPausable(arg0);
        if (D_801BBC0D == 0) {
            D_8025C6E0 = 0x28;
            D_8025C6E4 = 3;
        } else if (D_801BBC0D == 1) {
            D_8025C6E0 = 0x50;
            D_8025C6E4 = 6;
        } else {
            D_8025C6E0 = 0xA0;
            D_8025C6E4 = 0xC;
        }
        D_8025C6F8 = 0;
        D_8025C6F9 = 0;
        D_8025C6FA = 0;
        gObj114Stage = 0;
        D_8025C6FC = 0;
        D_8025C6FD = 0;
        D_8025C700 = 0;
        D_8025C708 = 0;
        D_8025C704 = 0;
        for (i = 0; i < 2; i++) {
            gObj114ChildSlots[i].b = 0;
            gObj114ChildSlots[i].c = 0;
            gObj114ChildSlots[i].d = 0;
            gObj114ChildSlots[i].a = 0;
        }
        D_8025C6EC = arg0;
        arg0->unk2C |= 0x80;
        ret = modelCreate(arg0, 0xF8, 2, 4, obj113WaitFlag13E);
        p = arg0->unk5C;
        p->unk78 = 1;
    }
}
