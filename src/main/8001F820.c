#include "common.h"


extern void guLookAtHilite(s32 a0, s32 a1, s32 a2, f32 a3, f32 f4, f32 f5, f32 f6, f32 f7, f32 s0, f32 s1, f32 s2, f32 s3, f32 s4, f32 s5, f32 s6, f32 s7, f32 s8, f32 s9, s32 s10, s32 s11);

void func_8001F820(void) {
    guLookAtHilite(0, 0, 0, 0.0f, 0.0f, 0.0f, 10.0f, 10.0f, 10.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0x20, 0x20);
}

#define D_80091BD8 D_80091BD8__amCreateAudioMgr
#define dmaState dmaState__amCreateAudioMgr
#define dmaBuffs dmaBuffs__amCreateAudioMgr
#define D_8009633C D_8009633C__amCreateAudioMgr
#define D_80096340 D_80096340__amCreateAudioMgr
#define maxFrameSize maxFrameSize__amCreateAudioMgr
#define maxRSPCmds maxRSPCmds__amCreateAudioMgr
#define audDMAMessageQ audDMAMessageQ__amCreateAudioMgr
#define audDMAMessageBuf audDMAMessageBuf__amCreateAudioMgr
#define __amMain __amMain__amCreateAudioMgr
#define __amDmaNew __amDmaNew__amCreateAudioMgr
#define __amDmaNew_Struct __amDmaNew_Struct__amCreateAudioMgr
#define func_800268C0 func_800268C0__amCreateAudioMgr
#define alInit alInit__amCreateAudioMgr
#define func_80028260 func_80028260__amCreateAudioMgr
#define osCreateMesgQueue osCreateMesgQueue__amCreateAudioMgr
#define osAiSetFrequency osAiSetFrequency__amCreateAudioMgr
#define alHeapDBAlloc alHeapDBAlloc__amCreateAudioMgr
#define func_80034C90 func_80034C90__amCreateAudioMgr
struct __amDmaNew_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    void *unk8;
};
extern struct __amDmaNew_Struct dmaState;
extern u32 D_8009633C;
extern u8 audDMAMessageQ[];
void *__amDmaNew(void **arg0);
extern void func_800268C0(void *a0, void *a1);


/* GGA (CC0) audio manager types (src/audio.c, include/audio.h); libultra's are opaque here */
typedef union GgaAudioMsg {
    struct { s16 type; } gen;
    struct { s16 type; struct GgaAudioInfo *info; } done;
} GgaAudioMsg;
typedef struct GgaAudioInfo {
    /* 0x00 */ s16 *data;
    /* 0x04 */ s16 frameSamples;
    /* 0x06 */ s16 pad6;
    /* 0x08 */ u8 task[0x58]; /* OSScTask */
    /* 0x60 */ GgaAudioMsg msg;
} GgaAudioInfo; /* size 0x68 */
typedef struct GgaAMAudioMgr {
    /* 0x000 */ void *ACMDList[2];
    /* 0x008 */ GgaAudioInfo *audioInfo[3];
    /* 0x018 */ u64 thread[0x1B0 / 8];    /* OSThread */
    /* 0x1C8 */ u8 audioFrameMsgQ[0x18];  /* OSMesgQueue */
    /* 0x1E0 */ void *audioFrameMsgBuf[64];
    /* 0x2E0 */ u8 audioReplyMsgQ[0x18];  /* OSMesgQueue */
    /* 0x2F8 */ void *audioReplyMsgBuf[64];
    /* 0x3F8 */ u8 g[1];                  /* ALGlobals */
} GgaAMAudioMgr;
extern GgaAMAudioMgr D_80091BD8; /* GGA __am */
typedef struct GgaAMDMABuffer {
    /* 0x00 */ struct GgaAMDMABuffer *next, *prev; /* ALLink */
    /* 0x08 */ u32 startAddr;
    /* 0x0C */ u32 lastFrame;
    /* 0x10 */ char *ptr;
} GgaAMDMABuffer;
typedef struct GgaALSynConfig {
    u32 maxVVoices, maxPVoices, maxUpdates, dmaproc_pad; /* 0x0-0xC */
    /* 0x10 */ void *dmaproc;
    /* 0x14 */ void *heap;
    /* 0x18 */ s32 outputRate;
} GgaALSynConfig;
typedef struct GgaAmConfig { u32 outputRate; u32 framesPerField; u32 maxACMDSize; } GgaAmConfig;

