#include "common.h"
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
extern void alUnlink(void *a0);
extern void alLink(void *a0, void *a1);
extern s32 func_80028A10(s32);


typedef struct __amDma_Buf {
    struct __amDma_Buf *next;
    struct __amDma_Buf *prev;
    u32 startAddr;
    u32 lastFrame;
    char *ptr;
} __amDma_Buf;
extern void osPiStartDma(void *, s32, s32, u32, void *, s32, void *);
extern u8 D_80096350[];

/* GGA: __amDma */
s32 __amDma(s32 addr, s32 len, void *state) {
    void *foundBuffer;
    s32 delta;
    s32 addrEnd;
    s32 buffEnd;
    __amDma_Buf *dmaPtr;
    __amDma_Buf *lastDmaPtr;

    lastDmaPtr = 0;
    dmaPtr = (__amDma_Buf *)dmaState.unk4;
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
    alUnlink(dmaPtr);

    if (lastDmaPtr) {
        alLink(dmaPtr, lastDmaPtr);
    } else if (dmaState.unk4) {
        lastDmaPtr = (__amDma_Buf *)dmaState.unk4;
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
