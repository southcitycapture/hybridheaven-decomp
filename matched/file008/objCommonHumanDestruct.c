#include "common.h"
typedef struct objCommonHumanDestruct_GlobalStruct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} objCommonHumanDestruct_GlobalStruct;
extern objCommonHumanDestruct_GlobalStruct gDestructReleaseDesc;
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
struct objDestructReleaseKindFiles_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    s16 unk90;
};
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
extern roomSpawnPlacementGroupList_Obj *objCreate(void *arg0, roomSpawnPlacementGroupList_Args arg1, s32 arg2);

extern s32 modelsFree(void *);

void objCommonHumanDestruct(void *arg0, s32 arg1)
{
    struct objDestructReleaseKindFiles_Struct *object = arg0;
    u16 sp2A;

    D_801BBD76 = 1;
    sp2A = object->unk36;
    modelsFree(object);
    gobjDestroy(object);
    if (sp2A == 0) {
        goto done;
    }
    object = (struct objDestructReleaseKindFiles_Struct *) objCreate(object, *(roomSpawnPlacementGroupList_Args *) &gDestructReleaseDesc, 3);
    if (object == 0) {
        goto done;
    }
    object->unk36 = sp2A;
    object->unk90 = 5;
done:
    return;
}