extern u32 D_80096340;              /* GGA frameSize */
extern u32 maxFrameSize;              /* GGA maxFrameSize */
extern u32 maxRSPCmds;              /* GGA maxRSPCmds */
extern GgaAMDMABuffer dmaBuffs[39]; /* GGA dmaBuffs */
extern void *audDMAMessageBuf[];          /* GGA audDMAMessageBuf */
void __amMain(void *arg);
s32 osAiSetFrequency(u32 rate);
void alInit(void *g, GgaALSynConfig *c);
void *alHeapDBAlloc(void *file, s32 line, void *heap, s32 num, s32 size);
void osCreateMesgQueue(void *mq, void *msg, s32 count);
void func_80028260(void *t, s32 id, void *entry, void *arg, void *sp, s32 pri);
void func_80034C90(void *t);

/* GGA: amCreateAudioMgr (HH has no osCartRomInit at the end) */
void amCreateAudioMgr(GgaALSynConfig *c, s32 pri, GgaAmConfig *amc) {
    u32 i;
    f32 fsize;

    c->dmaproc = __amDmaNew;
    c->outputRate = osAiSetFrequency(amc->outputRate);
    i = 16;
    do {
        i--;
    } while (i != 0);
    fsize = (f32) amc->framesPerField * c->outputRate / 60;
    D_80096340 = (s32) fsize;
    if (D_80096340 < fsize) {
        D_80096340++;
    }
    if (D_80096340 & 0xF) {
        D_80096340 = (D_80096340 & ~0xF) + 0x10;
    }
    D_8009633C = D_80096340 - 16;
    maxFrameSize = D_80096340 + 240 + 16;
    alInit(D_80091BD8.g, c);
    dmaBuffs[0].prev = NULL;
    dmaBuffs[0].next = NULL;
    for (i = 0; i < 39 - 1; i++) {
        func_800268C0(&dmaBuffs[i + 1], &dmaBuffs[i]);
        dmaBuffs[i].ptr = alHeapDBAlloc(NULL, 0, c->heap, 1, 0xA00);
    }
    dmaBuffs[i].ptr = alHeapDBAlloc(NULL, 0, c->heap, 1, 0xA00);
    for (i = 0; i < 2; i++) {
        D_80091BD8.ACMDList[i] = alHeapDBAlloc(NULL, 0, c->heap, 1, amc->maxACMDSize * 8);
    }
    maxRSPCmds = amc->maxACMDSize;
    for (i = 0; i < 3; i++) {
        D_80091BD8.audioInfo[i] = alHeapDBAlloc(NULL, 0, c->heap, 1, sizeof(GgaAudioInfo));
        D_80091BD8.audioInfo[i]->msg.done.type = 2;
        D_80091BD8.audioInfo[i]->msg.done.info = D_80091BD8.audioInfo[i];
        D_80091BD8.audioInfo[i]->data = alHeapDBAlloc(NULL, 0, c->heap, 1, 4 * maxFrameSize);
    }
    osCreateMesgQueue(D_80091BD8.audioReplyMsgQ, D_80091BD8.audioReplyMsgBuf, 64);
    osCreateMesgQueue(D_80091BD8.audioFrameMsgQ, D_80091BD8.audioFrameMsgBuf, 64);
    osCreateMesgQueue(audDMAMessageQ, audDMAMessageBuf, 64);
    func_80028260(D_80091BD8.thread, 3, __amMain, NULL, &dmaState, pri);
    func_80034C90(D_80091BD8.thread);
}
#undef D_80091BD8
#undef dmaState
#undef dmaBuffs
#undef D_8009633C
#undef D_80096340
#undef maxFrameSize
#undef maxRSPCmds
#undef audDMAMessageQ
#undef audDMAMessageBuf
#undef __amMain
#undef __amDmaNew
#undef __amDmaNew_Struct
#undef func_800268C0
#undef alInit
#undef func_80028260
#undef osCreateMesgQueue
#undef osAiSetFrequency
#undef alHeapDBAlloc
#undef func_80034C90

