#include "common.h"
typedef struct func_8012C784_StructA {
    u16 unk0;
    u8 pad2[0x26];
    s32 unk28;
    u16 unk2C;
} func_8012C784_StructA;
typedef struct func_8012C784_StructB {
    u8 pad[0x2C];
    func_8012C784_StructA *unk2C;
    func_8012C784_StructA *unk30;
} func_8012C784_StructB;
extern func_8012C784_StructB *D_8008DA88[];
typedef struct func_8012C97C_Struct {
    u16 *unk0;
    s32 *unk4;
} func_8012C97C_Struct;
extern func_8012C97C_Struct *D_80171CEC[];
extern int func_80005204(unsigned short);
extern void func_80017064(u16, u8 *, u8 *, u8 *);


typedef struct func_8012D918_StructB { u8 pad[0x2C]; s32 unk2C; } func_8012D918_StructB;
typedef struct func_8012D918_StructA { u8 pad[0x24]; func_8012D918_StructB *unk24; } func_8012D918_StructA;
typedef struct func_8012D918_StructSlots {
    u8 pad[0x40];
    s32 first;
    s32 second;
} func_8012D918_StructSlots;

#define STORE_RESOURCE_ADDRESS(field, bank, address) do { \
    *(field) = (func_80005204(bank) + (address) + 0x80000000) & 0xFFFFFF; \
} while (0)

void func_8012D918(func_8012D918_StructA *arg0, u16 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u32 resource_index;
    s32 offset;
    u16 id;
    s32 *destination;
    func_8012C97C_Struct *resource;
    u32 object_index;

    object_index = arg3;
    if (arg0->unk24->unk2C != 0) {
        if (arg4 == 0) {
            destination = &((func_8012D918_StructSlots *)D_8008DA88[object_index]->unk2C)->first;
        } else {
            destination = &((func_8012D918_StructSlots *)D_8008DA88[object_index]->unk2C)->second;
        }
    } else if (arg4 == 0) {
        destination = &((func_8012D918_StructSlots *)D_8008DA88[object_index]->unk30)->first;
    } else {
        destination = &((func_8012D918_StructSlots *)D_8008DA88[object_index]->unk30)->second;
    }
    resource_index = arg1;
    resource = D_80171CEC[resource_index];
    offset = resource->unk4[arg2];
    if ((offset & 0x0F000000) == 0x0D000000) {
        id = resource->unk0[1];
        func_80017064(id, (u8 *)resource_index, (u8 *)arg2, (u8 *)object_index);
        STORE_RESOURCE_ADDRESS(destination, id, offset);
    } else {
        id = resource->unk0[0];
        func_80017064(id, (u8 *)resource_index, (u8 *)arg2, (u8 *)object_index);
        STORE_RESOURCE_ADDRESS(destination, id, offset);
    }
}
#undef STORE_RESOURCE_ADDRESS
