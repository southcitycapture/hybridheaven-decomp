#include "common.h"


extern void func_80028260(void *, s32, void *, void *, void *, s32);
extern void func_800295D0(s32);
extern void func_80029FA0(void *);
extern void osSetEventMesg(s32, void *, s32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void func_800329F0(void *, s32, u8);
extern void osCreateViManager(s32);
extern void func_80034C90(void *);
extern u8 D_80049990[];
extern u8 D_8004FBD0[];
extern u8 D_80051BD0[];
extern u8 D_80053BD0[];
extern u8 D_80055BD0[];
extern u8 mainSchedEventThread[];
extern u8 mainSchedAudioThread[];
extern u8 mainSchedGfxThread[];
extern u8 mainSchedSwapThread[];

void mainSchedCreate(Sched *arg0, u8 arg1, u8 arg2) {
    arg0->retraceMsg = 1;
    arg0->preNmiMsg = 3;
    arg0->curGfxTask = 0;
    arg0->curAudioTask = 0;
    arg0->waitingGfxTask = 0;
    arg0->clients = 0;
    arg0->pending = 0;
    arg0->bufferIndex = 0;
    arg0->unk8A0 = 1;
    arg0->unk8A4 = 1;
    arg0->faultMsg = 4;
    arg0->unk8A8 = 0;
    arg0->unk8B0 = 0;
    arg0->unk8B8 = 0;
    arg0->unk8C0 = 0;
    osCreateMesgQueue(&arg0->interruptQ, arg0->interruptMsgs, 8);
    osCreateMesgQueue(&arg0->spQ, arg0->spMsgs, 8);
    osCreateMesgQueue(&arg0->dpQ, arg0->dpMsgs, 8);
    osCreateMesgQueue(&arg0->gfxQ, arg0->gfxMsgs, 8);
    osCreateMesgQueue(&arg0->swapQ, arg0->swapMsgs, 8);
    osCreateMesgQueue(&arg0->audioQ, arg0->audioMsgs, 8);
    osCreateMesgQueue(&arg0->audioDoneQ, arg0->audioDoneMsgs, 8);
    osCreateMesgQueue(&arg0->unk190, arg0->unk190Msgs, 8);
    osCreateViManager(0xFE);
    func_80029FA0(D_80049990 + arg1 * 0x50);
    func_800295D0(1);
    func_800329F0(&arg0->interruptQ, 0x29A, arg2);
    osSetEventMesg(4, &arg0->spQ, 0x29B);
    osSetEventMesg(9, &arg0->dpQ, 0x29C);
    osSetEventMesg(0xE, &arg0->interruptQ, 0x29D);
    osSetEventMesg(0xC, &arg0->interruptQ, 0x29E);
    func_80028260(&arg0->eventThread, 0x13, mainSchedEventThread, arg0, D_8004FBD0, 0x82);
    func_80034C90(&arg0->eventThread);
    func_80028260(&arg0->audioThread, 0x12, mainSchedAudioThread, arg0, D_80051BD0, 0x78);
    func_80034C90(&arg0->audioThread);
    func_80028260(&arg0->gfxThread, 0x11, mainSchedGfxThread, arg0, D_80053BD0, 0x64);
    func_80034C90(&arg0->gfxThread);
    func_80028260(&arg0->swapThread, 0x10, mainSchedSwapThread, arg0, D_80055BD0, 0x6E);
    func_80034C90(&arg0->swapThread);
}