#define D_80047950 D_80047950____amMain
#define gMainSched gMainSched____amMain
#define D_80091BD0 D_80091BD0____amMain
#define D_80091BD8 D_80091BD8____amMain
#define GgaAMAudioMgr GgaAMAudioMgr____amMain
#define GgaAudioInfo GgaAudioInfo____amMain
#define GgaAudioMsg GgaAudioMsg____amMain
#define mainSchedGetAudioQ mainSchedGetAudioQ____amMain
#define mainSchedAddClient mainSchedAddClient____amMain
#define __amHandleFrameMsg __amHandleFrameMsg____amMain
#define __amHandleFrameMsg_Struct __amHandleFrameMsg_Struct____amMain
#define func_8001FEBC func_8001FEBC____amMain
#define osRecvMesg osRecvMesg____amMain
#define alClose alClose____amMain
extern u32 D_80047950;
extern s32 D_80091BD0;
struct __amHandleFrameMsg_Struct {
    void *unk0;
    s16 unk4;
    u8 pad6[2];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
    void *unk28;
    s32 unk2C;
    void *unk30;
    s32 unk34;
    u8 pad38[0x10];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    void *unk58;
    void *unk5C;
};
s32 __amHandleFrameMsg(struct __amHandleFrameMsg_Struct *arg0, struct __amHandleFrameMsg_Struct *arg1);
void func_8001FEBC(s32 arg0);


/* GGA (CC0) audio manager types (src/audio.c, include/audio.h); libultra's are opaque here */
typedef union GgaAudioMsg {
    struct { s16 type; } gen;
    struct { s16 type; struct GgaAudioInfo *info; } done;
} GgaAudioMsg;
typedef struct GgaAudioInfo {
    /* 0x00 */ s16 *data;
    /* 0x04 */ s16 frameSamples;
    /* 0x06 */ s16 pad6;
    /* 0x08 */ u8 task[0x58]; /* OSScTask */
    /* 0x60 */ GgaAudioMsg msg;
} GgaAudioInfo; /* size 0x68 */
typedef struct GgaAMAudioMgr {
    /* 0x000 */ void *ACMDList[2];
    /* 0x008 */ GgaAudioInfo *audioInfo[3];
    /* 0x018 */ u64 thread[0x1B0 / 8];    /* OSThread */
    /* 0x1C8 */ u8 audioFrameMsgQ[0x18];  /* OSMesgQueue */
    /* 0x1E0 */ void *audioFrameMsgBuf[64];
    /* 0x2E0 */ u8 audioReplyMsgQ[0x18];  /* OSMesgQueue */
    /* 0x2F8 */ void *audioReplyMsgBuf[64];
    /* 0x3F8 */ u8 g[1];                  /* ALGlobals */
} GgaAMAudioMgr;
extern GgaAMAudioMgr D_80091BD8; /* GGA __am */
typedef struct GgaOSScClient { struct GgaOSScClient *next; void *msgQ; } GgaOSScClient;
extern u8 gMainSched[];          /* GGA gMainSched */
void mainSchedAddClient(void *sc, GgaOSScClient *c, void *msgQ);
s32 mainSchedGetAudioQ(void *sc);
void alClose(void *g);
s32 osRecvMesg(void *mq, void **msg, s32 flag); /* osRecvMesg */

