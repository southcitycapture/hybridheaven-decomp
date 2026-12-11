#include "context.h"

typedef struct baseInitFromSelect_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} baseInitFromSelect_Struct;

extern s32 fileLoadAtHeapTop();
extern void initobj(s32, s32, s32, s32, s32);
extern s32 gobjCreate(void *);
extern void resClearTable(void);
extern s32 resAllocTop(s32);
extern void heapInit(void *, s32);
extern struct baseInitFromSelect_Struct D_800892B0;
extern s32 D_8008D5D4;
extern u8 gBaseSelectDesc[];
extern s32 D_801BBC10;
extern s8 D_801BBD6E;
extern u8 D_8038F800[];
extern u8 func_801BF1A0[];

void baseInitFromSelect(s32 arg0, s32 arg1) {
    D_801BBD6E = 1;
    resClearTable();
    D_801BBC10 = 0;
    heapInit(func_801BF1A0, D_8038F800 - func_801BF1A0);
    initobj(0x64, 0xC8, 0x190, 0xC8, 0x64);
    resAllocTop(0x4000);
    fileLoadAtHeapTop(0x63);
    D_800892B0.unk92 = 0;
    D_800892B0.unk94 = 0;
    D_800892B0.unk96 = 0;
    D_800892B0.unk98 = 0;
    D_8008D5D4 = gobjCreate(gBaseSelectDesc);
}
