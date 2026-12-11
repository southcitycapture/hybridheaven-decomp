#include "common.h"

#define alLink alLink__alSynNew
#define alEnvmixerNew alEnvmixerNew__alSynNew
#define alLoadNew alLoadNew__alSynNew
#define alResampleNew alResampleNew__alSynNew
#define alAuxBusNew alAuxBusNew__alSynNew
#define alMainBusNew alMainBusNew__alSynNew
#define alSaveNew alSaveNew__alSynNew
#define alMainBusParam alMainBusParam__alSynNew
#define alAuxBusParam alAuxBusParam__alSynNew
#define alEnvmixerParam alEnvmixerParam__alSynNew
#define alResampleParam alResampleParam__alSynNew
#define alLoadParam alLoadParam__alSynNew
#define alSaveParam alSaveParam__alSynNew
#define alHeapDBAlloc alHeapDBAlloc__alSynNew
#define alSynAllocFX alSynAllocFX__alSynNew
extern void alLink(s32, void *);

struct alSynNew_StructB {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    u8 padC[4];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
};
struct alSynNew_StructN {
    u8 pad0[8];
    s32 unk8;
    u8 *unkC;
    u8 unk10[0x58 - 0x10];
    u8 unk58[0x8C - 0x58];
    u8 unk8C[0xDC - 0x8C];
};
struct alSynNew_StructA {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    struct alSynNew_StructN *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    void *unk2C;
    u8 *unk30;
    u8 *unk34;
    u8 *unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
};
extern void alAuxBusNew(u8 *, u8 *, s32);
extern void alMainBusNew(u8 *, u8 *, s32);
extern void alSaveNew(u8 *);
extern void alMainBusParam(u8 *, s32, u8 *);
extern void alAuxBusParam(u8 *, s32, u8 *);
extern void alEnvmixerParam(u8 *, s32, u8 *);
extern void alResampleParam(u8 *, s32, u8 *);
extern void alLoadParam(u8 *, s32, s32);
extern s32 alSaveParam(void *, s32, s32);
extern void alEnvmixerNew(u8 *, s32);
extern void alLoadNew(u8 *, s32, s32);
extern void alResampleNew(u8 *, s32);
extern u8 *alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void alSynAllocFX(void *, s32, void *, s32);

#undef alLink
#undef alEnvmixerNew
#undef alLoadNew
#undef alResampleNew
#undef alAuxBusNew
#undef alMainBusNew
#undef alSaveNew
#undef alMainBusParam
#undef alAuxBusParam
#undef alEnvmixerParam
#undef alResampleParam
#undef alLoadParam
#undef alSaveParam
#undef alHeapDBAlloc
#undef alSynAllocFX
#define alLink alLink__alSynNew_38e03ab1
#define alSynNew_StructA alSynNew_StructA__alSynNew_38e03ab1
#define alSynNew_StructB alSynNew_StructB__alSynNew_38e03ab1
#define alSynNew_StructN alSynNew_StructN__alSynNew_38e03ab1
#define alEnvmixerNew alEnvmixerNew__alSynNew_38e03ab1
#define alLoadNew alLoadNew__alSynNew_38e03ab1
#define alResampleNew alResampleNew__alSynNew_38e03ab1
#define alAuxBusNew alAuxBusNew__alSynNew_38e03ab1
#define alMainBusNew alMainBusNew__alSynNew_38e03ab1
#define alSaveNew alSaveNew__alSynNew_38e03ab1
#define alMainBusParam alMainBusParam__alSynNew_38e03ab1
#define alAuxBusParam alAuxBusParam__alSynNew_38e03ab1
#define alEnvmixerParam alEnvmixerParam__alSynNew_38e03ab1
#define alResampleParam alResampleParam__alSynNew_38e03ab1
#define alLoadParam alLoadParam__alSynNew_38e03ab1
#define alSaveParam alSaveParam__alSynNew_38e03ab1
#define alHeapDBAlloc alHeapDBAlloc__alSynNew_38e03ab1
#define alSynAllocFX alSynAllocFX__alSynNew_38e03ab1
extern void alLink(s32, void *);


struct alSynNew_StructB {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    u8 padC[4];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
};
struct alSynNew_StructN {
    u8 pad0[8];
    s32 unk8;
    u8 *unkC;
    u8 unk10[0x58 - 0x10];
    u8 unk58[0x8C - 0x58];
    u8 unk8C[0xDC - 0x8C];
};
struct alSynNew_StructA {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    struct alSynNew_StructN *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    void *unk2C;
    u8 *unk30;
    u8 *unk34;
    u8 *unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
};

