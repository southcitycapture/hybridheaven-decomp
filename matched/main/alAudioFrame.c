#include "context.h"

struct alAudioFrame_StructG {
    u32 w0;
    u32 w1;
};
struct alAudioFrame_StructV;
struct alAudioFrame_StructV {
    u8 pad0[4];
    struct alAudioFrame_StructG *(*handler)(struct alAudioFrame_StructV *, s16 *, s32, s32, struct alAudioFrame_StructG *);
    s32 (*setParam)(struct alAudioFrame_StructV *, s32, void *);
};
struct alAudioFrame_StructN {
    u8 pad0[8];
    s32 (*handler)(struct alAudioFrame_StructN *);
    u8 padC[4];
    s32 samplesLeft;
};
struct alAudioFrame_Struct {
    s32 head;
    u8 pad4[0x18];
    s32 paramSamples;
    s32 curSamples;
    u8 pad24[0x14];
    struct alAudioFrame_StructV *outputFilter;
    u8 pad3C[0xC];
    s32 maxOutSamples;
};

extern void _collectPVoices(void *arg0);
struct alAudioFrame_StructG *alAudioFrame(struct alAudioFrame_StructG *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen) {
    struct alAudioFrame_StructN *client;
    struct alAudioFrame_StructV *output;
    struct alAudioFrame_Struct *drvr = (struct alAudioFrame_Struct *)alGlobals;
    s16 tmp = 0;
    struct alAudioFrame_StructG *cmdlEnd = cmdList;
    struct alAudioFrame_StructG *cmdPtr;
    s32 nOut;
    s16 *lOutBuf = outBuf;

    if (drvr->head == 0) {
        *cmdLen = 0;
        return cmdList;
    }

    for (drvr->paramSamples = __nextSampleTime((void *)drvr, (void *)&client);
         drvr->paramSamples - drvr->curSamples < outLen;
         drvr->paramSamples = __nextSampleTime((void *)drvr, (void *)&client)) {
        drvr->paramSamples &= ~0xf;
        client->samplesLeft += _timeToSamplesNoRound((void *)drvr, (*client->handler)(client));
    }

    drvr->paramSamples &= ~0xf;

    while (outLen > 0) {
        nOut = (drvr->maxOutSamples < outLen) ? drvr->maxOutSamples : outLen;

        cmdPtr = cmdlEnd;
        {
            struct alAudioFrame_StructG *_a = cmdPtr++;
            _a->w0 = ((u32)(((u32)(7) & ((0x01 << (8)) - 1)) << (24)));
            _a->w1 = ((u32)(((u32)(0) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (24)) - 1)) << (0)));
        }
        output = drvr->outputFilter;
        (*output->setParam)(output, 6, lOutBuf);
        cmdlEnd = (*output->handler)(output, &tmp, nOut, drvr->curSamples, cmdPtr);

        outLen -= nOut;
        lOutBuf += nOut << 1;
        drvr->curSamples += nOut;
    }
    *cmdLen = (s32)(cmdlEnd - cmdList);

    _collectPVoices(drvr);

    return cmdlEnd;
}
