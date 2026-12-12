#include "context.h"
extern void gobjClearPausable(s32);
extern void gobjPauseOn();
extern s32 motionClearHold(s32 *, u16 *);
extern void motionResetBlend(s32, s32);
extern void motionBlendToAll();
extern s32 fileLoadThrottled(s32, s32, s32);
extern s32 camera_create(u16);
extern s32 itemObjIsBox(u16);
extern s32 itemObjBoxGetStyle(u16);
extern s32 itemObjGetKind(s32);
extern s32 gobjCreateChild(s32, void *);
extern void savePointStart();
extern void playerItemReach();
extern u8 D_80388954[];
extern struct playerItemEnd_Globals gGameWork;
extern struct playerItemWaitMotion_Struct2 gPlayerIdleMotionReq;
extern struct playerItemWaitMotion_Struct2 D_8038897C;
extern struct playerItemWaitMotion_Struct2 D_80388994;
extern struct playerItemWaitMotion_Struct2 *D_8038A904;
extern s16 D_803889AC;
extern s32 D_8038A900;
extern s16 D_8038A908;
extern u8 D_8038A90A;

typedef struct playerItemStart_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} playerItemStart_Struct;

typedef struct playerItemStart_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemStart_Vec;

#define G ((u8 *)&gGameWork)
extern u16 D_80011140(s32, s32, playerItemStart_Vec, s32);
#define CALL_80011140 D_80011140
#define VEC(p) (*(playerItemStart_Vec *)(p))

void playerItemStart(playerItemStart_Struct *arg0, s32 arg1) {
    s32 sp;
    u8 v;

    sp = arg0->unk5C;
    if (G[0x182] == 0 && G[0x187] == 0) {
        gobjClearPausable(*(s32 *)(G + 0xDC));
        gobjPauseOn();
        arg0->unk48 = 0.0f;
        arg0->unk2C |= 0xE0;
        arg0->unk44 = 0.0f;
        arg0->unk40 = 0.0f;
        *(u16 *)(G + 0xEF0) |= 0xC0;
        D_803889AC = 0;
        D_8038A900 = 0;
        D_8038A908 = 0;
        D_8038A90A = 0;
        if (fileLoadThrottled((s32)arg0, 0xC1, 0) != 0) {
            motionClearHold(arg1, sp + 0x22);
            camera_create(0x10);
            motionResetBlend(arg1, sp);
            if (itemObjIsBox(*(u16 *)(G + 0x244)) != 0) {
                v = itemObjBoxGetStyle(*(u16 *)(G + 0x244));
                if (v != 0) {
                    if (v != 1) {
                        if (v == 2) {
                            *(u16 *)(G + 8) = *(u16 *)(G + 0x244);
                            CALL_80011140(arg1, sp, VEC(&gPlayerIdleMotionReq), 0xA);
                            gobjSetMidProc((s32)arg0, savePointStart);
                            return;
                        }
                        goto def;
                    }
                    CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_80388994), 5);
                    D_8038A90A = itemObjGetKind(*(u16 *)(G + 0x244)) & 0xFF;
                    gobjCreateChild((s32)arg0, D_80388954);
                    arg0->unk2C &= ~0x80;
                    gobjSetMidProc((s32)arg0, playerItemReach);
                    return;
                }
def:
                CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_8038897C), 5);
                D_8038A90A = itemObjGetKind(*(u16 *)(G + 0x244)) & 0xFF;
                gobjCreateChild((s32)arg0, D_80388954);
                arg0->unk2C &= ~0x80;
                gobjSetMidProc((s32)arg0, playerItemReach);
                return;
            }
            CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_8038897C), 5);
            arg0->unk2C &= ~0x80;
            gobjSetMidProc((s32)arg0, playerItemReach);
        }
    }
}
