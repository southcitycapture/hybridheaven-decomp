#include "common.h"
extern u16 D_8008EBC2;
extern s16 D_8008EBE2;
extern s16 D_8008EBE4;
extern s16 D_8008EBE8;
typedef struct msgParseTextWord_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} msgParseTextWord_Struct;
extern msgParseTextWord_Struct D_8008EC18[];
extern u8 *D_8008EE8C;
extern u8 *D_8008EE90;
extern u8 D_8008EE94;
extern u8 D_8008EE95;
extern u8 D_8008EE96;
extern s16 D_8008EE98;
extern u16 D_8008EE9A;
extern u16 D_8008EE9C;
extern void *msgGetLine(s32);


typedef struct msgBeginLine_StructA {
    u8 unk0;
    u8 unk1;
    u16 h[4];
} msgBeginLine_StructA;

typedef struct msgBeginLine_StructB {
    u8 b[8];
} msgBeginLine_StructB;

extern msgBeginLine_StructA D_800441B4;
extern msgBeginLine_StructB D_800441C0;
extern u8 *D_8008EE88;

void msgBeginLine(u8 arg0) {
    msgBeginLine_StructA sp24 = D_800441B4;
    msgBeginLine_StructB sp1C = D_800441C0;

    D_8008EE88 = msgGetLine(arg0);
    D_8008EE90 = D_8008EE88 + 8;
    D_8008EE8C = D_8008EE88 + 0x12;
    D_8008EE88[0] = 1;
    D_8008EE88[1] = 1;
    *(s16 *)(D_8008EE88 + 2) = D_8008EC18[D_8008EBC2].unk6;
    *(s16 *)(D_8008EE88 + 4) = D_8008EC18[D_8008EBC2].unk8;
    *(u16 *)(D_8008EE88 + 6) = D_8008EE9A;
    *(msgBeginLine_StructB *)D_8008EE8C = sp1C;
    *(msgBeginLine_StructA *)D_8008EE90 = sp24;
    D_8008EE90[1] = (u16)D_8008EBE2;
    *(u16 *)(D_8008EE90 + 4) = *(u16 *)&D_8008EBE4;
    D_8008EE98 = 0;
    D_8008EE94 = 0;
    D_8008EE95 = 0;
    D_8008EE96 = 0;
    if ((u16)D_8008EBE8 != 0) {
        *(u16 *)(D_8008EE90 + 6) = D_8008EE9C;
        *(u16 *)(D_8008EE90 + 8) = *(u16 *)&D_8008EBE8;
        D_8008EE9C += 0x100 / (s32)(u16)D_8008EBE8;
    }
}
