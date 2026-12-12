#include "common.h"
extern u8 D_801BBBF0[];
typedef struct playerRequest1Run_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerRequest1Run_StructDC;
typedef struct playerRequest5Walk_StructGlobal {
    u8 pad0[0xDC];
    playerRequest1Run_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[2];
    u16 unk194;
    u8 pad194[2];
    s32 unk198;
    u8 pad3[4];
    s32 unk1A0;
    u8 pad4[0x1DA - 0x1A4];
    u16 unk1DA;
    u8 pad5[0xEF0 - 0x1DC];
    u16 unkEF0;
    u8 pad6[0xEFC - 0xEF2];
    s32 unkEFC;
    u8 pad7[4];
    s32 unkF04;
    u8 pad8[4];
    u16 unkF0C;
} playerRequest5Walk_StructGlobal;
#define G ((playerRequest5Walk_StructGlobal *)D_801BBBF0)
extern void gobjSetMidProc(void *a, void *b);
struct playerRequest1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest1Stand_Sub *unk5C;
};
void playerRequestDispatch(struct playerRequest1Stand_Obj *arg0, s32 arg1);
extern void func_801E5010();
extern void obj096PlayerScriptStart();
extern void playerActDispatch();
extern void playerEventDispatch();

void playerScriptDispatch(void *arg0, s32 arg1)
{
    if (G->unk18E == 2) {
        G->unkEF0 &= 0xEFFF;
        switch (G->unk190) {
        case 0:
        case 5:
            gobjSetMidProc(arg0, obj096PlayerScriptStart);
            break;
        case 1:
        case 4:
        case 6:
            gobjSetMidProc(arg0, playerRequestDispatch);
            break;
        case 2:
            D_801BBBF0[0x230] = 0;
            gobjSetMidProc(arg0, playerActDispatch);
            break;
        case 3:
            gobjSetMidProc(arg0, playerEventDispatch);
            break;
        }
    } else {
        G->unk18E = 0;
        gobjSetMidProc(arg0, func_801E5010);
    }
}