/* GGA: __amMain */
#undef D_80047950
#undef gMainSched
#undef D_80091BD0
#undef D_80091BD8
#undef GgaAMAudioMgr
#undef GgaAudioInfo
#undef GgaAudioMsg
#undef mainSchedGetAudioQ
#undef mainSchedAddClient
#undef __amHandleFrameMsg
#undef __amHandleFrameMsg_Struct
#undef func_8001FEBC
#undef osRecvMesg
#undef alClose
#define D_80047950 D_80047950____amMain_0c2be6d2
#define gMainSched gMainSched____amMain_0c2be6d2
#define D_80091BD0 D_80091BD0____amMain_0c2be6d2
#define D_80091BD8 D_80091BD8____amMain_0c2be6d2
#define GgaAMAudioMgr GgaAMAudioMgr____amMain_0c2be6d2
#define GgaAudioInfo GgaAudioInfo____amMain_0c2be6d2
#define GgaAudioMsg GgaAudioMsg____amMain_0c2be6d2
#define GgaOSScClient GgaOSScClient____amMain_0c2be6d2
#define mainSchedGetAudioQ mainSchedGetAudioQ____amMain_0c2be6d2
#define mainSchedAddClient mainSchedAddClient____amMain_0c2be6d2
#define __amHandleFrameMsg __amHandleFrameMsg____amMain_0c2be6d2
#define __amHandleFrameMsg_Struct __amHandleFrameMsg_Struct____amMain_0c2be6d2
#define func_8001FEBC func_8001FEBC____amMain_0c2be6d2
#define osRecvMesg osRecvMesg____amMain_0c2be6d2
#define alClose alClose____amMain_0c2be6d2
extern u32 D_80047950;
extern s32 D_80091BD0;
typedef union GgaAudioMsg {
    struct { s16 type; } gen;
    struct { s16 type; struct GgaAudioInfo *info; } done;
} GgaAudioMsg;
typedef struct GgaAudioInfo {
    /* 0x00 */ s16 *data;
    /* 0x04 */ s16 frameSamples;
    /* 0x06 */ s16 pad6;
    /* 0x08 */ u8 task[0x58]; /* OSScTask */
    /* 0x60 */ GgaAudioMsg msg;
} GgaAudioInfo; /* size 0x68 */
typedef struct GgaAMAudioMgr {
    /* 0x000 */ void *ACMDList[2];
    /* 0x008 */ GgaAudioInfo *audioInfo[3];
    /* 0x018 */ u64 thread[0x1B0 / 8];    /* OSThread */
    /* 0x1C8 */ u8 audioFrameMsgQ[0x18];  /* OSMesgQueue */
    /* 0x1E0 */ void *audioFrameMsgBuf[64];
    /* 0x2E0 */ u8 audioReplyMsgQ[0x18];  /* OSMesgQueue */
    /* 0x2F8 */ void *audioReplyMsgBuf[64];
    /* 0x3F8 */ u8 g[1];                  /* ALGlobals */
} GgaAMAudioMgr;
extern GgaAMAudioMgr D_80091BD8; /* GGA __am */
struct __amHandleFrameMsg_Struct {
    void *unk0;
    s16 unk4;
    u8 pad6[2];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
    void *unk28;
    s32 unk2C;
    void *unk30;
    s32 unk34;
    u8 pad38[0x10];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    void *unk58;
    void *unk5C;
};
s32 __amHandleFrameMsg(struct __amHandleFrameMsg_Struct *arg0, struct __amHandleFrameMsg_Struct *arg1);
void func_8001FEBC(s32 arg0);

typedef struct GgaOSScClient { struct GgaOSScClient *next; void *msgQ; } GgaOSScClient;
extern u8 gMainSched[];          /* GGA gMainSched */
void mainSchedAddClient(void *sc, GgaOSScClient *c, void *msgQ);
s32 mainSchedGetAudioQ(void *sc);
void alClose(void *g);
s32 osRecvMesg(void *mq, void **msg, s32 flag); /* osRecvMesg */

