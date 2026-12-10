#include "common.h"
typedef struct camEventRun_N { u8 pad0[0x19]; u8 unk19; } camEventRun_N;
typedef struct camEventRun_M { u8 pad0[0xC]; camEventRun_N *unkC; } camEventRun_M;
typedef struct camEventRun_K { struct camEventRun_K *unk0; camEventRun_N *unk4; u8 pad8[4]; camEventRun_N *unkC; u8 pad10[0xC]; camEventRun_M *unk1C; } camEventRun_K;
typedef struct camEventRun_P {
    u8 pad0[8]; camEventRun_K **unk8; camEventRun_K *unkC; camEventRun_K **unk10;
} camEventRun_P;
extern camEventRun_P gCamEventTable;
typedef struct camEventRun_F {
    u8 pad0[1]; u8 unk1; u8 unk2; u8 pad3; f32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} camEventRun_F;
typedef struct camEventRun_O {
    u8 pad0[0x14]; camEventRun_F *unk14; u8 unk18; u8 unk19;
} camEventRun_O;
extern camEventRun_O *D_801BBBC4;
extern void gobjSetMidProc(s32, s32);
void camEventRun(s32 arg0, s32 arg1);
s32 camEventPlayerInCylinder(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);


typedef struct camEventMain_Obj {
    f32 unk0, unk4, unk8, unkC, unk10;
    u8 *unk14;
    u8 unk18;
    u8 unk19;
} camEventMain_Obj;
extern u16 D_801BBD7E;
extern u8 D_801BBE44;
extern u8 B_801BBE44;
extern u8 D_801BBE45;
extern u8 D_801BBE46;
extern u8 B_801BBE45[];
extern s32 roomGetAreaRoomCode(void);

#define TBL ((camEventMain_Obj ****)&gCamEventTable)

void camEventMain(s32 arg0, s32 arg1) {
    s8 room;
    s8 sub;
    s8 l;
    s8 j;
    s8 k;
    camEventMain_Obj *o;

    room = roomGetAreaRoomCode() >> 8;
    sub = roomGetAreaRoomCode() & 0xFF;
    j = 1;
    k = 1;
    arg1 = 0;
    for (; TBL[j - 1] != NULL; j++) {
        if (room == j) {
            for (; TBL[j - 1][k - 1] != NULL; k++) {
                if (sub == k) {
                    if (*TBL[j - 1][k - 1] != NULL) {
                        arg1 = 1;
                    }
                    break;
                }
            }
            break;
        }
    }
    if (arg1 != 0 && D_801BBD7E == 0) {
        for (l = 1; (l - 1)[TBL[room - 1][sub - 1]] != NULL; l++) {
            o = (l - 1)[TBL[room - 1][sub - 1]];
            if (camEventPlayerInCylinder(o->unk0, o->unk4, o->unk8, o->unkC, o->unk10) != 0) {
                switch (o->unk18) {
                case 2:
                    if (o->unk19 != 0) continue;
                case 1:
                if (room != D_801BBE44 || sub != D_801BBE45 || *o->unk14 != B_801BBE45[1]) {
                    D_801BBBC4 = (camEventRun_O *)(l - 1)[TBL[room - 1][sub - 1]];
                    B_801BBE44 = room;
                    D_801BBE45 = sub;
                    D_801BBE46 = *o->unk14;
                    gobjSetMidProc(arg0, (s32)camEventRun);
                }
                return;
                }
            } else {
                continue;
            }
        }
    }
}
