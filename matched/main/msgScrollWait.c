#include "common.h"
extern u16 D_8008EBC2;
extern s16 D_8008EBE2;
extern s16 D_8008EBE6;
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
extern u8 D_8008EE81;
extern void gobjSetMidProc(void *, s32);
extern void msgMain();
typedef struct msgParseTextWord_Struct5 {
    u8 b[5];
} msgParseTextWord_Struct5;
extern void *msgGetLine(s32);

extern void msgBeginLine(u8 arg0);
extern msgParseTextWord_Struct5 D_80044214;

void msgScrollWait(s32 arg0, s32 n) {
    s32 found;
    u8 index;
    msgParseTextWord_Struct5 adjustments;
    u8 *p;
    msgParseTextWord_Struct *ent;

    adjustments = D_80044214;
    index = 0;
    p = msgGetLine(D_8008EBC2 << 2);
    ent = &D_8008EC18[D_8008EBC2];
    n = ent->unk4;
    found = 0;
    for (; index < n; index++) {
        if (p[1] != 0 && p[0xB] != 0) {
            found = 1;
        }
        p += 0x11A;
    }
    if (found == 0) {
        if (D_8008EE81 - (D_8008EBC2 << 2) < n - 1) {
            D_8008EE81 += 1;
        } else {
            D_8008EE81 = D_8008EBC2 << 2;
        }
        if (ent->unkA < n - 1) {
            ent->unk8 += *(u16 *)&D_8008EBE2 + adjustments.b[*(u16 *)&D_8008EBE6];
            ent->unkA += 1;
        }
        msgBeginLine(D_8008EE81);
        gobjSetMidProc(arg0, (void *)msgMain);
    }
}
