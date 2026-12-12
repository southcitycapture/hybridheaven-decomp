#include "context.h"
extern struct obj066ChildACamReturn_Struct gGameWork;
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void sndPlay(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

typedef struct obj100ChangeRoom_StructState {
    u8 pad[0x3C];
    u16 unk3C;
} obj100ChangeRoom_StructState;

typedef struct obj100ChangeRoom_StructPosition {
    u8 pad[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj100ChangeRoom_StructPosition;

typedef struct obj100ChangeRoom_StructObject {
    u8 pad[0x30];
    obj100ChangeRoom_StructPosition *unk30;
} obj100ChangeRoom_StructObject;

typedef struct obj100ChangeRoom_StructGlobal {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x3A0];
    u8 unk3A6;
} obj100ChangeRoom_StructGlobal;

void obj100ChangeRoom(obj100ChangeRoom_StructState *arg0, obj100ChangeRoom_StructObject **arg1) {
    u16 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 + 1;
    if ((s32)temp_v0 >= 0xF) {
        if (temp_v0 == 0xF) {
            ((obj100ChangeRoom_StructGlobal *)&gGameWork)->unk3A6 = 1;
            ((obj100ChangeRoom_StructGlobal *)&gGameWork)->unk4 = 0x108;
            roomRequestChange(0x10, ((obj100ChangeRoom_StructGlobal *)&gGameWork)->unk4, 0, 1, 0);
            sndPlay(0x122);
            sndPlay(0xA);
        }
        (*arg1)->unk30->unk4 += (f64)mathCosTbl13((*arg1)->unk30->unk12) * 1.5;
        (*arg1)->unk30->unkC -= (f64)mathSinTbl13((*arg1)->unk30->unk12) * 1.5;
    }
}