/* GGA: __amMain */
void __amMain(void *arg) {
    u8 done = 0;
    GgaAudioMsg *msgs[2];
    GgaAudioInfo *lastInfo = NULL;
    GgaOSScClient client;
    s32 type;

    mainSchedAddClient(gMainSched, &client, D_80091BD8.audioFrameMsgQ);
    D_80091BD0 = mainSchedGetAudioQ(gMainSched);
    while (!done) {
        osRecvMesg(D_80091BD8.audioFrameMsgQ, msgs, 1);
        type = msgs[0]->gen.type;
        switch (type) {
            case 1:
                if (__amHandleFrameMsg((void *) D_80091BD8.audioInfo[D_80047950 % 3], (void *) lastInfo)) {
                    osRecvMesg(D_80091BD8.audioReplyMsgQ, msgs, 1);
                    func_8001FEBC((s32) msgs[0]->done.info);
                    lastInfo = msgs[0]->done.info;
                }
                break;
            case 3:
                break;
            case 0x20:
                done = 1;
                break;
        }
    }
    alClose(D_80091BD8.g);
}
#undef D_80047950
#undef gMainSched
#undef D_80091BD0
#undef D_80091BD8
#undef GgaAMAudioMgr
#undef GgaAudioInfo
#undef GgaAudioMsg
#undef GgaOSScClient
#undef mainSchedGetAudioQ
#undef mainSchedAddClient
#undef __amHandleFrameMsg
#undef __amHandleFrameMsg_Struct
#undef func_8001FEBC
#undef osRecvMesg
#undef alClose
#define D_80047950 D_80047950____amMain
#define gMainSched gMainSched____amMain
#define D_80091BD0 D_80091BD0____amMain
#define D_80091BD8 D_80091BD8____amMain
#define GgaAMAudioMgr GgaAMAudioMgr____amMain
#define GgaAudioInfo GgaAudioInfo____amMain
#define GgaAudioMsg GgaAudioMsg____amMain
#define mainSchedGetAudioQ mainSchedGetAudioQ____amMain
#define mainSchedAddClient mainSchedAddClient____amMain
#define __amHandleFrameMsg __amHandleFrameMsg____amMain
#define __amHandleFrameMsg_Struct __amHandleFrameMsg_Struct____amMain
#define func_8001FEBC func_8001FEBC____amMain
#define osRecvMesg osRecvMesg____amMain
#define alClose alClose____amMain
#undef D_80047950
#undef gMainSched
#undef D_80091BD0
#undef D_80091BD8
#undef GgaAMAudioMgr
#undef GgaAudioInfo
#undef GgaAudioMsg
#undef mainSchedGetAudioQ
#undef mainSchedAddClient
#undef __amHandleFrameMsg
#undef __amHandleFrameMsg_Struct
#undef func_8001FEBC
#undef osRecvMesg
#undef alClose


extern void __clearAudioDMA(void);
extern s32 func_80028A10(s32);
extern u32 func_80033C60(void);
extern void func_80034F70(s32, s32);
extern s32 func_8002C4D0(s32, s32 *, s32, s16);
extern void func_80026300(s32, void *, s32, s32);
extern void func_800350D0(void);
extern u8 D_800351A0[];
extern u8 D_80036530[];
extern s32 D_80047958;
extern u8 D_8004D910[];
extern s32 D_80091BD0;
extern s32 D_80091BD8[];
extern u8 D_80091EB8[];
extern u32 D_8009633C;
extern s32 D_80096340;

struct __amHandleFrameMsg_Struct {
    void *unk0;
    s16 unk4;
    u8 pad6[2];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
    void *unk28;
    s32 unk2C;
    void *unk30;
    s32 unk34;
    u8 pad38[0x10];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    void *unk58;
    void *unk5C;
};

