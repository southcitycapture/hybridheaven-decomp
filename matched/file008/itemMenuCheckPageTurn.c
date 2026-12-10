#include "common.h"
extern s32 gItemMenuPageDobjs;
extern s32 gItemMenuPageTabs;
extern void func_80020744(s32);
typedef struct itemMenuSlotHasItem_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[0x2];
    u8 unk94;
} itemMenuSlotHasItem_Struct;
void itemMenuBuildPage(void *arg0, s32 arg1);
typedef struct itemMenuShowPageTabs_Struct {
    u8 pad0[0x10];
    struct itemMenuShowPageTabs_Struct *unk10;
    u8 pad14[0xE];
    u8 unk22;
} itemMenuShowPageTabs_Struct;
void itemMenuShowPageTabs(itemMenuSlotHasItem_Struct *arg0, itemMenuShowPageTabs_Struct *arg1, u8 arg2);
typedef struct itemMenuCheckPageTurn_StructInner {
    u8 pad[4];
    u16 unk4;
} itemMenuCheckPageTurn_StructInner;
typedef struct itemMenuCheckPageTurn_Struct {
    u8 pad[0x91];
    s8 unk91;
    u8 unk92;
    s8 unk93;
    u8 pad94[0x10];
    itemMenuCheckPageTurn_StructInner *unkA4;
} itemMenuCheckPageTurn_Struct;

extern void dobjListDestroy(s32);

s32 itemMenuCheckPageTurn(itemMenuCheckPageTurn_Struct *arg0, s32 arg1)
{
    unsigned char new_var;
    itemMenuCheckPageTurn_StructInner *new_var2;
    s32 result;
    new_var = 0;
    result = new_var;
    new_var2 = arg0->unkA4;
    if ((new_var2->unk4 & 0x10) || (new_var2->unk4 & 0x2000)) {
        func_80020744(0x300);
        dobjListDestroy(gItemMenuPageDobjs);
        arg0->unk91++;
        arg0->unk91 %= arg0->unk93;
        itemMenuBuildPage(arg0, arg1);
        result = 1;
    }
    itemMenuShowPageTabs((itemMenuSlotHasItem_Struct *)arg0, (itemMenuShowPageTabs_Struct *)gItemMenuPageTabs, (u8)arg0->unk93);
    return result;
}
