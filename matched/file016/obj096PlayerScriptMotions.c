extern u8 D_8024F51E__obj096PlayerScriptMotions_w, D_8024F51E__obj096PlayerScriptMotions_r;
#include "common.h"
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern s32 D_8024F518;
extern u8 D_8024F51E[];
extern u8 D_8024F51F;
extern u8 D_8024F520;
extern s32 motionPlay();
typedef struct obj097PlayerScriptWait_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj097PlayerScriptWait_StructCBC;
extern u16 motionBlendToAll(s32, s32, obj097PlayerScriptWait_StructCBC, s32);
extern void motionSetLoop();
extern void sndPlay(s32);
struct obj097SetMotion_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void humanoidSetBodyMotion(s32, struct obj097SetMotion_Struct3);
typedef struct {
    obj097PlayerScriptWait_StructCBC *p;
    u8 b;
} obj097BlendMotion_Ent;


struct obj096PlayerScriptMotions_StructItem { s32 unk0; u16 unk4; u8 unk6[2]; };
struct obj096PlayerScriptMotions_StructData { u8 pad0[0x1C]; struct obj096PlayerScriptMotions_StructItem item; };
struct obj096PlayerScriptMotions_StructArg { u8 pad0[0x5C]; struct obj096PlayerScriptMotions_StructData *unk5C; };
struct obj096PlayerScriptMotions_StructAngle { u8 pad0[0x12]; s16 unk12; };
struct obj096PlayerScriptMotions_StructNode { u8 pad0[0x2C]; struct obj096PlayerScriptMotions_StructAngle *unk2C; };
struct obj096PlayerScriptMotions_StructWorld { u8 pad0[0xE0]; struct obj096PlayerScriptMotions_StructNode *unkE0; };
struct obj096PlayerScriptMotions_StructFlag { u8 byte; };
extern s8 D_80249CB0;
extern obj097BlendMotion_Ent D_80249D34[9];
#define FLAG (((struct obj096PlayerScriptMotions_StructFlag *)D_8024F51E)->byte)
#define INDEX (*(u8 *)&D_80249CB0)
#define TABLE D_80249D34

void obj096PlayerScriptMotions(struct obj096PlayerScriptMotions_StructArg *arg0, s32 arg1) {
    struct obj096PlayerScriptMotions_StructData *data;
    struct obj096PlayerScriptMotions_StructItem *item;
    struct obj096PlayerScriptMotions_StructFrame { struct obj096PlayerScriptMotions_StructAngle *angle; u8 pad[0x18]; } frame;
    data = arg0->unk5C;
    item = &data->item;
    if (INDEX == 0) {
        D_8024F51E__obj096PlayerScriptMotions_w = 1;
    }
    if ((item->unk0 == 0x03480027) && (item->unk4 == 0x19) && (D_8024F518 == 4)) {
        D_8024F518 = 5;
        sndPlay(0x218);
    }
    if (TABLE[INDEX].p == NULL) {
        if (D_8024F518 == 4) {
            D_8024F518 = 5;
        }
    } else if ((D_8024F51E__obj096PlayerScriptMotions_r != 0) && (item->unk0 == TABLE[INDEX].p->unk0)) {
        if (motionPlay(arg1, data) != 0) {
            if (TABLE[INDEX + 1].p == NULL) {
                if (D_8024F518 == 4) {
                    D_8024F518 = 5;
                }
                motionSetLoop(arg1, item->unk6);
                return;
            }
            if (TABLE[INDEX].p->unk0 == TABLE[INDEX + 1].p->unk0) {
                FLAG = 0;
            } else {
                FLAG = 1;
            }
            INDEX++;
        }
    } else if (TABLE[INDEX].b == 0) {
        FLAG = 1;
        humanoidSetBodyMotion(arg1, *(struct obj097SetMotion_Struct3 *)TABLE[INDEX].p);
        motionPlay(arg1, data);
        if ((INDEX > 0) &&
            (TABLE[INDEX - 1].p->unk0 == 0x04100030 || TABLE[INDEX - 1].p->unk0 == 0x01680043)) {
            frame.angle = ((struct obj096PlayerScriptMotions_StructWorld *)&gGameWork)->unkE0->unk2C;
            frame.angle->unk12 += 0x1000;
            frame.angle = ((struct obj096PlayerScriptMotions_StructWorld *)&gGameWork)->unkE0->unk2C;
            frame.angle->unk12 &= 0x1FFF;
            motionPlay(arg1, data);
        }
    } else {
        motionBlendToAll(arg1, data, *TABLE[INDEX].p, TABLE[INDEX].b);
    }
}
