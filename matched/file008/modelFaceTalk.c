#include "common.h"
extern u16 D_8017D1D4[];
extern u8 gGameWork[];
extern void objSetSeg9FromKind(void *, u16, u16);
extern void objSetSeg10FromKind(void *, u16, u16);
struct modelFaceIdle_Struct2 { u8 pad0[0xE]; u16 unkE; u8 pad1[0x8E]; u16 unk9E; u16 unkA0; };
struct modelFaceIdle_Struct { u8 pad0[0x5C]; struct modelFaceIdle_Struct2 *unk5C; };
struct modelIsSpeaker_In { u8 pad[0xE]; u16 unkE; };
struct modelIsSpeaker_Obj { u8 pad[0x5C]; struct modelIsSpeaker_In *unk5C; };
s32 modelIsSpeaker(struct modelIsSpeaker_Obj *arg0);


typedef struct modelFaceTalk_G {
    u8 pad0[0x34E];
    u16 unk34E;
    u16 unk350;
} modelFaceTalk_G;

s32 modelFaceTalk(void *arg0, u16 *arg1)
{
    struct modelFaceIdle_Struct2 *inner;
    u16 id;
    u8 result;

    inner = ((struct modelFaceIdle_Struct *)arg0)->unk5C;
    id = inner->unkE;
    switch (((modelFaceTalk_G *)gGameWork)->unk350) {
    case 0x10:
        result = 4;
        break;
    case 0x30:
    case 0x40:
    case 0x50:
        if (id == 0x36) {
            result = 4;
        } else {
            result = 5;
        }
        break;
    case 0x20:
    case 0x60:
    default:
        result = 2;
        break;
    }
    if ((((modelFaceTalk_G *)gGameWork)->unk34E == 0) ||
        (modelIsSpeaker((struct modelIsSpeaker_Obj *)arg0) == 0)) {
        result = 2;
        inner->unkA0 = 1;
    } else if (--inner->unkA0 != 0) {
        return result;
    } else {
        inner->unkA0 = 3;
    }
    if ((id == 0x141) || (id == 0x142)) {
        objSetSeg10FromKind(arg0, D_8017D1D4[0], D_8017D1D4[result]);
    } else {
        if ((arg1[1] & 0xFF) == 0) {
            return result;
        }
        objSetSeg9FromKind(arg0, arg1[0], arg1[result]);
    }
    return result;
}
