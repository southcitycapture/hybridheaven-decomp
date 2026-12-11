#ifndef SCHED_H
#define SCHED_H
/* The scheduler (src/main/80000460.c: mainSchedCreate, its four threads and the client list; the functions keep
 * GGA main.c's order and names, docs/NAMING.md section 6b). gMainSched is the one instance.
 * Each field's evidence is the code that sets or reads it; the rest stay unkXX. */

#include "ultra_types.h"

/* a client of the retrace broadcast (mainSchedAddClient links it at the head of Sched.clients) */
typedef struct SchedClient {
    /* 0x0 */ struct SchedClient *next;
    /* 0x4 */ OSMesgQueue *mq;      /* mainSchedBroadcast sends the message to it */
} SchedClient;

typedef struct Sched {
    /* 0x000 */ u16 retraceMsg;     /* = 1; broadcast on each VI retrace (event thread, 0x29A) */
    /* 0x002 */ u16 preNmiMsg;      /* = 3; broadcast on the reset interrupt (0x29D, OS_EVENT_PRENMI) */
    /* 0x004 */ u16 faultMsg;       /* = 4; broadcast when __osGetCurrFaultedThread returns a faulted thread (0x29E, event 12) */
    /* 0x006 */ u8 pad6[2];
    /* 0x008 */ OSMesgQueue audioQ;     /* mainSchedGetAudioQ; the audio thread receives tasks on it */
    /* 0x020 */ OSMesg audioMsgs[8];
    /* 0x040 */ OSMesgQueue gfxQ;       /* mainSchedGetGfxQ; the gfx thread's command queue */
    /* 0x058 */ OSMesg gfxMsgs[8];
    /* 0x078 */ OSMesgQueue swapQ;      /* the gfx thread sends a finished frame task (flag 0x40); the swap thread
                                           receives it and calls osViSwapBuffer */
    /* 0x090 */ OSMesg swapMsgs[8];
    /* 0x0B0 */ OSMesgQueue interruptQ; /* VI retrace (osViSetEvent 0x29A), PRENMI (0x29D), event 12 (0x29E): the
                                           event thread's queue */
    /* 0x0C8 */ OSMesg interruptMsgs[8];
    /* 0x0E8 */ OSMesgQueue spQ;        /* osSetEventMesg(OS_EVENT_SP = 4, 0x29B): RSP task done */
    /* 0x100 */ OSMesg spMsgs[8];
    /* 0x120 */ OSMesgQueue dpQ;        /* osSetEventMesg(OS_EVENT_DP = 9, 0x29C): RDP done */
    /* 0x138 */ OSMesg dpMsgs[8];
    /* 0x158 */ OSMesgQueue audioDoneQ; /* the audio thread signals it when a gfx task waits (waitingGfxTask) */
    /* 0x170 */ OSMesg audioDoneMsgs[8];
    /* 0x190 */ OSMesgQueue unk190;     /* the swap thread's second queue (when unk8A4 is 0) */
    /* 0x1A8 */ OSMesg unk190Msgs[8];
    /* 0x1C8 */ OSThread eventThread;   /* priority 0x82 (mainSchedEventThread) */
    /* 0x378 */ OSThread audioThread;   /* 0x78 (mainSchedAudioThread) */
    /* 0x528 */ OSThread gfxThread;     /* 0x64 (mainSchedGfxThread) */
    /* 0x6D8 */ OSThread swapThread;    /* 0x6E (mainSchedSwapThread) */
    /* 0x888 */ SchedClient *clients;   /* mainSchedAddClient / RemoveClient / Broadcast */
    /* 0x88C */ void *curGfxTask;       /* the gfx thread's task while the RSP runs it */
    /* 0x890 */ void *curAudioTask;     /* the audio thread's task while the RSP runs it */
    /* 0x894 */ void *waitingGfxTask;   /* a gfx task waiting for the audio task (gfx thread) */
    /* 0x898 */ s32 bufferIndex;        /* mainSchedGetBufferIndex; mainSchedSendTask steps it 0..2 */
    /* 0x89C */ s32 pending;            /* mainSchedGetPending; frames sent and not yet swapped */
    /* 0x8A0 */ s32 unk8A0;             /* = 1; the gfx thread clears it after the first task */
    /* 0x8A4 */ s32 unk8A4;             /* = 1; read and cleared by the swap thread */
    /* 0x8A8 */ s64 unk8A8;             /* the four s64 are cleared by mainSchedCreate */
    /* 0x8B0 */ s64 unk8B0;
    /* 0x8B8 */ s64 unk8B8;
    /* 0x8C0 */ s64 unk8C0;
} Sched; /* size 0x8C8 */

#endif
