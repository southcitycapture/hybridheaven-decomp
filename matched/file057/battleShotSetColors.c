#include "common.h"


typedef struct battleShotSetColors_Struct {
    u8 pad[0x34];
    u8 unk34, unk35, unk36, unk37;
    u8 unk38, unk39, unk3A, unk3B;
    u8 pad2[4];
    u8 unk40;
} battleShotSetColors_Struct;


void battleShotSetColors(battleShotSetColors_Struct *arg0) {
    switch (arg0->unk40) {
    case 1:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk38 = 0xFF;
        arg0->unk39 = 0;
        arg0->unk3A = 0;
        arg0->unk3B = 0;
        break;
    case 2:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk39 = 0xA0;
        arg0->unk38 = 0;
        arg0->unk3A = 0xFF;
        arg0->unk3B = 0;
        break;
    case 0:
    default:
        arg0->unk35 = 0xA0;
        arg0->unk34 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk38 = 0xBE;
        arg0->unk39 = 0;
        arg0->unk3A = 0xFF;
        arg0->unk3B = 0;
        break;
    case 3:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk38 = 0x4D, arg0->unk39 = 0x73;
        arg0->unk3A = 0xA5;
        arg0->unk3B = 0;
        return;
    case 4:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk39 = 0xA0;
        arg0->unk38 = 0xFF;
        arg0->unk3A = 0;
        arg0->unk3B = 0;
        break;
    }
}
