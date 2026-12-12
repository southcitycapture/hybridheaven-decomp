#include "common.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(void *, void *);
extern f32 mathSinTbl13(s16);
extern s32 evtFlagTest(s32);
typedef struct obj078Init_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x14];
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj078Init_Inner;
typedef struct obj078Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078Init_Inner *unk30;
} obj078Init_Node;
typedef struct obj078Init_Args {
    obj078Init_Node *unk0;
    obj078Init_Node *unk4;
    obj078Init_Node *unk8;
    obj078Init_Node *unkC;
    obj078Init_Node *unk10;
    obj078Init_Node *unk14;
    obj078Init_Node *unk18;
    obj078Init_Node *unk1C;
    obj078Init_Node *unk20;
    obj078Init_Node *unk24;
} obj078Init_Args;
typedef struct obj078Init_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
} obj078Init_Ctx;
typedef struct obj078PlayerActs_Struct { u8 pad0[0x90]; u16 unk90; u8 pad92[6]; u16 unk98; } obj078PlayerActs_Struct;
typedef struct obj078PlayerActs_StructN { u8 pad0[0x22]; u8 unk22; } obj078PlayerActs_StructN;
typedef struct obj078PlayerActs_StructB { u8 pad0[0x24]; obj078PlayerActs_StructN *unk24; } obj078PlayerActs_StructB;
void obj078PlayerActs(obj078PlayerActs_Struct *arg0, obj078PlayerActs_StructB *arg1);
extern void obj078CheckFlag137(void *, void *);
typedef struct obj078CheckFlag137_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
    u8 pad92[2];
    s16 unk94;
} obj078CheckFlag137_Arg0;
typedef struct obj078CheckFlag137_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x8];
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} obj078CheckFlag137_Inner;
typedef struct obj078CheckFlag137_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078CheckFlag137_Inner *unk30;
} obj078CheckFlag137_Node;
typedef struct obj078CheckFlag137_Arg1 {
    u8 pad0[0x10];
    obj078CheckFlag137_Node *unk10;
    obj078CheckFlag137_Node *unk14;
    obj078CheckFlag137_Node *unk18;
    obj078CheckFlag137_Node *unk1C;
    obj078CheckFlag137_Node *unk20;
    obj078CheckFlag137_Node *unk24;
} obj078CheckFlag137_Arg1;


void obj078WaitFlag13D(obj078Init_Ctx *arg0, obj078Init_Args *arg1) {
    obj078Init_Node *node;
    obj078Init_Inner *inner;

    obj078CheckFlag137((obj078CheckFlag137_Arg0 *) arg0, (obj078CheckFlag137_Arg1 *) arg1);
    gGameWork[0x208] = (u32) (mathSinTbl13((s16) ((arg0->unk90 * 0x12C) % 8192)) * 127.0f + 128.0f);
    gGameWork[0x209] = (u32) (mathSinTbl13((s16) ((arg0->unk90 * 0x15E) % 8192)) * 127.0f + 128.0f);
    gGameWork[0x20A] = (u32) (mathSinTbl13((s16) ((arg0->unk90 * 0x190) % 8192)) * 127.0f + 128.0f);
    gGameWork[0x204] = 0xFF;
    gGameWork[0x205] = 0xFF;
    gGameWork[0x206] = 0xFF;
    if (arg0->unk90 == 2) {
        arg1->unk4->unk22 = 0;
    }
    node = arg1->unk18;
    if (node->unk22 != 0) {
        inner = node->unk30;
        inner->unk4B -= 4;
        node = arg1->unk18;
        if (node->unk30->unk4B < 4) {
            node->unk22 = 0;
        }
    }
    if (evtFlagTest(0x13D) != 0) {
        arg0->unk90 = 0;
        arg0->unk2C = 0xC00;
        gobjSetMidProc(arg0, (void *) obj078PlayerActs);
        return;
    }
    arg0->unk90++;
    arg0->unk92--;
}