/* GGA: __amHandleFrameMsg */
#define D_80091BD8 D_80091BD8____amHandleFrameMsg
#define D_80096340 D_80096340____amHandleFrameMsg
#define GgaAMAudioMgr GgaAMAudioMgr____amHandleFrameMsg
#define GgaAudioInfo GgaAudioInfo____amHandleFrameMsg
#define GgaAudioMsg GgaAudioMsg____amHandleFrameMsg
#define __amHandleFrameMsg_Struct __amHandleFrameMsg_Struct____amHandleFrameMsg
#define func_80026300 func_80026300____amHandleFrameMsg
typedef union GgaAudioMsg {
    struct { s16 type; } gen;
    struct { s16 type; struct GgaAudioInfo *info; } done;
} GgaAudioMsg;
typedef struct GgaAudioInfo {
    /* 0x00 */ s16 *data;
    /* 0x04 */ s16 frameSamples;
    /* 0x06 */ s16 pad6;
    /* 0x08 */ u8 task[0x58]; /* OSScTask */
    /* 0x60 */ GgaAudioMsg msg;
} GgaAudioInfo; /* size 0x68 */
typedef struct GgaAMAudioMgr {
    /* 0x000 */ void *ACMDList[2];
    /* 0x008 */ GgaAudioInfo *audioInfo[3];
    /* 0x018 */ u64 thread[0x1B0 / 8];    /* OSThread */
    /* 0x1C8 */ u8 audioFrameMsgQ[0x18];  /* OSMesgQueue */
    /* 0x1E0 */ void *audioFrameMsgBuf[64];
    /* 0x2E0 */ u8 audioReplyMsgQ[0x18];  /* OSMesgQueue */
    /* 0x2F8 */ void *audioReplyMsgBuf[64];
    /* 0x3F8 */ u8 g[1];                  /* ALGlobals */
} GgaAMAudioMgr;
extern GgaAMAudioMgr D_80091BD8; /* GGA __am */
extern u32 D_80096340;              /* GGA frameSize */
struct __amHandleFrameMsg_Struct {
    void *unk0;
    s16 unk4;
    u8 pad6[2];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
    s32 unk1C;
    void *unk20;
    s32 unk24;
    void *unk28;
    s32 unk2C;
    void *unk30;
    s32 unk34;
    u8 pad38[0x10];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    void *unk58;
    void *unk5C;
    s32 unk60;      /* the reply message (libultra audiomgr: AudioInfo.msg follows the task) */
};
extern void func_80026300(s32, void *, s32);

/* OSScTask; offsets 0x10-0x4F are its OSTask "list" member */
struct __amHandleFrameMsg_StructTask {
    /* 0x00 */ void *next;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 type;
    /* 0x14 */ s32 flags;
    /* 0x18 */ void *ucodeBoot;
    /* 0x1C */ s32 ucodeBootSize;
    /* 0x20 */ void *ucode;
    /* 0x24 */ s32 ucodeSize;
    /* 0x28 */ void *ucodeData;
    /* 0x2C */ s32 ucodeDataSize;
    /* 0x30 */ u8 pad30[0x10];
    /* 0x40 */ s32 dataPtr;
    /* 0x44 */ s32 dataSize;
    /* 0x48 */ void *yieldDataPtr;
    /* 0x4C */ s32 yieldDataSize;
    /* 0x50 */ void *msgQ;
    /* 0x54 */ void *msg;
};

