#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern void msgStart(void *);
extern void evtFlagSet(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
typedef struct obj063WaitCue_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
} obj063WaitCue_Struct;
void obj063WaitCue(obj063WaitCue_Struct *arg0, s32 arg1);

extern u8 gObj063MsgYoureTheOriginal[];

typedef struct obj063StartMessage_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj063StartMessage_Struct;

typedef struct obj063StartMessage_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    u8 padC[0x14];
} obj063StartMessage_StructLocal;

void obj063StartMessage(obj063StartMessage_Struct *arg0, s32 arg1) {
    obj063StartMessage_StructLocal sp20;
#define temp_v0 arg1

    if (func_801C3044() == 0) {
        temp_v0 = arg0->unk3C++;
        if (temp_v0 == 0) goto c0;
        if (temp_v0 == 1) goto c1;
        if (temp_v0 != 2) goto end;
        goto c2;
    c0:
        sp20.unk0 = 0x1000;
        sp20.unk4 = 0x04100036;
        sp20.unk8 = 10.0f;
        func_801C2F0C(4, &sp20.unk0);
        return;
    c1:
        sp20.unk0 = 0x1000;
        sp20.unk4 = 0x04100027;
        sp20.unk8 = 6.0f;
        func_801C2F0C(4, &sp20.unk0);
        return;
    c2:
        sp20.unk0 = 0x1000;
        sp20.unk4 = 0x04100036;
        sp20.unk8 = 10.0f;
        func_801C2F0C(4, &sp20.unk0);
        arg0->unk3C = 0;
        msgStart(gObj063MsgYoureTheOriginal);
        evtFlagSet(0x73);
        gobjSetMidProc(arg0, obj063WaitCue);
    }
end:;
}
