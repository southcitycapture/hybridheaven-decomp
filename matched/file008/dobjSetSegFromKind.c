#include "common.h"
typedef struct objSetDobjOwnKindModel_StructA {
    u16 unk0;
    u8 pad2[0x26];
    s32 unk28;
    u16 unk2C;
} objSetDobjOwnKindModel_StructA;
typedef struct objSetDobjOwnKindModel_StructB {
    u8 pad[0x2C];
    objSetDobjOwnKindModel_StructA *unk2C;
    objSetDobjOwnKindModel_StructA *unk30;
} objSetDobjOwnKindModel_StructB;
extern objSetDobjOwnKindModel_StructB *gProcDobjs[];
typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;
extern kindGetAddr_Struct *gKindTable[];
extern int resFileAddr(unsigned short);
extern void resFindFile(u16, u8 *, u8 *, u8 *);


typedef struct dobjSetSegFromKind_StructB { u8 pad[0x2C]; s32 unk2C; } dobjSetSegFromKind_StructB;
typedef struct dobjSetSegFromKind_StructA { u8 pad[0x24]; dobjSetSegFromKind_StructB *unk24; } dobjSetSegFromKind_StructA;
typedef struct dobjSetSegFromKind_StructSlots {
    u8 pad[0x40];
    s32 first;
    s32 second;
} dobjSetSegFromKind_StructSlots;

#define STORE_RESOURCE_ADDRESS(field, bank, address) do { \
    *(field) = (resFileAddr(bank) + (address) + 0x80000000) & 0xFFFFFF; \
} while (0)

void dobjSetSegFromKind(dobjSetSegFromKind_StructA *arg0, u16 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u32 resource_index;
    s32 offset;
    u16 id;
    s32 *destination;
    kindGetAddr_Struct *resource;
    u32 object_index;

    object_index = arg3;
    if (arg0->unk24->unk2C != 0) {
        if (arg4 == 0) {
            destination = &((dobjSetSegFromKind_StructSlots *)gProcDobjs[object_index]->unk2C)->first;
        } else {
            destination = &((dobjSetSegFromKind_StructSlots *)gProcDobjs[object_index]->unk2C)->second;
        }
    } else if (arg4 == 0) {
        destination = &((dobjSetSegFromKind_StructSlots *)gProcDobjs[object_index]->unk30)->first;
    } else {
        destination = &((dobjSetSegFromKind_StructSlots *)gProcDobjs[object_index]->unk30)->second;
    }
    resource_index = arg1;
    resource = gKindTable[resource_index];
    offset = resource->unk4[arg2];
    if ((offset & 0x0F000000) == 0x0D000000) {
        id = resource->unk0[1];
        resFindFile(id, (u8 *)resource_index, (u8 *)arg2, (u8 *)object_index);
        STORE_RESOURCE_ADDRESS(destination, id, offset);
    } else {
        id = resource->unk0[0];
        resFindFile(id, (u8 *)resource_index, (u8 *)arg2, (u8 *)object_index);
        STORE_RESOURCE_ADDRESS(destination, id, offset);
    }
}
#undef STORE_RESOURCE_ADDRESS