/* GGA: __amHandleFrameMsg */
s32 __amHandleFrameMsg(struct __amHandleFrameMsg_Struct *arg0, struct __amHandleFrameMsg_Struct *arg1) {
    s32 audioPtr;
    s32 cmdp;
    s32 cmdLen;
    s32 samplesLeft;
    struct __amHandleFrameMsg_StructTask *t;

    __clearAudioDMA();
    audioPtr = func_80028A10((s32) arg0->unk0);
    if (arg1 != NULL) {
        func_80034F70((s32) arg1->unk0, arg1->unk4 * 4);
    }
    samplesLeft = func_80033C60() >> 2;
    arg0->unk4 = (D_80096340 - samplesLeft + 0x100) & 0xFFF0;
    if ((u32) arg0->unk4 < D_8009633C) {
        arg0->unk4 = D_8009633C;
    }
    cmdp = func_8002C4D0((s32) D_80091BD8.ACMDList[D_80047958], &cmdLen, audioPtr, arg0->unk4);
    if (cmdLen == 0) {
        return 0;
    }
    t = (struct __amHandleFrameMsg_StructTask *) &arg0->unk8;
    t->next = NULL;
    t->msgQ = D_80091BD8.audioReplyMsgQ;
    t->msg = &arg0->unk60;
    t->dataPtr = (s32) D_80091BD8.ACMDList[D_80047958];
    t->dataSize = ((cmdp - (s32) D_80091BD8.ACMDList[D_80047958]) >> 3) * 8;
    t->type = 2;
    t->ucodeBoot = func_800350D0;
    t->ucodeBootSize = (s32) D_800351A0 - (s32) func_800350D0;
    t->flags = 0;
    t->ucode = D_80036530;
    t->ucodeData = D_8004D910;
    t->ucodeDataSize = 0x800;
    t->yieldDataPtr = NULL;
    t->yieldDataSize = 0;
    func_80026300(D_80091BD0, t, 1);
    D_80047958 ^= 1;
    return 1;
}
#undef D_80091BD8
#undef D_80096340
#undef GgaAMAudioMgr
#undef GgaAudioInfo
#undef GgaAudioMsg
#undef __amHandleFrameMsg_Struct
#undef func_80026300


extern u32 D_8004795C;




void func_8001FEBC(s32 arg0) {
    u32 *flag = &D_8004795C;

    if ((func_80033C60() >> 2) == 0) {
        if (*flag == 0) {
            *flag = 0;
        }
    }
}

#define D_80047950 D_80047950__func_8001FEFC
#define D_80047954 D_80047954__func_8001FEFC
#define dmaState dmaState__func_8001FEFC
#define D_80096350 D_80096350__func_8001FEFC
#define audDMAMessageQ audDMAMessageQ__func_8001FEFC
#define __amDmaNew_Struct __amDmaNew_Struct__func_8001FEFC
#define func_80026890 func_80026890__func_8001FEFC
#define func_800268C0 func_800268C0__func_8001FEFC
#define osPiStartDma osPiStartDma__func_8001FEFC
extern u32 D_80047950;
extern u32 D_80047954;
struct __amDmaNew_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    void *unk8;
};
extern struct __amDmaNew_Struct dmaState;
extern u8 audDMAMessageQ[];
extern void func_80026890(void *a0);
extern void func_800268C0(void *a0, void *a1);


typedef struct func_8001FEFC_Buf {
    struct func_8001FEFC_Buf *next;
    struct func_8001FEFC_Buf *prev;
    u32 startAddr;
    u32 lastFrame;
    char *ptr;
} func_8001FEFC_Buf;
extern void osPiStartDma(void *, s32, s32, u32, void *, s32, void *);
extern u8 D_80096350[];