struct alSynNew_Bufs {
    u8 *a;
    u8 *b;
    u8 *c;
};
extern void alAuxBusNew(u8 *, u8 *, s32);
extern void alMainBusNew(u8 *, u8 *, s32);
extern void alSaveNew(u8 *);
extern void alMainBusParam(u8 *, s32, u8 *);
extern void alAuxBusParam(u8 *, s32, u8 *);
extern void alEnvmixerParam(u8 *, s32, u8 *);
extern void alResampleParam(u8 *, s32, u8 *);
extern void alLoadParam(u8 *, s32, s32);
extern s32 alSaveParam(void *, s32, s32);
extern void alEnvmixerNew(u8 *, s32);
extern void alLoadNew(u8 *, s32, s32);
extern void alResampleNew(u8 *, s32);
extern u8 *alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void alSynAllocFX(void *, s32, void *, s32);

void alSynNew(struct alSynNew_StructA *arg0, struct alSynNew_StructB *arg1) {
    s32 s4;
    s32 s7;
    u8 *v1;
    u8 *s0;
    u8 *n;
    struct alSynNew_StructN *e;
    struct alSynNew_Bufs bufs;

    s7 = arg1->unk14;
    arg0->unk0 = 0;
    arg0->unk3C = arg1->unk4;
    arg0->unk20 = 0;
    arg0->unk1C = 0;
    arg0->unk44 = arg1->unk18;
    arg0->unk48 = 0xA0;
    arg0->unk24 = arg1->unk10;
    bufs.c = alHeapDBAlloc(0, 0, s7, 1, 0x1C);
    alSaveNew(bufs.c);
    arg0->unk38 = bufs.c;
    arg0->unk34 = alHeapDBAlloc(0, 0, s7, 1, 0x4C);
    arg0->unk40 = 1;
    alAuxBusNew(arg0->unk34, alHeapDBAlloc(0, 0, s7, arg1->unk4, 4), arg1->unk4);
    arg0->unk30 = alHeapDBAlloc(0, 0, s7, 1, 0x20);
    alMainBusNew(arg0->unk30, alHeapDBAlloc(0, 0, s7, arg1->unk4, 4), arg1->unk4);
    if (arg1->unk1C != 0) {
        alSynAllocFX(arg0, 0, arg1, s7);
    } else {
        alMainBusParam(arg0->unk30, 2, arg0->unk34);
    }
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    n = alHeapDBAlloc(0, 0, s7, arg1->unk4, 0xDC);
    s4 = 0;
    s0 = n;
    for (s4 = 0; s4 < arg1->unk4; s4++) {
        e = &((struct alSynNew_StructN *)s0)[s4];
        alLink((s32)e, &arg0->unk4);
        e->unk8 = 0;
        alLoadNew(e->unk10, arg0->unk24, s7);
        alLoadParam(e->unk10, 1, 0);
        alResampleNew(e->unk58, s7);
        alResampleParam(e->unk58, 1, e->unk10);
        alEnvmixerNew(e->unk8C, s7);
        alEnvmixerParam(e->unk8C, 1, e->unk58);
        alAuxBusParam(arg0->unk34, 2, e->unk8C);
        e->unkC = e->unk8C;
    }
    s4 = 0;
    alSaveParam(bufs.c, 1, arg0->unk30);
    v1 = alHeapDBAlloc(0, 0, s7, arg1->unk8, 0x1C);
    arg0->unk2C = 0;
    if (arg1->unk8 > 0) {
        do {
            s4 += 1;
            *(void **)v1 = arg0->unk2C;
            arg0->unk2C = v1;
            v1 += 0x1C;
        } while (s4 < arg1->unk8);
    }
    arg0->unk28 = s7;
}
#undef alLink
#undef alSynNew_StructA
#undef alSynNew_StructB
#undef alSynNew_StructN
#undef alEnvmixerNew
#undef alLoadNew
#undef alResampleNew
#undef alAuxBusNew
#undef alMainBusNew
#undef alSaveNew
#undef alMainBusParam
#undef alAuxBusParam
#undef alEnvmixerParam
#undef alResampleParam
#undef alLoadParam
#undef alSaveParam
#undef alHeapDBAlloc
#undef alSynAllocFX
#define alLink alLink__alSynNew
#define alEnvmixerNew alEnvmixerNew__alSynNew
#define alLoadNew alLoadNew__alSynNew
#define alResampleNew alResampleNew__alSynNew
#define alAuxBusNew alAuxBusNew__alSynNew
#define alMainBusNew alMainBusNew__alSynNew
#define alSaveNew alSaveNew__alSynNew
#define alMainBusParam alMainBusParam__alSynNew
#define alAuxBusParam alAuxBusParam__alSynNew
#define alEnvmixerParam alEnvmixerParam__alSynNew
#define alResampleParam alResampleParam__alSynNew
#define alLoadParam alLoadParam__alSynNew
#define alSaveParam alSaveParam__alSynNew
#define alHeapDBAlloc alHeapDBAlloc__alSynNew
#define alSynAllocFX alSynAllocFX__alSynNew
#undef alLink
#undef alEnvmixerNew
#undef alLoadNew
#undef alResampleNew
#undef alAuxBusNew
#undef alMainBusNew
#undef alSaveNew
#undef alMainBusParam
#undef alAuxBusParam
#undef alEnvmixerParam
#undef alResampleParam
#undef alLoadParam
#undef alSaveParam
#undef alHeapDBAlloc
#undef alSynAllocFX

