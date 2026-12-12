#include "common.h"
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
extern u32 D_8009633C;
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

extern void __clearAudioDMA(void);
extern s32 func_80028A10(s32);
extern u32 osAiGetLength(void);
extern void func_80034F70(s32, s32);
extern s32 alAudioFrame(s32, s32 *, s32, s16);
extern void func_80026300(s32, void *, s32);
extern void func_800350D0(void);
extern u8 gGspF3dexFifoText[];
extern u8 D_80036530[];
extern s32 D_80047958;
extern u8 D_8004D910[];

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
    samplesLeft = osAiGetLength() >> 2;
    arg0->unk4 = (D_80096340 - samplesLeft + 0x100) & 0xFFF0;
    if ((u32) arg0->unk4 < D_8009633C) {
        arg0->unk4 = D_8009633C;
    }
    cmdp = alAudioFrame((s32) D_80091BD8.ACMDList[D_80047958], &cmdLen, audioPtr, arg0->unk4);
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
    t->ucodeBootSize = (s32) gGspF3dexFifoText - (s32) func_800350D0;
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
