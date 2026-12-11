#include "common.h"
typedef struct { u8 pad[0x90]; u16 unk90; } obj078Sound_Ctx;
typedef struct { u8 pad[0x28]; } obj078Sound_Args;
typedef struct { u8 pad[0x28]; } obj078Sound_Node;
#define func_80251820_Ctx obj078Sound_Ctx
#define func_80251820_Args obj078Sound_Args
#define func_80251820_Node obj078Sound_Node
#include "context.h"
typedef struct obj078Sound_S { u8 pad[0x24]; struct obj078Sound_T *unk24; } obj078Sound_S;
typedef struct obj078Sound_T { u8 pad[0x30]; u8 *unk30; } obj078Sound_T;
extern s32 func_801518D4(u8, u8, s32);
extern void gobjSetMidProc(void *, void *);
extern void obj078CheckFlag137(void *, void *);
extern void sndPlay(s32);
extern u8 D_801BBBF0[];
void obj078ChangeRoom(obj078Sound_Ctx *arg0, u16 arg1);

void obj078Sound(obj078Sound_Ctx *arg0, obj078Sound_S *arg1) {
    s32 sp24;
    u8 *p;

    sp24 = arg0->unk90++;
    obj078CheckFlag137(arg0, arg1);
    if (sp24 >= 0xF) {
        if (sp24 == 0xF) {
            sndPlay(0x192);
        }
        p = arg1->unk24->unk30;
        if (p[0x4B] < 0x4C) {
            p[0x4B] += 2;
        }
    }
    if (sp24 >= 0x5A) {
        arg0->unk90 = 0;
        *(f32 *)(D_801BBBF0 + 0x1EC) = 166.0f;
        func_801518D4(0, 5, 0xF);
        gobjSetMidProc(arg0, obj078ChangeRoom);
    }
}