#define alGlobals alGlobals__alAudioFrame
#define __allocParam_Struct __allocParam_Struct__alAudioFrame
#define _collectPVoices _collectPVoices__alAudioFrame
#define _timeToSamplesNoRound _timeToSamplesNoRound__alAudioFrame
#define _timeToSamplesNoRound_Struct _timeToSamplesNoRound_Struct__alAudioFrame
#define __nextSampleTime __nextSampleTime__alAudioFrame
#define __nextSampleTime_Node __nextSampleTime_Node__alAudioFrame
#define __nextSampleTime_Root __nextSampleTime_Root__alAudioFrame
struct __allocParam_Struct {
    u8 pad[0x2C];
    struct __allocParam_Struct *unk2C;
};
extern struct __allocParam_Struct *alGlobals;
extern void _collectPVoices(void *arg0);
struct _timeToSamplesNoRound_Struct {
    u8 pad[0x44];
    s32 unk44;
};
extern s32 _timeToSamplesNoRound(struct _timeToSamplesNoRound_Struct *arg0, s32 arg1);
struct __nextSampleTime_Node {
    struct __nextSampleTime_Node *next;
    u8 pad[0xC];
    s32 key;
};
struct __nextSampleTime_Root {
    struct __nextSampleTime_Node *head;
    u8 pad[0x1C];
    s32 base;
};
extern s32 __nextSampleTime(struct __nextSampleTime_Root *arg0, struct __nextSampleTime_Node **arg1);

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
#undef alGlobals
#undef __allocParam_Struct
#undef _collectPVoices
#undef _timeToSamplesNoRound
#undef _timeToSamplesNoRound_Struct
#undef __nextSampleTime
#undef __nextSampleTime_Node
#undef __nextSampleTime_Root


struct __allocParam_Struct {
    u8 pad[0x2C];
    struct __allocParam_Struct *unk2C;
};

extern struct __allocParam_Struct *alGlobals;

struct __allocParam_Struct *__allocParam(void) {
    struct __allocParam_Struct *base;
    struct __allocParam_Struct *node;
    struct __allocParam_Struct *ret;

    ret = NULL;
    base = alGlobals;
    node = base->unk2C;
    if (node != NULL) {
        ret = node;
        base->unk2C = *(struct __allocParam_Struct **)node;
        *(struct __allocParam_Struct **)node = NULL;
    }
    return ret;
}


struct __freeParam_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};


void __freeParam(s32 *arg0) {
    struct __freeParam_Struct *temp_v0;

    temp_v0 = alGlobals;
    *arg0 = temp_v0->unk2C;
    temp_v0->unk2C = (s32)arg0;
}


extern void alUnlink(s32);
extern void alLink(s32, void *);

typedef struct _collectPVoices_Arg0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0xC];
    s32 unk14;
} _collectPVoices_Arg0;
void _collectPVoices(_collectPVoices_Arg0 *arg0) {
    s32 var_s0;

    var_s0 = arg0->unk14;
    if (var_s0 != 0) {
        do {
            alUnlink(var_s0);
            alLink(var_s0, &arg0->unk4);
            var_s0 = arg0->unk14;
        } while (var_s0 != 0);
    }
}



void _freePVoice(s32 arg0, s32 arg1) {
    alUnlink(arg1);
    alLink(arg1, arg0 + 0x14);
}



struct _timeToSamplesNoRound_Struct {
    u8 pad[0x44];
    s32 unk44;
};

s32 _timeToSamplesNoRound(struct _timeToSamplesNoRound_Struct *arg0, s32 arg1) {
    f32 tmp;

    tmp = ((f64) ((f32) arg1 * (f32) arg0->unk44) / 1000000.0) + 0.5;
    return (s32) tmp;
}


s32 _timeToSamples(struct _timeToSamplesNoRound_Struct *arg0, s32 arg1) {
    return (s64)(_timeToSamplesNoRound(arg0, arg1) & ~0xF);
}


struct __nextSampleTime_Node {
    struct __nextSampleTime_Node *next;
    u8 pad[0xC];
    s32 key;
};

struct __nextSampleTime_Root {
    struct __nextSampleTime_Node *head;
    u8 pad[0x1C];
    s32 base;
};

s32 __nextSampleTime(struct __nextSampleTime_Root *arg0, struct __nextSampleTime_Node **arg1) {
    struct __nextSampleTime_Node *node;
    s32 best;

    *arg1 = NULL;
    best = 0x7FFFFFFF;
    node = arg0->head;
    if (node != NULL) {
        do {
            if ((node->key - arg0->base) < best) {
                *arg1 = node;
                best = node->key - arg0->base;
            }
            node = node->next;
        } while (node != NULL);
    }
    return (*arg1)->key;
}

