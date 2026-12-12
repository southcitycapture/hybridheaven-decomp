#include "common.h"


typedef struct battleCreateCpuObjects_Struct {
    u8 pad0[0x36];
    u16 unk36;
} battleCreateCpuObjects_Struct;

void *gobjCreateChild();

extern u8 obj049WaitCueCamLine208[];
extern u8 D_8023E2E0[];
extern u8 D_8038D8F4[];
extern u8 D_8038D8E0[];
extern u8 D_8038D994[];
extern u8 D_8038D984[];
extern u8 D_8038D980[];
extern u8 D_8038D9C4[];
extern u8 D_8038D9B0[];
extern u8 D_8038DA30[];
extern u8 D_8038DA34[];
extern u8 D_8038DA70[];
extern u8 D_8038DA84[];
extern u8 D_8038DAA4[];
extern u8 D_8038DAC0[];
extern u8 D_8038DAD4[];
extern u8 D_8038DAE4[];
extern u8 D_8038DAD0[];
extern u8 D_8038DB20[];
extern u8 D_8038DC10[];
extern u8 D_8038DC70[];
extern u8 D_8038DC84[];
extern u8 D_8038DCD4[];
extern u8 D_8038E044[];
extern u8 D_8038D9D0[];
extern u8 D_8038DA20[];
extern u8 D_8038DA90[];
extern u8 D_8038DB40[];
extern u8 D_8038DBC0[];
extern u8 D_8038DBD4[];
extern u8 D_8038DBF0[];
extern u8 D_8038DC30[];
extern u8 D_8038DCB0[];
extern u8 D_8038DCC0[];
extern u8 D_8038DD30[];
extern u8 D_8038DE20[];
extern u8 D_8038E030[];
extern u8 D_8038E090[];
extern u8 D_8038E120[];
extern u8 D_8038E134[];
extern u8 D_8038D670[];
extern u8 D_8038D684[];
extern u8 D_8038D720[];
extern u8 D_8038D734[];
extern u8 D_8038D7D0[];
extern u8 D_8038D7E4[];
extern u8 D_8038D7F0[];
extern u8 D_8038D800[];
extern u8 D_8038D804[];
extern u8 D_8038D814[];
extern u8 D_8038D950[];
extern u8 D_8038D960[];
extern u8 D_8038D964[];
extern u8 D_8038D970[];
extern u8 D_8038D974[];
extern u8 D_8038D9E4[];
extern u8 D_8038D9F0[];
extern u8 D_8038DA04[];
extern u8 D_8038DA44[];
extern u8 D_8038DB34[];
extern u8 D_8038DB54[];
extern u8 D_8038DC04[];
extern u8 D_8038DC20[];
extern u8 D_8038DC24[];
extern u8 D_8038DC34[];
extern u8 D_8038DC44[];
extern u8 D_8038DCC4[];
extern u8 D_8038DD44[];
extern u8 D_8038DE34[];
extern u8 D_8038E0A4[];

#define PAIR(a, b) gobjCreateChild(gobjCreateChild(arg0, a), b)

void battleCreateCpuObjects(battleCreateCpuObjects_Struct *arg0) {
    switch (arg0->unk36) {
    case 0x50:
        gobjCreateChild(gobjCreateChild(arg0, D_8038DC44), D_8038DC30);
        gobjCreateChild(arg0, D_8023E2E0);
        break;
    case 0x51:
        PAIR(D_8038D974, D_8038D960);
        break;
    case 0x52:
        PAIR(D_8038D814, D_8038D800);
        break;
    case 0x53:
        PAIR(D_8038D9C4, D_8038D9B0);
        break;
    case 0x143:
        PAIR(D_8038DE34, D_8038DE20);
        break;
    case 0x58:
        PAIR(D_8038DCC4, D_8038DCB0);
        break;
    case 0x11A:
        PAIR(D_8038DB54, D_8038DB40);
        break;
    case 0x144:
        PAIR(D_8038D994, D_8038D980);
        break;
    case 0x119:
        PAIR(D_8038DC24, D_8038DC10);
        break;
    case 0x55:
        PAIR(D_8038D9E4, D_8038D9D0);
        break;
    case 0x59:
        PAIR(D_8038DCD4, D_8038DCC0);
        break;
    case 0x54:
        PAIR(D_8038DAE4, D_8038DAD0);
        break;
    case 0x145:
        PAIR(D_8038DD44, D_8038DD30);
        break;
    case 0x57:
        PAIR(D_8038DB34, D_8038DB20);
        break;
    case 0x146:
        PAIR(D_8038D984, D_8038D970);
        break;
    case 0x149:
        PAIR(D_8038E044, D_8038E030);
        break;
    case 0xF9:
        PAIR(D_8038DA84, D_8038DA70);
        break;
    case 0xF4:
        PAIR(D_8038DAA4, D_8038DA90);
        break;
    case 0xF5:
        PAIR(D_8038D814, D_8038D800);
        break;
    case 0xF6:
        PAIR(D_8038D734, D_8038D720);
        break;
    case 0x5A:
        PAIR(D_8038DA44, D_8038DA30);
        break;
    case 0x5B:
        PAIR(D_8038DC84, D_8038DC70);
        break;
    case 0x5D:
        PAIR(D_8038DA44, D_8038DA30);
        break;
    case 0xF3:
        PAIR(D_8038DA34, D_8038DA20);
        break;
    case 0xFA:
        PAIR(D_8038D7E4, D_8038D7D0);
        break;
    case 0xFB:
        PAIR(D_8038D804, D_8038D7F0);
        break;
    case 0x147:
        PAIR(D_8038DAD4, D_8038DAC0);
        break;
    case 0xF0:
        PAIR(D_8038DC44, D_8038DC30);
        break;
    case 0xF1:
        PAIR(D_8038DBD4, D_8038DBC0);
        break;
    case 0x56:
        PAIR(D_8038DC04, D_8038DBF0);
        break;
    case 0x5C:
        PAIR(D_8038DA34, D_8038DA20);
        break;
    case 0xF2:
        PAIR(D_8038DA04, D_8038D9F0);
        break;
    case 0xFC:
        PAIR(D_8038D984, D_8038D970);
        break;
    case 0xFD:
        PAIR(D_8038D8F4, D_8038D8E0);
        break;
    case 0x2E:
        PAIR(D_8038E0A4, D_8038E090);
        break;
    case 0x29:
        PAIR(obj049WaitCueCamLine208 + 0xDC, obj049WaitCueCamLine208 + 0xC8);
        break;
    case 0x32:
        PAIR(D_8038DBD4, D_8038DBC0);
        break;
    case 0x31:
        PAIR(D_8038E134, D_8038E120);
        break;
    case 0x148:
        PAIR(D_8038D964, D_8038D950);
        break;
    case 0x11B:
        PAIR(D_8038DC34, D_8038DC20);
        break;
    case 0x11D:
        PAIR(D_8038D684, D_8038D670);
        break;
    case 0x11E:
        PAIR(D_8038DC84, D_8038DC70);
        break;
    case 0xF7:
    case 0xF8:
    case 0x11C:
    default:
        PAIR(D_8038DB54, D_8038DB40);
        break;
    }
}
