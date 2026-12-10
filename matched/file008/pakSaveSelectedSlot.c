#include "context.h"

extern s32 roomGetAreaRoomCode(void);
extern s32 D_80141568(u8, void *);
extern s32 D_80141628(u8, u8);
extern u16 D_8017DC88;
extern u16 D_801BBBF8;
extern u16 D_801BBBFA;
extern u8 D_801BBC0D;

typedef struct pakSaveSelectedSlot_StructData {
    u8 pad[4];
    u8 unk4, unk5, unk6, unk7;
    u16 unk8;
    u8 unkA, unkB;
} pakSaveSelectedSlot_StructData;

typedef struct pakSaveSelectedSlot_StructRec {
    u8 a, b, c, d;
    u16 e;
    u8 f, g;
} pakSaveSelectedSlot_StructRec;

typedef struct pakSaveSelectedSlot_StructH {
    u8 hdr[4];
    pakSaveSelectedSlot_StructRec rec[1];
} pakSaveSelectedSlot_StructH;

typedef struct pakSaveSelectedSlot_StructG {
    u8 unk0;
    u8 pad1[7];
    u16 unk8;
    u16 unkA;
    u8 padC[0x11];
    u8 unk1D;
} pakSaveSelectedSlot_StructG;

#define G ((pakSaveSelectedSlot_StructG *)&D_801BBBF0)
#define P1 ((pakSaveSelectedSlot_StructData *)(gPakDir1 + (u8)gPakCursorLeft * 8))
#define P2 ((pakSaveSelectedSlot_StructData *)(gPakDir2 + (u8)gPakCursorLeft * 8))

s32 pakSaveSelectedSlot(void) {
    u8 result;
    s32 v;
    pakSaveSelectedSlot_StructRec *r;

    if ((u8)gPakSelected == 1) {
        v = D_80141628(1, (u8)gPakCursorLeft);
        result = v;
        if (v == 0) {
            P1->unk4 = 1;
            P1->unk5 = 1;
            if (G->unk0 == 0) {
                P1->unk6 = roomGetAreaRoomCode() >> 8;
            } else {
                P1->unk6 = 0xFF;
            }
            P1->unk7 = D_8017DC88;
            P1->unk8 = G->unkA;
            P1->unkA = G->unk8 & 0xFF;
            P1->unkB = G->unk1D;
            v = D_80141568(1, D_801BEB84);
            result = v;
        }
        if (v == 0) {
            r = &((pakSaveSelectedSlot_StructH *)gPakDir1)->rec[(u8)gPakCursorLeft - (u8)D_801BEC04];
            pakDrawDirectory(0, result, r);
        }
    }
    if ((u8)gPakSelected == 2) {
        v = D_80141628(2, (u8)gPakCursorLeft);
        result = v;
        if (v == 0) {
            P2->unk4 = 1;
            P2->unk5 = 1;
            if (*(u8 *)&D_801BBBF0 == 0) {
                P2->unk6 = roomGetAreaRoomCode() >> 8;
            } else {
                P2->unk6 = 0xFF;
            }
            P2->unk7 = D_8017DC88;
            P2->unk8 = D_801BBBFA;
            P2->unkA = D_801BBBF8 & 0xFF;
            P2->unkB = D_801BBC0D;
            v = D_80141568(2, D_801BEBAC);
            result = v;
        }
        if (v == 0) {
            r = &((pakSaveSelectedSlot_StructH *)gPakDir2)->rec[(u8)gPakCursorLeft - (u8)D_801BEC04];
            pakDrawDirectory(0, result, r);
        }
    }
    return result;
}
