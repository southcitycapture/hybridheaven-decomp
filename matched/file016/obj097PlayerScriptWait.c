#include "context.h"

typedef struct obj097PlayerScriptWait_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj097PlayerScriptWait_StructCBC;

struct obj097PlayerScriptWait_StructBBBF0 {
    u8 pad0[0xDC];
    u8 *unkDC;
    u8 pad1[0x18E - 0xE0];
    s16 unk18E;
    s16 unk190;
    u8 pad2[0x39C - 0x192];
    u8 unk39C;
    u8 pad3[0xEF0 - 0x39D];
    s16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
};

extern u16 func_80011140(s32, s32, obj097PlayerScriptWait_StructCBC, s32);
extern s32 func_80010550();
extern void func_801C4A5C(void *, s32);
extern void func_801E5010(void *, s32);
extern obj097PlayerScriptWait_StructCBC D_80249CBC;
extern s32 D_8024F518;

typedef struct obj097PlayerScriptWait_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
} obj097PlayerScriptWait_Arg0;

void obj097PlayerScriptWait(void *arg0, s32 arg1) {
    u8 *sp24;

    sp24 = ((obj097PlayerScriptWait_Arg0 *)arg0)->unk5C;
    if (D_8024F518 == 0xD) {
        func_80011140(arg1, sp24, D_80249CBC, 0xA);
        if (*(s32 *)(sp24 + 0x1C) == 0x1680041) {
            ((struct obj097PlayerScriptWait_StructBBBF0 *)&D_801BBBF0)->unk39C = D_80249CB8;
            ((struct obj097PlayerScriptWait_StructBBBF0 *)&D_801BBBF0)->unk18E = 4;
            ((struct obj097PlayerScriptWait_StructBBBF0 *)&D_801BBBF0)->unk190 = 0;
            *(s32 *)(((struct obj097PlayerScriptWait_StructBBBF0 *)&D_801BBBF0)->unkDC + 0x2C) = 0x3E0;
            ((struct obj097PlayerScriptWait_StructBBBF0 *)&D_801BBBF0)->unkEF0 = 0x80;
            *(s32 *)(((struct obj097PlayerScriptWait_StructBBBF0 *)&D_801BBBF0)->unkDC + 0x54) = ((struct obj097PlayerScriptWait_StructBBBF0 *)&D_801BBBF0)->unkEFC;
            func_801C4A5C(((struct obj097PlayerScriptWait_StructBBBF0 *)&D_801BBBF0)->unkDC, 0);
            gobjSetMidProc(arg0, func_801E5010);
        }
    } else {
        func_80010550(arg1, sp24);
    }
}
