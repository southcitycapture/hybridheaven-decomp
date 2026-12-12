#include "common.h"
extern void winSet(s32, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 msgPrintf();
extern void pakSlotBoxDraw(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
typedef struct pakDrawDirectory_StructE {
    u8 p0;
    u8 a;
    u8 p2;
    u8 b;
    s16 c;
    u16 d;
    u16 e;
} pakDrawDirectory_StructE;
typedef struct pakDrawDirectory_Struct {
    pakDrawDirectory_StructE e[2];
} pakDrawDirectory_Struct;
extern pakDrawDirectory_Struct D_801814B8;

void pakDrawDirectory(u8 arg0, u8 arg1, u8 *arg2) {
extern void winSet();
    s32 i;
    pakDrawDirectory_Struct sp50;
    pakDrawDirectory_StructE *p;

    sp50 = D_801814B8;
    p = &sp50.e[arg0 & 1];
    for (i = 0; i < 3; i++) {
        msgPrintf((u8)(p->d + i), 0, 0, "");
        msgPrintf((u8)(p->d + i + 4), 0, 0, "");
    }
    winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
    winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
    switch (arg1) {
    case 0:
        pakSlotBoxDraw(p->a, p->c, 0x48, arg2[0], arg2[2], arg2[3], *(u16 *)(arg2 + 4), arg2[6], arg2[7]);
        pakSlotBoxDraw(p->b, p->c, 0x76, arg2[8], arg2[10], arg2[11], *(u16 *)(arg2 + 12), arg2[14], arg2[15]);
        break;
    case 1:
        msgPrintf((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            msgPrintf((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            msgPrintf((u8)(p->d + i + 4), 0, 0, "");
        }
        winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 3:
        msgPrintf((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            msgPrintf((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            msgPrintf((u8)(p->d + i + 4), 0, 0, "");
        }
        winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 15:
        msgPrintf((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            msgPrintf((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            msgPrintf((u8)(p->d + i + 4), 0, 0, "");
        }
        winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 4:
    case 5:
        msgPrintf((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            msgPrintf((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            msgPrintf((u8)(p->d + i + 4), 0, 0, "");
        }
        winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 7:
        msgPrintf((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            msgPrintf((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            msgPrintf((u8)(p->d + i + 4), 0, 0, "");
        }
        winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 9:
        msgPrintf((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            msgPrintf((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            msgPrintf((u8)(p->d + i + 4), 0, 0, "");
        }
        winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 14:
        msgPrintf((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            msgPrintf((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            msgPrintf((u8)(p->d + i + 4), 0, 0, "");
        }
        winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 0xFD:
        msgPrintf((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            msgPrintf((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            msgPrintf((u8)(p->d + i + 4), 0, 0, "");
        }
        winSet(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        winSet(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    }
}
