#include "common.h"
typedef struct func_80127014_GlobalStruct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80127014_GlobalStruct;
extern func_80127014_GlobalStruct gDestructReleaseDesc;
extern s8 D_801BBD76;
extern void (*gOverlayLoadPtr)(void);
extern void gobjDestroy(void *);
typedef struct roomSpawnPlacementGroupList_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} roomSpawnPlacementGroupList_Args;
typedef struct roomSpawnPlacementGroupList_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} roomSpawnPlacementGroupList_Entry;
typedef struct roomSpawnPlacementGroupList_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    roomSpawnPlacementGroupList_Entry *unk38;
} roomSpawnPlacementGroupList_Obj;
extern roomSpawnPlacementGroupList_Obj *func_8012C4D0(void *arg0, roomSpawnPlacementGroupList_Args arg1, s32 arg2);


struct objDestructReleaseKindFiles_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    s16 unk90;
};

void func_80126EAC(struct objDestructReleaseKindFiles_Struct *arg0, s32 arg1) {
    s32 flag;
    u16 sp2A;
    struct objDestructReleaseKindFiles_Struct *temp_v0;

    flag = 1;
    D_801BBD76 = flag;
    sp2A = arg0->unk36;
    gobjDestroy(arg0);
    if (sp2A != 0) {
        temp_v0 = (struct objDestructReleaseKindFiles_Struct *)func_8012C4D0(arg0, *(roomSpawnPlacementGroupList_Args *)&gDestructReleaseDesc, 3);
        if (temp_v0 != NULL) {
            temp_v0->unk36 = sp2A;
            temp_v0->unk90 = 5;
        }
    }
}
