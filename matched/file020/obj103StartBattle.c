#include "common.h"
typedef struct obj161ChangeRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x434 - 6];
    u8 unk434;
} obj161ChangeRoom_Struct;
extern struct obj161ChangeRoom_Struct gGameWork;
extern s32 gObj103MotionModel;
extern void gobjSetMidProc(void *, void *);
extern void obj103Idle(s32 arg0, s32 arg1);


typedef struct obj103StartBattle_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
} obj103StartBattle_Struct2C;

typedef struct obj103StartBattle_StructObj {
    u8 pad0[0x2C];
    obj103StartBattle_Struct2C *unk2C;
} obj103StartBattle_StructObj;

typedef struct obj103StartBattle_StructGlob {
    u8 pad0[0xE0];
    obj103StartBattle_StructObj *unkE0;
    u8 padE4[0xBA2 - 0xE4];
    u8 unkBA2;
} obj103StartBattle_StructGlob;

typedef struct obj103StartBattle_Struct90 {
    u8 pad0[0x4];
    s16 unk4;
} obj103StartBattle_Struct90;

extern obj103StartBattle_Struct90 D_801BBF90;
extern s32 sndBgmSave(void);
extern s32 roomQueueStateMask(u16);
extern void sndPlay2(s32);
extern s32 battleStartFromField(s32);

void obj103StartBattle(s32 arg0, s32 arg1) {
    obj103StartBattle_Struct2C *pos;

    if (battleStartFromField(gObj103MotionModel) != 0) {
        sndBgmSave();
        D_801BBF90.unk4 = 0x170;
        roomQueueStateMask(0);
        sndPlay2(0xA);
        pos = ((obj103StartBattle_StructGlob *) &gGameWork)->unkE0->unk2C;
        pos->unk4 -= 40.0f;
        ((obj103StartBattle_StructGlob *) &gGameWork)->unkBA2 = 0;
        gobjSetMidProc((void *) arg0, (void *) obj103Idle);
    }
}