/* GGA: __amDma */
s32 func_8001FEFC(s32 addr, s32 len, void *state) {
    void *foundBuffer;
    s32 delta;
    s32 addrEnd;
    s32 buffEnd;
    func_8001FEFC_Buf *dmaPtr;
    func_8001FEFC_Buf *lastDmaPtr;

    lastDmaPtr = 0;
    dmaPtr = (func_8001FEFC_Buf *)dmaState.unk4;
    addrEnd = addr + len;

    while (dmaPtr) {
        buffEnd = dmaPtr->startAddr + 0xA00;
        if (dmaPtr->startAddr > addr) {
            break;
        } else if (addrEnd <= buffEnd) {
            dmaPtr->lastFrame = D_80047950;
            foundBuffer = dmaPtr->ptr + addr - dmaPtr->startAddr;
            return func_80028A10((s32)foundBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = dmaPtr->next;
    }

    dmaPtr = dmaState.unk8;
    dmaState.unk8 = dmaPtr->next;
    func_80026890(dmaPtr);

    if (lastDmaPtr) {
        func_800268C0(dmaPtr, lastDmaPtr);
    } else if (dmaState.unk4) {
        lastDmaPtr = (func_8001FEFC_Buf *)dmaState.unk4;
        dmaState.unk4 = (s32)dmaPtr;
        dmaPtr->next = lastDmaPtr;
        dmaPtr->prev = 0;
        lastDmaPtr->prev = dmaPtr;
    } else {
        dmaState.unk4 = (s32)dmaPtr;
        dmaPtr->next = 0;
        dmaPtr->prev = 0;
    }

    foundBuffer = dmaPtr->ptr;
    delta = addr & 0x1;
    addr -= delta;
    dmaPtr->startAddr = addr;
    dmaPtr->lastFrame = D_80047950;
    osPiStartDma(D_80096350 + D_80047954++ * 0x18, 0, 0, (u32)addr, foundBuffer, 0xA00, audDMAMessageQ);

    return func_80028A10((s32)foundBuffer) + delta;
}
#undef D_80047950
#undef D_80047954
#undef dmaState
#undef D_80096350
#undef audDMAMessageQ
#undef __amDmaNew_Struct
#undef func_80026890
#undef func_800268C0
#undef osPiStartDma


struct __amDmaNew_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    void *unk8;
};

extern struct __amDmaNew_Struct dmaState;
extern u8 dmaBuffs[];
#define func_8001FEFC func_8001FEFC__decl496
extern s32 func_8001FEFC(s32, s32, void *);

/* GGA: __amDmaNew */
void *__amDmaNew(void **arg0) {
    if (dmaState.unk0 == 0) {
        dmaState.unk4 = 0;
        dmaState.unk8 = dmaBuffs;
        dmaState.unk0 = 1;
    }
    *arg0 = &dmaState;
    return func_8001FEFC;
}
#undef func_8001FEFC


struct __clearAudioDMA_Struct {
    struct __clearAudioDMA_Struct *unk0;
    s32 unk4;
    u8 pad[4];
    s32 unkC;
};

extern void osRecvMesg(void *a0, void *a1, s32 a2);
extern void func_80026890(void *a0);
extern void func_800268C0(void *a0, void *a1);
extern u32 D_80047950;
extern u32 D_80047954;
extern u8 audDMAMessageQ[];

/* GGA: __clearAudioDMA */
void __clearAudioDMA(void) {
    u32 sp40[2];
    u32 var_s0;
    struct __clearAudioDMA_Struct *var_s0_2;
    struct __clearAudioDMA_Struct *temp_v0;

    var_s0 = 0;
    if (D_80047954 != 0) {
        do {
            osRecvMesg(audDMAMessageQ, sp40, 0);
            var_s0 += 1;
        } while (var_s0 < D_80047954);
    }
    var_s0_2 = (struct __clearAudioDMA_Struct *) dmaState.unk4;
    if (var_s0_2 != NULL) {
        do {
            temp_v0 = var_s0_2->unk0;
            if ((u32) (var_s0_2->unkC + 4) < D_80047950) {
                if (var_s0_2 == (struct __clearAudioDMA_Struct *) dmaState.unk4) {
                    dmaState.unk4 = (s32) var_s0_2->unk0;
                }
                func_80026890(var_s0_2);
                if (dmaState.unk8 != NULL) {
                    func_800268C0(var_s0_2, dmaState.unk8);
                } else {
                    dmaState.unk8 = var_s0_2;
                    var_s0_2->unk0 = NULL;
                    var_s0_2->unk4 = 0;
                }
            }
            var_s0_2 = temp_v0;
        } while (temp_v0 != NULL);
    }
    D_80047954 = 0;
    D_80047950 += 1;
}

