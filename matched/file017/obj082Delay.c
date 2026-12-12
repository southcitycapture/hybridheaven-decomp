#include "context.h"

struct obj082Delay_Sub {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj082Delay_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct obj082Delay_Sub *unk30;
};

struct obj082Delay_Obj {
    u8 pad0[0x10];
    struct obj082Delay_Node *unk10;
    u8 pad1[0x8];
    struct obj082Delay_Node *unk1C;
};

struct obj082Delay_Self {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    s16 unk3C;
};

extern void obj082PlayerAct5();

void obj082Delay(struct obj082Delay_Self *arg0, struct obj082Delay_Obj *arg1) {
    struct obj082Delay_Node *temp_v1;
    void *temp_a2;

    temp_a2 = arg1;
    arg1->unk10->unk30->unk4B = (u8) (arg1->unk10->unk30->unk4B - 2);
    temp_v1 = arg1->unk10;
    if ((s32) temp_v1->unk30->unk4B < 2) {
        temp_v1->unk22 = 0;
        arg0->unk3C = 0;
        arg0->unk2C = 0x800;
        arg1->unk1C->unk22 = 1;
        gobjSetMidProc(arg0, obj082PlayerAct5);
    }
    obj082PartsUpdate(arg0, temp_a2);
}
