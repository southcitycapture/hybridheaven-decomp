#include "context.h"

typedef struct obj066ChildACamLine2AC_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    s8 unkF27;
    u8 unkF28;
} obj066ChildACamLine2AC_Struct;

typedef struct obj066ChildACamLine2AC_Arg {
    u8 pad[0x90];
    u16 unk90;
} obj066ChildACamLine2AC_Arg;

extern const u8 D_802595F8[];
extern const u8 D_80259644[];
extern f32 D_802597AC;
extern f32 D_802597B0;
extern f32 D_802597B4;
extern f32 D_802597B8;
extern f32 D_802597BC;
extern f32 D_802597C0;
extern f32 D_802597C4;
extern f32 D_802597C8;
extern f32 D_802597CC;
extern f32 D_802597D0;
extern f32 D_802597D4;
extern f32 D_802597D8;
extern f32 D_802597DC;
extern f32 D_802597E0;
extern f32 D_802597E4;
void obj066ChildAMessage2();

#define obj066ChildACamLine2AC_G ((obj066ChildACamLine2AC_Struct *)&D_801BBBF0)

void obj066ChildACamLine2AC(obj066ChildACamLine2AC_Arg *arg0, s32 arg1) {
    func_8011AAF4(D_802595F8, 0x2AC, arg0, 0, 2, 0.0242666658f, (-774.900024f), 17.6000004f, (-6.5999999f), 0.0497500002f, (-759.799988f), 15.3999996f, (-6.0999999f), 0.0f, 35.0f, -1, -1);
    if (arg0->unk90++ >= 30) {
        obj066ChildACamLine2AC_G->unkF20 = 0x75;
        obj066ChildACamLine2AC_G->unkF21 = 0x6C;
        obj066ChildACamLine2AC_G->unkF22 = 0x40;
        obj066ChildACamLine2AC_G->unkF23 = 0xFF;
        obj066ChildACamLine2AC_G->unkF24 = 0xB0;
        obj066ChildACamLine2AC_G->unkF25 = 0x80;
        obj066ChildACamLine2AC_G->unkF26 = 0;
        obj066ChildACamLine2AC_G->unkF27 = 0x40;
        obj066ChildACamLine2AC_G->unkF28 = 0;
        obj066ChildACamLine2AC_G->unk1E8 = 59.2000008f;
        obj066ChildACamLine2AC_G->unk1EC = (-116.599998f);
        obj066ChildACamLine2AC_G->unk1F0 = (-552.5f);
        obj066ChildACamLine2AC_G->unk1F4 = 39.0999985f;
        obj066ChildACamLine2AC_G->unk1F8 = (-114.699997f);
        obj066ChildACamLine2AC_G->unk1FC = (-554.900024f);
        func_8011AAF4(D_80259644, 0x2C7, arg0, 0, 1, 0.0f, obj066ChildACamLine2AC_G->unk1E8, obj066ChildACamLine2AC_G->unk1EC, obj066ChildACamLine2AC_G->unk1F0, 0.0f, obj066ChildACamLine2AC_G->unk1F4, obj066ChildACamLine2AC_G->unk1F8, obj066ChildACamLine2AC_G->unk1FC, 0.0f, 20.2590008f, -1, -1);
        D_80089354 = 0;
        func_8001E978(arg0, 0xFF, 0xFF, 0xFF, 8, 0, 2, 0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildAMessage2);
    }
}

#undef obj066ChildACamLine2AC_G
