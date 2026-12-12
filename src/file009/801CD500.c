#include "common.h"
/* Readonly diagnostics, formerly D_801E3440.s. */
const u8 D_801E3440[0x130] =
    "ef_suu = %d \245\357\241\274\245\257\245\252\241\274\245\320\241\274\241\243 \243\261\244\304\245\250\245\325\245\247\245\257\245\310\244\313\273\310\244\246DOBJ\244\317\306\261\273\376\244\313%d\270\304\244\336\244\307\244\313\244\267\244\306\244\257\244\300\244\265\244\244\n\000\000\000\000"
    "SDOBJ\244\254\302\255\244\352\244\312\244\244\244\316\244\307\245\250\245\325\245\247\245\257\245\310\245\273\245\303\245\310\244\307\244\255\244\336\244\273\244\363 %d\n\000\000\000"
    "ef_kind %d \244\316 DOBJ\244\254\272\356\300\256\275\320\315\350\244\336\244\273\244\363 Error =%d\n\000\000\000"
    "\300\337\304\352\244\265\244\354\244\306\244\244\244\312\244\244\245\250\245\325\245\247\245\257\245\310\244\307\244\271(kind = %d)\n\000\000"
    "\245\250\245\325\245\247\245\257\245\310\244\316GOBJ\244\254\302\255\244\352\244\336\244\273\244\363\241\252\241\252\n\000\000\000"
    "\245\322\245\303\245\310\315\321\261\354\244\316DOBJ\244\254\272\356\300\256\275\320\315\350\244\336\244\273\244\363\n\000\000";


#undef func_801CD500

u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2) {
    return (u32)arg0 + (arg1 - arg0) * arg2;
}
#define func_801CD500 func_801CD500__decl

#define func_801CD500 func_801CD500__decl
u8 func_801CD500(u8, u8, f32);

typedef struct efLerpColor_StructIn {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
} efLerpColor_StructIn;

typedef struct efLerpColor_StructOut {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} efLerpColor_StructOut;


void efLerpColor(efLerpColor_StructIn *arg0, efLerpColor_StructOut *arg1, f32 arg2) {
    arg1->unk48 = func_801CD500(arg0->unk78, arg0->unk7C, arg2);
    arg1->unk49 = func_801CD500(arg0->unk79, arg0->unk7D, arg2);
    arg1->unk4A = func_801CD500(arg0->unk7A, arg0->unk7E, arg2);
    arg1->unk4B = func_801CD500(arg0->unk7B, arg0->unk7F, arg2);
}


typedef struct efLerpColorAll_StructIn {
    u8 pad0[0x78];
    u8 unk78, unk79, unk7A, unk7B;
    u8 unk7C, unk7D, unk7E, unk7F;
    u8 pad80[0x14];
    u8 unk94;
} efLerpColorAll_StructIn;

typedef struct efLerpColorAll_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} efLerpColorAll_StructOut;

typedef struct efLerpColorAll_StructEntry {
    u8 pad0[0x30];
    efLerpColorAll_StructOut *unk30;
} efLerpColorAll_StructEntry;

#define efLerpColorAll_StructEntry efLerpColorAll_StructEntry__efLerpColorAll
#define efLerpColorAll_StructIn efLerpColorAll_StructIn__efLerpColorAll
#define efLerpColorAll_StructOut efLerpColorAll_StructOut__efLerpColorAll

typedef struct efLerpColorAll_StructIn {
    u8 pad0[0x78];
    u8 unk78, unk79, unk7A, unk7B;
    u8 unk7C, unk7D, unk7E, unk7F;
    u8 pad80[0x14];
    u8 unk94;
} efLerpColorAll_StructIn;

typedef struct efLerpColorAll_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} efLerpColorAll_StructOut;

typedef struct efLerpColorAll_StructEntry {
    u8 pad0[0x30];
    efLerpColorAll_StructOut *unk30;
} efLerpColorAll_StructEntry;

#undef func_801CD500
#undef efLerpColorAll_StructEntry
#undef efLerpColorAll_StructIn
#undef efLerpColorAll_StructOut
#define func_801CD500 func_801CD500__efLerpColorAll_51ef1e07
#define efLerpColorAll_StructEntry efLerpColorAll_StructEntry__efLerpColorAll_51ef1e07
#define efLerpColorAll_StructIn efLerpColorAll_StructIn__efLerpColorAll_51ef1e07
#define efLerpColorAll_StructOut efLerpColorAll_StructOut__efLerpColorAll_51ef1e07
u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2);


typedef struct efLerpColorAll_StructIn {
    u8 pad0[0x78];
    u8 unk78, unk79, unk7A, unk7B;
    u8 unk7C, unk7D, unk7E, unk7F;
    u8 pad80[0x14];
    u8 unk94;
} efLerpColorAll_StructIn;

typedef struct efLerpColorAll_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} efLerpColorAll_StructOut;

typedef struct efLerpColorAll_StructEntry {
    u8 pad0[0x30];
    efLerpColorAll_StructOut *unk30;
} efLerpColorAll_StructEntry;

typedef struct efLerpColorAll_StructIterator {
    u8 alpha;
    u8 blue;
    u8 green;
    u8 red;
    s32 index;
    efLerpColorAll_StructEntry **entry;
} efLerpColorAll_StructIterator;

void efLerpColorAll(void *input, void **entries, f32 arg2) {
    efLerpColorAll_StructIterator iter;
    efLerpColorAll_StructOut *temp_v1;

    iter.red = func_801CD500(((efLerpColorAll_StructIn *)input)->unk78, ((efLerpColorAll_StructIn *)input)->unk7C, arg2);
    iter.green = func_801CD500(((efLerpColorAll_StructIn *)input)->unk79, ((efLerpColorAll_StructIn *)input)->unk7D, arg2);
    iter.blue = func_801CD500(((efLerpColorAll_StructIn *)input)->unk7A, ((efLerpColorAll_StructIn *)input)->unk7E, arg2);
    iter.alpha = func_801CD500(((efLerpColorAll_StructIn *)input)->unk7B, ((efLerpColorAll_StructIn *)input)->unk7F, arg2);
    iter.index = 0;
    if ((s32)((efLerpColorAll_StructIn *)input)->unk94 > 0) {
        iter.entry = (efLerpColorAll_StructEntry **)entries;
        do {
            temp_v1 = (*iter.entry)->unk30;
            iter.index += 1;
            iter.entry += 1;
            temp_v1->unk48 = iter.red;
            temp_v1->unk49 = iter.green;
            temp_v1->unk4A = iter.blue;
            temp_v1->unk4B = iter.alpha;
        } while (iter.index < (s32)((efLerpColorAll_StructIn *)input)->unk94);
    }
}
#undef func_801CD500
#undef efLerpColorAll_StructEntry
#undef efLerpColorAll_StructIn
#undef efLerpColorAll_StructOut
#define func_801CD500 func_801CD500__decl
#define efLerpColorAll_StructEntry efLerpColorAll_StructEntry__efLerpColorAll
#define efLerpColorAll_StructIn efLerpColorAll_StructIn__efLerpColorAll
#define efLerpColorAll_StructOut efLerpColorAll_StructOut__efLerpColorAll
#undef efLerpColorAll_StructEntry
#undef efLerpColorAll_StructIn
#undef efLerpColorAll_StructOut


void efLerpColor2(u8 *arg0, u8 *arg1, f32 arg2) {
    arg1[0x4C] = func_801CD500(arg0[0x80], arg0[0x84], arg2);
    arg1[0x4D] = func_801CD500(arg0[0x81], arg0[0x85], arg2);
    arg1[0x4E] = func_801CD500(arg0[0x82], arg0[0x86], arg2);
    arg1[0x4F] = func_801CD500(arg0[0x83], arg0[0x87], arg2);
}


typedef struct efLerpColor2All_StructIn {
    u8 pad0[0x80];
    u8 unk80, unk81, unk82, unk83;
    u8 unk84, unk85, unk86, unk87;
    u8 pad88[0xC];
    u8 unk94;
} efLerpColor2All_StructIn;

typedef struct efLerpColor2All_StructOut {
    u8 pad0[0x4C];
    u8 unk4C, unk4D, unk4E, unk4F;
} efLerpColor2All_StructOut;

typedef struct efLerpColor2All_StructEntry {
    u8 pad0[0x30];
    efLerpColor2All_StructOut *unk30;
} efLerpColor2All_StructEntry;

#undef func_801CD500
#define func_801CD500 func_801CD500__efLerpColor2All
#define efLerpColorAll_StructEntry efLerpColorAll_StructEntry__efLerpColor2All
#define efLerpColorAll_StructIterator efLerpColorAll_StructIterator__efLerpColor2All
#define efLerpColorAll_StructOut efLerpColorAll_StructOut__efLerpColor2All
#define efLerpColor2All_StructEntry efLerpColor2All_StructEntry__efLerpColor2All
#define efLerpColor2All_StructIn efLerpColor2All_StructIn__efLerpColor2All
#define efLerpColor2All_StructOut efLerpColor2All_StructOut__efLerpColor2All
#define func_801CE1C8_StructB func_801CE1C8_StructB__efLerpColor2All
typedef struct func_801CE1C8_StructB {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x18];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[16];
    f32 unk88;
    s32 unk8C;
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
} func_801CE1C8_StructB;
#define in ((func_801CE1C8_StructB *)arg0)
u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2);
typedef struct efLerpColorAll_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} efLerpColorAll_StructOut;
typedef struct efLerpColorAll_StructEntry {
    u8 pad0[0x30];
    efLerpColorAll_StructOut *unk30;
} efLerpColorAll_StructEntry;
typedef struct efLerpColorAll_StructIterator {
    u8 alpha;
    u8 blue;
    u8 green;
    u8 red;
    s32 index;
    efLerpColorAll_StructEntry **entry;
} efLerpColorAll_StructIterator;


typedef struct efLerpColor2All_StructIn {
    u8 pad0[0x80];
    u8 unk80, unk81, unk82, unk83;
    u8 unk84, unk85, unk86, unk87;
    u8 pad88[0xC];
    u8 unk94;
} efLerpColor2All_StructIn;

typedef struct efLerpColor2All_StructOut {
    u8 pad0[0x4C];
    u8 unk4C, unk4D, unk4E, unk4F;
} efLerpColor2All_StructOut;

typedef struct efLerpColor2All_StructEntry {
    u8 pad0[0x30];
    efLerpColor2All_StructOut *unk30;
} efLerpColor2All_StructEntry;

/* loop state, like efLerpColorAll_StructIterator in the sibling function */
typedef struct efLerpColor2All_StructIterator {
    s32 index;
} efLerpColor2All_StructIterator;

#define IN ((efLerpColor2All_StructIn *) input)

void efLerpColor2All(void *input, void **entries, f32 arg2) {
    efLerpColor2All_StructIterator it;
    s16 sp2A;
    s16 sp28;
    s16 sp26;
    s16 temp_v0;
    efLerpColor2All_StructEntry **var_a0;
    efLerpColor2All_StructOut *temp_v0_2;

    sp2A = func_801CD500(IN->unk80, IN->unk84, arg2);
    sp28 = func_801CD500(IN->unk81, IN->unk85, arg2);
    sp26 = func_801CD500(IN->unk82, IN->unk86, arg2);
    temp_v0 = func_801CD500(IN->unk83, IN->unk87, arg2);
    it.index = 0;
    var_a0 = (efLerpColor2All_StructEntry **) entries;
    if ((s32) IN->unk94 > 0) {
        do {
            temp_v0_2 = (*var_a0)->unk30;
            it.index += 1;
            var_a0++;
            temp_v0_2->unk4C = sp2A;
            temp_v0_2->unk4D = sp28;
            temp_v0_2->unk4E = sp26;
            temp_v0_2->unk4F = temp_v0;
        } while (it.index < (s32) IN->unk94);
    }
}
#undef in
#undef IN
#undef func_801CD500
#undef efLerpColorAll_StructEntry
#undef efLerpColorAll_StructIterator
#undef efLerpColorAll_StructOut
#undef efLerpColor2All_StructEntry
#undef efLerpColor2All_StructIn
#undef efLerpColor2All_StructOut
#undef func_801CE1C8_StructB
#define func_801CD500 func_801CD500__decl

#define efLerpColorAll efLerpColorAll__func_801CD878
#define efLerpColor2All efLerpColor2All__func_801CD878

typedef struct func_801CD878_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} func_801CD878_Struct;

extern void efLerpColorAll(void *, void **, f32);
extern void efLerpColor2All(void *, void **, f32);

void func_801CD878(void *arg0, void **arg1)
{
    f32 ratio;

    ratio = (((func_801CD878_Struct *)arg0)->unk92 + 1.0) /
            (((func_801CD878_Struct *)arg0)->unk90 + 1.0);
    efLerpColorAll(arg0, arg1, ratio);
    efLerpColor2All(arg0, arg1, ratio);
}
#undef efLerpColorAll
#undef efLerpColor2All


void fxLightSetAmbient(u8, u8, s32);

void func_801CD924(u8 arg0, u8 arg1, u8 arg2, f32 arg3) {
    u8 sp1F;
    u8 sp1E;

    sp1F = func_801CD500(0x80, arg0, arg3);
    sp1E = func_801CD500(0x80, arg1, arg3);
    fxLightSetAmbient(sp1F, sp1E, func_801CD500(0x80, arg2, arg3) & 0xFF);
}


extern void D_801CD924(u8 arg0, u8 arg1, u8 arg2, f32 arg3);

void func_801CD994(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    D_801CD924(arg0, arg1, arg2, (f32)((f64)(f32)arg3 * 0.00390625));
}

#define D_8008DA88 D_8008DA88__efCreateDobjs
#define gKindTable gKindTable__efCreateDobjs
#define D_801E0DA0 D_801E0DA0__efCreateDobjs
#define D_801E0E00 D_801E0E00__efCreateDobjs
#define D_801E13AC D_801E13AC__efCreateDobjs
#define D_801E4090 D_801E4090__efCreateDobjs
#define D_801E4890 D_801E4890__efCreateDobjs
#define dobjDestroy dobjDestroy__efCreateDobjs
#define gobjCollectDobjs gobjCollectDobjs__efCreateDobjs
#define func_80146088 func_80146088__efCreateDobjs
#define efCreateDobjsType0_StructPair efCreateDobjsType0_StructPair__efCreateDobjs
#define efCreateDobjsType0_StructResource efCreateDobjsType0_StructResource__efCreateDobjs
#define func_801CE1C8_StructB func_801CE1C8_StructB__efCreateDobjs
#define efKind34Init_StructObj efKind34Init_StructObj__efCreateDobjs
#define efKind34Init_StructPos efKind34Init_StructPos__efCreateDobjs
extern u8 D_8008DA88[];
typedef struct efCreateDobjsType0_StructResource {
    u8 pad[4];
    s32 *data;
} efCreateDobjsType0_StructResource;
extern efCreateDobjsType0_StructResource *gKindTable[];
extern void dobjDestroy(void *);
extern s32 gobjCollectDobjs(void *);
typedef struct efCreateDobjsType0_StructPair {
    u16 id;
    u16 index;
} efCreateDobjsType0_StructPair;
typedef struct func_801CE1C8_StructB {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x18];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[16];
    f32 unk88;
    s32 unk8C;
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
} func_801CE1C8_StructB;
typedef struct efKind34Init_StructPos {
    u8 pad[4];
    f32 x, y, z;
} efKind34Init_StructPos;
typedef struct efKind34Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Init_StructPos *unk30;
} efKind34Init_StructObj;


typedef struct efCreateDobjs_StructWork {
    f32 x, y, z;
    s16 rx, ry, rz;
    u8 pad12[2];
    s32 flags;
    u16 id;
    u8 pad1A[2];
    s32 value;
    u16 index;
    u8 pad22[14];
    f32 sx, sy, sz;
    u8 pad3C[4];
} efCreateDobjs_StructWork;
typedef struct efCreateDobjs_StructDesc {
    s32 a, b;
    s16 flags;
    u8 padA[2];
    efCreateDobjs_StructWork *work;
} efCreateDobjs_StructDesc;
typedef struct efCreateDobjs_StructOut {
    u8 pad0[0x30];
    s32 texture;
    u8 pad34[0x14];
    u8 color[8];
} efCreateDobjs_StructOut;
extern u8 func_80146088(void *, void *, s32);
extern u8 D_801E0DA0[];
extern u8 D_801E0E00[];
extern efCreateDobjs_StructDesc D_801E13AC;
extern efCreateDobjs_StructWork D_801E4090[];
extern efCreateDobjs_StructDesc D_801E4890[];

#undef D_8008DA88
#undef gKindTable
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef dobjDestroy
#undef gobjCollectDobjs
#undef func_80146088
#undef efCreateDobjsType0_StructPair
#undef efCreateDobjsType0_StructResource
#undef func_801CE1C8_StructB
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos
#define D_8008DA88 D_8008DA88__efCreateDobjs_0b31485b
#define gKindTable gKindTable__efCreateDobjs_0b31485b
#define D_801E0DA0 D_801E0DA0__efCreateDobjs_0b31485b
#define D_801E0E00 D_801E0E00__efCreateDobjs_0b31485b
#define D_801E13AC D_801E13AC__efCreateDobjs_0b31485b
#define D_801E4090 D_801E4090__efCreateDobjs_0b31485b
#define D_801E4890 D_801E4890__efCreateDobjs_0b31485b
#define dobjDestroy dobjDestroy__efCreateDobjs_0b31485b
#define gobjCollectDobjs gobjCollectDobjs__efCreateDobjs_0b31485b
#define func_80146088 func_80146088__efCreateDobjs_0b31485b
#define efCreateDobjs_StructDesc efCreateDobjs_StructDesc__efCreateDobjs_0b31485b
#define efCreateDobjs_StructOut efCreateDobjs_StructOut__efCreateDobjs_0b31485b
#define efCreateDobjs_StructWork efCreateDobjs_StructWork__efCreateDobjs_0b31485b
#define efCreateDobjsType0_StructPair efCreateDobjsType0_StructPair__efCreateDobjs_0b31485b
#define efCreateDobjsType0_StructResource efCreateDobjsType0_StructResource__efCreateDobjs_0b31485b
#define func_801CE1C8_StructB func_801CE1C8_StructB__efCreateDobjs_0b31485b
#define efKind34Init_StructObj efKind34Init_StructObj__efCreateDobjs_0b31485b
#define efKind34Init_StructPos efKind34Init_StructPos__efCreateDobjs_0b31485b
extern u8 D_8008DA88[];
typedef struct efCreateDobjsType0_StructResource {
    u8 pad[4];
    s32 *data;
} efCreateDobjsType0_StructResource;
extern efCreateDobjsType0_StructResource *gKindTable[];
extern void dobjDestroy(void *);
extern s32 gobjCollectDobjs(void *);
typedef struct efCreateDobjsType0_StructPair {
    u16 id;
    u16 index;
} efCreateDobjsType0_StructPair;
typedef struct func_801CE1C8_StructB {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x18];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[16];
    f32 unk88;
    s32 unk8C;
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
} func_801CE1C8_StructB;
typedef struct efKind34Init_StructPos {
    u8 pad[4];
    f32 x, y, z;
} efKind34Init_StructPos;
typedef struct efKind34Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Init_StructPos *unk30;
} efKind34Init_StructObj;


typedef struct efCreateDobjs_StructWork {
    f32 x, y, z;
    s16 rx, ry, rz;
    u8 pad12[2];
    s32 flags;
    u16 id;
    u8 pad1A[2];
    s32 value;
    u16 index;
    u8 pad22[14];
    f32 sx, sy, sz;
    u8 pad3C[4];
} efCreateDobjs_StructWork;
typedef struct efCreateDobjs_StructDesc {
    s32 a, b;
    s16 flags;
    u8 padA[2];
    efCreateDobjs_StructWork *work;
} efCreateDobjs_StructDesc;
typedef struct efCreateDobjs_StructOut {
    u8 pad0[0x30];
    s32 texture;
    u8 pad34[0x14];
    u8 color[8];
} efCreateDobjs_StructOut;
extern u8 func_80146088(void *, void *, s32);
extern u8 D_801E0DA0[];
extern u8 D_801E0E00[];
extern efCreateDobjs_StructDesc D_801E13AC;
extern efCreateDobjs_StructWork D_801E4090[];
extern efCreateDobjs_StructDesc D_801E4890[];

#undef D_8008DA88
#undef gKindTable
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef dobjDestroy
#undef gobjCollectDobjs
#undef func_80146088
#undef efCreateDobjs_StructDesc
#undef efCreateDobjs_StructOut
#undef efCreateDobjs_StructWork
#undef efCreateDobjsType0_StructPair
#undef efCreateDobjsType0_StructResource
#undef func_801CE1C8_StructB
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos
#define D_8008DA88 D_8008DA88__efCreateDobjs_9e3cc853
#define gKindTable gKindTable__efCreateDobjs_9e3cc853
#define D_801E0DA0 D_801E0DA0__efCreateDobjs_9e3cc853
#define D_801E0E00 D_801E0E00__efCreateDobjs_9e3cc853
#define D_801E13AC D_801E13AC__efCreateDobjs_9e3cc853
#define D_801E4090 D_801E4090__efCreateDobjs_9e3cc853
#define D_801E4890 D_801E4890__efCreateDobjs_9e3cc853
#define dobjDestroy dobjDestroy__efCreateDobjs_9e3cc853
#define gobjCollectDobjs gobjCollectDobjs__efCreateDobjs_9e3cc853
#define func_80146088 func_80146088__efCreateDobjs_9e3cc853
#define efCreateDobjs_StructDesc efCreateDobjs_StructDesc__efCreateDobjs_9e3cc853
#define efCreateDobjs_StructOut efCreateDobjs_StructOut__efCreateDobjs_9e3cc853
#define efCreateDobjs_StructWork efCreateDobjs_StructWork__efCreateDobjs_9e3cc853
#define efCreateDobjsType0_StructPair efCreateDobjsType0_StructPair__efCreateDobjs_9e3cc853
#define efCreateDobjsType0_StructResource efCreateDobjsType0_StructResource__efCreateDobjs_9e3cc853
#define func_801CE1C8_StructB func_801CE1C8_StructB__efCreateDobjs_9e3cc853
#define efKind34Init_StructObj efKind34Init_StructObj__efCreateDobjs_9e3cc853
#define efKind34Init_StructPos efKind34Init_StructPos__efCreateDobjs_9e3cc853
typedef struct efCreateDobjsType0_StructResource {
    u8 pad[4];
    s32 *data;
} efCreateDobjsType0_StructResource;
extern efCreateDobjsType0_StructResource *gKindTable[];
typedef struct efCreateDobjsType0_StructPair {
    u16 id;
    u16 index;
} efCreateDobjsType0_StructPair;
typedef struct func_801CE1C8_StructB {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x18];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[16];
    f32 unk88;
    s32 unk8C;
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
} func_801CE1C8_StructB;
typedef struct efKind34Init_StructPos {
    u8 pad[4];
    f32 x, y, z;
} efKind34Init_StructPos;
typedef struct efKind34Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Init_StructPos *unk30;
} efKind34Init_StructObj;

extern u8 D_8008DA88[];
extern void dobjDestroy(void *);
extern s32 gobjCollectDobjs(void *);
typedef struct efCreateDobjs_StructWork {
    f32 x, y, z;
    s16 rx, ry, rz;
    u8 pad12[2];
    s32 flags;
    u16 id;
    u8 pad1A[2];
    s32 value;
    u16 index;
    u8 pad22[14];
    f32 sx, sy, sz;
    u8 pad3C[4];
} efCreateDobjs_StructWork;
typedef struct efCreateDobjs_StructDesc {
    s32 a, b;
    s16 flags;
    u8 padA[2];
    efCreateDobjs_StructWork *work;
} efCreateDobjs_StructDesc;
typedef struct efCreateDobjs_StructOut {
    u8 pad0[0x30];
    s32 texture;
    u8 pad34[0x14];
    u8 color[8];
} efCreateDobjs_StructOut;
extern u8 func_80146088(void *, void *, s32);
extern u8 D_801E0DA0[];
extern u8 D_801E0E00[];
extern efCreateDobjs_StructDesc D_801E13AC;
extern efCreateDobjs_StructWork D_801E4090[];
extern efCreateDobjs_StructDesc D_801E4890[];

#define efCreateDobjs_GET_PAIR(pair, outId, outIndex) \
    do {                                               \
        (outId) = (pair)->id;                          \
        (outIndex) = (pair)->index;                    \
    } while (0)

s32 efCreateDobjs(void *arg0, u16 arg1, s32 arg2, s32 arg3) {
    s32 flags;
    efCreateDobjsType0_StructPair *data;
    s32 result;
    u16 id, index;
    efCreateDobjs_StructDesc *desc;
    efCreateDobjs_StructWork *work;
    s32 texture;
    s32 bits;
    s32 i;
    s32 j;
    struct efKind34Init_StructObj **entry;
    efCreateDobjs_StructOut *out;

#define in ((func_801CE1C8_StructB *)arg0)
    bits = in->unk96;
    data = *(efCreateDobjsType0_StructPair **)gKindTable[arg1];
    desc = D_801E4890;
    work = D_801E4090;
    result = 0;
    flags = 0x30F;
    efCreateDobjs_GET_PAIR(data, id, index);
    if (bits & 2) {
        flags = 0x8030F;
    } else if (bits & 1) {
        flags = 0x6030F;
    }
    if (bits & 4) {
        texture = (s32)D_801E0E00 | 0x40000000;
    } else {
        texture = (s32)D_801E0DA0 | 0x40000000;
    }
    if (in->unk94 > 32) {
        in->unk94 = 32;
    }
    for (i = 0; i < in->unk94; i++) {
        work->x = in->unk6C;
        work->y = in->unk70;
        work->z = in->unk74;
        work->rz = 0;
        work->rx = work->ry = work->rz;
        work->id = id;
        work->index = index;
        work->value = arg2;
        work->flags = flags;
        work->sx = in->unk60;
        work->sy = in->unk64;
        work->sz = in->unk68;
        *desc = D_801E13AC;
        if (in->unk96 & 8) {
            desc->flags = 0x40;
        } else {
            desc->flags = 0x1000;
        }
        desc->work = work;
        bits = func_80146088(in, desc, arg3);
        result = (u8)(result + bits);
        if (result != 0) {
            if (i > 0) {
                gobjCollectDobjs(in);
                for (j = 0; j < i; j++) {
                    dobjDestroy(((s32 *)D_8008DA88)[j]);
                }
            }
            return result;
        }
        work++;
        desc++;
    }
    i = 0;
    gobjCollectDobjs(in);
    for (entry = (struct efKind34Init_StructObj **)D_8008DA88; i < in->unk94; i++, entry++) {
        out = (efCreateDobjs_StructOut *)(*entry)->unk30;
        out->texture = texture;
        out->color[0] = in->unk78[0];
        out->color[1] = in->unk78[1];
        out->color[2] = in->unk78[2];
        out->color[3] = in->unk78[3];
        out->color[4] = in->unk78[8];
        out->color[5] = in->unk78[9];
        out->color[6] = in->unk78[10];
        out->color[7] = in->unk78[11];
    }
    return result;
}
#undef efCreateDobjs_GET_PAIR
#undef in
#undef D_8008DA88
#undef gKindTable
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef dobjDestroy
#undef gobjCollectDobjs
#undef func_80146088
#undef efCreateDobjs_StructDesc
#undef efCreateDobjs_StructOut
#undef efCreateDobjs_StructWork
#undef efCreateDobjsType0_StructPair
#undef efCreateDobjsType0_StructResource
#undef func_801CE1C8_StructB
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos
#define D_8008DA88 D_8008DA88__efCreateDobjs_0b31485b
#define gKindTable gKindTable__efCreateDobjs_0b31485b
#define D_801E0DA0 D_801E0DA0__efCreateDobjs_0b31485b
#define D_801E0E00 D_801E0E00__efCreateDobjs_0b31485b
#define D_801E13AC D_801E13AC__efCreateDobjs_0b31485b
#define D_801E4090 D_801E4090__efCreateDobjs_0b31485b
#define D_801E4890 D_801E4890__efCreateDobjs_0b31485b
#define dobjDestroy dobjDestroy__efCreateDobjs_0b31485b
#define gobjCollectDobjs gobjCollectDobjs__efCreateDobjs_0b31485b
#define func_80146088 func_80146088__efCreateDobjs_0b31485b
#define efCreateDobjs_StructDesc efCreateDobjs_StructDesc__efCreateDobjs_0b31485b
#define efCreateDobjs_StructOut efCreateDobjs_StructOut__efCreateDobjs_0b31485b
#define efCreateDobjs_StructWork efCreateDobjs_StructWork__efCreateDobjs_0b31485b
#define efCreateDobjsType0_StructPair efCreateDobjsType0_StructPair__efCreateDobjs_0b31485b
#define efCreateDobjsType0_StructResource efCreateDobjsType0_StructResource__efCreateDobjs_0b31485b
#define func_801CE1C8_StructB func_801CE1C8_StructB__efCreateDobjs_0b31485b
#define efKind34Init_StructObj efKind34Init_StructObj__efCreateDobjs_0b31485b
#define efKind34Init_StructPos efKind34Init_StructPos__efCreateDobjs_0b31485b
#undef in
#undef D_8008DA88
#undef gKindTable
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef dobjDestroy
#undef gobjCollectDobjs
#undef func_80146088
#undef efCreateDobjs_StructDesc
#undef efCreateDobjs_StructOut
#undef efCreateDobjs_StructWork
#undef efCreateDobjsType0_StructPair
#undef efCreateDobjsType0_StructResource
#undef func_801CE1C8_StructB
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos
#define D_8008DA88 D_8008DA88__efCreateDobjs
#define gKindTable gKindTable__efCreateDobjs
#define D_801E0DA0 D_801E0DA0__efCreateDobjs
#define D_801E0E00 D_801E0E00__efCreateDobjs
#define D_801E13AC D_801E13AC__efCreateDobjs
#define D_801E4090 D_801E4090__efCreateDobjs
#define D_801E4890 D_801E4890__efCreateDobjs
#define dobjDestroy dobjDestroy__efCreateDobjs
#define gobjCollectDobjs gobjCollectDobjs__efCreateDobjs
#define func_80146088 func_80146088__efCreateDobjs
#define efCreateDobjsType0_StructPair efCreateDobjsType0_StructPair__efCreateDobjs
#define efCreateDobjsType0_StructResource efCreateDobjsType0_StructResource__efCreateDobjs
#define func_801CE1C8_StructB func_801CE1C8_StructB__efCreateDobjs
#define efKind34Init_StructObj efKind34Init_StructObj__efCreateDobjs
#define efKind34Init_StructPos efKind34Init_StructPos__efCreateDobjs
#undef in
#undef D_8008DA88
#undef gKindTable
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef dobjDestroy
#undef gobjCollectDobjs
#undef func_80146088
#undef efCreateDobjsType0_StructPair
#undef efCreateDobjsType0_StructResource
#undef func_801CE1C8_StructB
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos

typedef struct func_801CE1C8_StructB {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x18];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[16];
    f32 unk88;
    s32 unk8C;
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
} func_801CE1C8_StructB;

typedef struct efCreateDobjsType0_StructPair {
    u16 id;
    u16 index;
} efCreateDobjsType0_StructPair;

typedef struct efCreateDobjsType0_StructTable {
    efCreateDobjsType0_StructPair entries[6];
} efCreateDobjsType0_StructTable;

typedef struct efCreateDobjsType0_StructResource {
    u8 pad[4];
    s32 *data;
} efCreateDobjsType0_StructResource;

extern efCreateDobjsType0_StructTable D_801E13BC;
extern efCreateDobjsType0_StructResource *gKindTable[];
extern s32 efCreateDobjs(void *, u16, s32, s32);
extern void func_8012D8C8(void *, s32, s32, f32, s32, s32);

u8 efCreateDobjsType0(func_801CE1C8_StructB *arg0, s32 arg1) {
    efCreateDobjsType0_StructPair *entry;
    s32 i;
    efCreateDobjsType0_StructTable table = D_801E13BC;
    u16 id;
    s32 ret;
    u8 result;
    u16 index;
    s32 *data;

    entry = &table.entries[arg0->unk97];
    id = entry->id;
    index = entry->index;
    data = gKindTable[id]->data;
    ret = efCreateDobjs(arg0, id, data[index], arg1);
    result = ret;
    if (ret != 0) {
        return ret & 0xFF;
    }
    if (arg0->unk97 == 5) {
        for (i = 0; i < arg0->unk94; i++) {
            func_8012D8C8(arg0, 0x371, 0, 1.0f, 1, i);
        }
    }
    return result;
}

extern u8 D_8008DA88[];
extern s32 D_801E13D4[];

typedef struct efCreateDobjsType6_StructEntry {
    u8 pad0[0x30];
    u8 *data;
} efCreateDobjsType6_StructEntry;
typedef struct efCreateDobjsType6_Struct {
    u8 pad0[0x24];
    efCreateDobjsType6_StructEntry *entry;
    u8 pad28[0x6C];
    u8 count;
    u8 pad95[2];
    u8 index;
} efCreateDobjsType6_Struct;
typedef struct efCreateDobjsType6_StructTable {
    u16 entries[7][3];
} efCreateDobjsType6_StructTable;
extern efCreateDobjsType6_StructTable D_801E13E4;
extern void func_8012CF8C(void *, s32 *, u16, s32);

#define D_801E13E4 D_801E13E4__efCreateDobjsType6
#define gobjCollectDobjs gobjCollectDobjs__efCreateDobjsType6
#define efCreateDobjsType6_Struct efCreateDobjsType6_Struct__efCreateDobjsType6
#define efCreateDobjsType6_StructEntry efCreateDobjsType6_StructEntry__efCreateDobjsType6
#define efCreateDobjsType6_StructTable efCreateDobjsType6_StructTable__efCreateDobjsType6
extern s32 gobjCollectDobjs(void *);

typedef struct efCreateDobjsType6_StructEntry {
    u8 pad0[0x30];
    u8 *data;
} efCreateDobjsType6_StructEntry;
typedef struct efCreateDobjsType6_Struct {
    u8 pad0[0x24];
    efCreateDobjsType6_StructEntry *entry;
    u8 pad28[0x6C];
    u8 count;
    u8 pad95[2];
    u8 index;
} efCreateDobjsType6_Struct;
typedef struct efCreateDobjsType6_StructTable {
    u16 entries[7][3];
} efCreateDobjsType6_StructTable;
extern efCreateDobjsType6_StructTable D_801E13E4;

#undef D_801E13E4
#undef gobjCollectDobjs
#undef efCreateDobjsType6_Struct
#undef efCreateDobjsType6_StructEntry
#undef efCreateDobjsType6_StructTable
#define D_801E13E4 D_801E13E4__efCreateDobjsType6_009de858
#define gobjCollectDobjs gobjCollectDobjs__efCreateDobjsType6_009de858
#define efCreateDobjs efCreateDobjs__efCreateDobjsType6_009de858
#define efCreateDobjsType6_Struct efCreateDobjsType6_Struct__efCreateDobjsType6_009de858
#define efCreateDobjsType6_StructEntry efCreateDobjsType6_StructEntry__efCreateDobjsType6_009de858
#define efCreateDobjsType6_StructTable efCreateDobjsType6_StructTable__efCreateDobjsType6_009de858
extern s32 gobjCollectDobjs(void *);
s32 efCreateDobjs(void *arg0, u16 arg1, s32 arg2, s32 arg3);


typedef struct efCreateDobjsType6_StructEntry {
    u8 pad0[0x30];
    u8 *data;
} efCreateDobjsType6_StructEntry;
typedef struct efCreateDobjsType6_Struct {
    u8 pad0[0x24];
    efCreateDobjsType6_StructEntry *entry;
    u8 pad28[0x6C];
    u8 count;
    u8 pad95[2];
    u8 index;
} efCreateDobjsType6_Struct;
typedef struct efCreateDobjsType6_StructTable {
    u16 entries[7][3];
} efCreateDobjsType6_StructTable;
extern efCreateDobjsType6_StructTable D_801E13E4;

u8 efCreateDobjsType6(efCreateDobjsType6_Struct *arg0, s32 arg1) {
    void **entry;
    s32 *data;
    efCreateDobjsType6_StructTable table = D_801E13E4;
    u16 id;
    s32 value;

    {
        s32 i;
        u8 result;
        u8 index;

        index = arg0->index - 6;
        id = table.entries[index][0];
        value = table.entries[index][1];
        i =efCreateDobjs(arg0, id, D_801E13D4[table.entries[index][2]], arg1);
        result = i;
        if (i != 0) {
            return result;
        }
        data = (s32 *)(arg0->entry->data + 0x40);
        func_8012CF8C(arg0, data, id, value);
        if (arg0->count >= 2) {
            gobjCollectDobjs(arg0);
            i = 1;
            if (arg0->count >= 2) {
                entry = (void **)&((DObj **)D_8008DA88)[1];
                do {
                    ((DObj *)*entry)->sdata->seg9 = *data;
                    i++;
                    entry++;
                } while (i < arg0->count);
            }
        }
        return result;
    }
}
#undef D_801E13E4
#undef gobjCollectDobjs
#undef efCreateDobjs
#undef efCreateDobjsType6_Struct
#undef efCreateDobjsType6_StructEntry
#undef efCreateDobjsType6_StructTable
#define D_801E13E4 D_801E13E4__efCreateDobjsType6
#define gobjCollectDobjs gobjCollectDobjs__efCreateDobjsType6
#define efCreateDobjsType6_Struct efCreateDobjsType6_Struct__efCreateDobjsType6
#define efCreateDobjsType6_StructEntry efCreateDobjsType6_StructEntry__efCreateDobjsType6
#define efCreateDobjsType6_StructTable efCreateDobjsType6_StructTable__efCreateDobjsType6
#undef D_801E13E4
#undef gobjCollectDobjs
#undef efCreateDobjsType6_Struct
#undef efCreateDobjsType6_StructEntry
#undef efCreateDobjsType6_StructTable


typedef struct efCreateDobjsType13_Struct {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[2];
    u8 unk94;
    u8 pad95[2];
    u8 unk97;
} efCreateDobjsType13_Struct;

typedef struct efCreateDobjsType13_StructTable {
    u16 entries[9][3];
} efCreateDobjsType13_StructTable;

extern efCreateDobjsType13_StructTable D_801E1410;

u8 efCreateDobjsType13(efCreateDobjsType13_Struct *arg0, s32 arg1) {
    s32 i;
    s32 mode;
    efCreateDobjsType13_StructTable table;
    u16 first;
    f32 scale;
    s32 second;
    s32 temp;
    u8 result;
    u8 index;

    table = D_801E1410;
    index = arg0->unk97 - 13;
    first = table.entries[index][0];
    second = table.entries[index][1];
    temp = efCreateDobjs(arg0, first, D_801E13D4[table.entries[index][2]], arg1);
    result = temp;
    if (temp != 0) {
        return temp & 0xFF;
    }
    temp = first;
    if (arg0->unk97 == 16) {
        scale = 1.0f;
        mode = 1;
    } else {
        scale = (f32) ((f64) (f32) (u32) arg0->unk90 / 24.0);
        mode = 2;
    }
    for (i = 0; i < arg0->unk94; i++) {
        func_8012D8C8(arg0, temp, second, scale, mode, i);
    }
    return result;
}

#define efDestroy efDestroy__efSetupDobjs
extern s32 D_801CDCE4(void *, s32);
extern s32 D_801CDE00(void *, s32);
extern s32 D_801CDF5C(void *, s32);
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern void efDestroy();
typedef struct efSetupDobjs_Struct { u8 pad[0x97]; u8 unk97; } efSetupDobjs_Struct;
s32 efSetupDobjs(void *arg0, s8 *a1) {
    u8 t;
    s32 r;
    if (((efSetupDobjs_Struct *)arg0)->unk97 < 6) {
        t = r = D_801CDCE4(arg0, (s32)a1);
    } else if (((efSetupDobjs_Struct *)arg0)->unk97 < 0xD) {
        t = r = D_801CDE00(arg0, (s32)a1);
    } else {
        t = r = D_801CDF5C(arg0, (s32)a1);
    }
    if (r != 0) {
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
    return t;
}
#undef efDestroy


typedef struct efKindLookup_Struct {
    u8 pad0[5];
    u8 unk5;
    u8 pad6[2];
} efKindLookup_Struct;

extern efKindLookup_Struct D_801E1200;

efKindLookup_Struct *efKindLookup(u8 arg0) {
    efKindLookup_Struct *var_v1;
    s32 key;

    key = arg0;
    for (var_v1 = &D_801E1200; var_v1->unk5 != 0xFF; var_v1++) {
        if (key == var_v1->unk5) {
            return var_v1;
        }
    }
    return NULL;
}


typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;


typedef struct func_801CE1C8_StructC {
    s32 unk0;
    u8 unk4;
} func_801CE1C8_StructC;

extern u8 D_801E1398[];
extern func_801CE1C8_StructB *gobjCreateChild(func_801CE1C8_StructA *, void *);

func_801CE1C8_StructB *func_801CE1C8(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15, u8 arg16, u8 arg17, u8 arg18, u8 arg19, u8 arg20, u8 arg21, u16 arg22, f32 arg23, f32 arg24, f32 arg25, f32 arg26, u8 arg27) {
    func_801CE1C8_StructB *r;
    func_801CE1C8_StructC *sp18;

    sp18 = (func_801CE1C8_StructC *)efKindLookup(arg1);
    *(s32 *)(D_801E1398 + 0xC) = sp18->unk0;
    r = gobjCreateChild(arg0, &D_801E1398);
    if (r != NULL) {
        arg0->unk4E = arg0->unk4E + 1;
        r->unk30 = 0;
        r->unk2C = 0;
        r->unk4C = 0;
        r->unk4E = 0;
        r->unk60 = arg23;
        r->unk64 = arg24;
        r->unk68 = arg25;
        r->unk6C = arg2;
        r->unk70 = arg3;
        r->unk74 = arg4;
        r->unk78[0] = arg5;
        r->unk78[1] = arg6;
        r->unk78[2] = arg7;
        r->unk78[3] = arg8;
        r->unk78[4] = arg9;
        r->unk78[5] = arg10;
        r->unk78[6] = arg11;
        r->unk78[7] = arg12;
        r->unk78[8] = arg13;
        r->unk78[9] = arg14;
        r->unk78[10] = arg15;
        r->unk78[11] = arg16;
        r->unk78[12] = arg17;
        r->unk78[13] = arg18;
        r->unk78[14] = arg19;
        r->unk78[15] = arg20;
        r->unk8C = sp18->unk0;
        r->unk90 = arg22;
        r->unk92 = 0;
        r->unk94 = arg21;
        r->unk95 = arg1;
        r->unk96 = arg27;
        r->unk97 = sp18->unk4;
        r->unk88 = arg26;
    }
    return r;
}


void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16) {
    return func_801CE1C8(arg0, arg1, arg2, arg3, arg4, a5, a6, a7, a8, a9, a10, a11, a12, 0, 0, 0, 0, 0, 0, 0, 0, a13, a14, a15, a15, a15, 0.0f, a16);
}


void *func_801CE3F8(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u16 arg14, f32 arg15, u8 arg16) {
    return func_801CE1C8(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12, arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg15, arg15, 0.0f, arg16);
}


void func_801CE4D4(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4,
    u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11,
    u8 arg12, u8 arg13, u8 arg14, u8 arg15, u16 arg16, f32 arg17, u8 arg18)
{
    func_801CE1C8(arg0, arg1, arg2, arg3, arg4,
        arg5, arg6, arg7, arg8, arg5, arg6, arg7, arg9,
        arg10, arg11, arg12, arg13, arg10, arg11, arg12, arg14, arg15,
        arg16, arg17, arg17, arg17, 0.0f, arg18);
}


extern void dobjDestroy(void *);

typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;

void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0->unk94 > 0) {
        do {
            dobjDestroy(arg1[var_s0]);
            var_s0 = (var_s0 + 1) & 0xFFFF;
        } while (var_s0 < arg0->unk94);
    }
}




extern s32 randInt(s32);

struct efRandomizePosHigh_Struct;

typedef struct efRandomizePos_In {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efRandomizePos_In;

typedef struct efRandomizePos_Out {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efRandomizePos_Out;

void efRandomizePos(s32 arg0, struct efRandomizePosHigh_Struct *arg1) {
    efRandomizePos_In *in = (efRandomizePos_In *)arg0;
    efRandomizePos_Out *out = (efRandomizePos_Out *)arg1;

    out->unk4 = (f32) ((f64) (f32) (randInt(0x64) - 0x32) / 10.0 + (f64) in->unk6C);
    out->unk8 = (f32) ((f64) randInt(0x14) * 0.1 + (f64) in->unk70);
    out->unkC = (f32) ((f64) (f32) (randInt(0x64) - 0x32) / 10.0 + (f64) in->unk74);
}

#define efRandomizePos efRandomizePos__efRandomizePosHigh

typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;

extern void efRandomizePos(s32 arg0, efRandomizePosHigh_Struct *arg1);

void efRandomizePosHigh(s32 arg0, efRandomizePosHigh_Struct *arg1) {
    efRandomizePos(arg0, arg1);
    arg1->unk8 = (f32) ((f64) arg1->unk8 + 18.0);
}
#undef efRandomizePos



typedef struct efStartKindProc_Struct {
    u8 pad[0x8C];
    s32 unk8C;
} efStartKindProc_Struct;

void efStartKindProc(efStartKindProc_Struct *arg0, s32 arg1) {
    gobjSetMidProc(arg0, arg0->unk8C);
}

#define efKindGenericMain efKindGenericMain__efKindGenericInit

typedef struct efKindGenericInit_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKindGenericInit_Struct;

extern void efKindGenericMain();

void efKindGenericInit(efKindGenericInit_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKindGenericMain);
    }
}
#undef efKindGenericMain

#define func_801CD878 func_801CD878__efKindGenericMain
#define efDestroy efDestroy__efKindGenericMain

typedef struct efKindGenericMain_StructB {
    u8 pad0[0x30];
    struct efKindGenericMain_StructC *unk30;
} efKindGenericMain_StructB;
typedef struct efKindGenericMain_StructC {
    u8 pad0[0x3E];
    u16 unk3E;
} efKindGenericMain_StructC;
typedef struct efKindGenericMain_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKindGenericMain_StructD;
typedef struct efKindGenericMain_Struct {
    u8 pad0[0xC];
    efKindGenericMain_StructD *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
    u8 pad94[3];
    u8 unk97;
} efKindGenericMain_Struct;

extern void func_801CD878(void *arg0, void **arg1);
extern void efDestroy();

#undef func_801CD878
#undef efDestroy
#define func_8012D7A8 func_8012D7A8__efKindGenericMain_53dc394b
#define func_801CD878 func_801CD878__efKindGenericMain_53dc394b
#define efKindGenericMain_Struct efKindGenericMain_Struct__efKindGenericMain_53dc394b
#define efKindGenericMain_StructB efKindGenericMain_StructB__efKindGenericMain_53dc394b
#define efKindGenericMain_StructC efKindGenericMain_StructC__efKindGenericMain_53dc394b
#define efKindGenericMain_StructD efKindGenericMain_StructD__efKindGenericMain_53dc394b
#define efDestroy efDestroy__efKindGenericMain_53dc394b

typedef struct efKindGenericMain_StructB {
    u8 pad0[0x30];
    struct efKindGenericMain_StructC *unk30;
} efKindGenericMain_StructB;
typedef struct efKindGenericMain_StructC {
    u8 pad0[0x3E];
    u16 unk3E;
} efKindGenericMain_StructC;
typedef struct efKindGenericMain_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKindGenericMain_StructD;
typedef struct efKindGenericMain_Struct {
    u8 pad0[0xC];
    efKindGenericMain_StructD *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
    u8 pad94[3];
    u8 unk97;
} efKindGenericMain_Struct;
extern void func_801CD878(void *arg0, void **arg1);
extern void efDestroy();

void efKindGenericMain(efKindGenericMain_Struct *arg0, efKindGenericMain_StructB **arg1) {
    u16 temp_v1;
    u16 var_a2;

    temp_v1 = (*arg1)->unk30->unk3E;
    if (arg0->unk97 >= 0xD || arg0->unk97 == 5) {
extern void func_8012D7A8();
        func_8012D7A8(arg0);
        if (temp_v1 & 1) {
            var_a2 = 1;
        } else if (arg0->unk30 & 0x20) {
            var_a2 = 1;
        } else {
            var_a2 = 0;
        }
    } else {
        var_a2 = 1;
    }
    func_801CD878(arg0, (void **)arg1);
    if ((arg0->unk90 < arg0->unk92++ && var_a2 != 0) || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef func_8012D7A8
#undef func_801CD878
#undef efKindGenericMain_Struct
#undef efKindGenericMain_StructB
#undef efKindGenericMain_StructC
#undef efKindGenericMain_StructD
#undef efDestroy
#define func_801CD878 func_801CD878__efKindGenericMain
#define efDestroy efDestroy__efKindGenericMain
#undef func_801CD878
#undef efDestroy


extern void gobjDestroy();

typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;

typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;

void efDestroy(efDestroy_StructOuter *arg0, s32 arg1) {
    efDestroy_StructInner *temp_v0;

    temp_v0 = arg0->unkC;
    temp_v0->unk4C = temp_v0->unk4C + 1;
    gobjDestroy();
}


typedef struct efKind00Init_StructInner {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
} efKind00Init_StructInner;

typedef struct efKind00Init_StructOuter {
    u8 pad0[0x30];
    efKind00Init_StructInner *unk30;
} efKind00Init_StructOuter;

typedef struct efKind00Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
} efKind00Init_Struct;

extern void efKind00Main();

void efKind00Init(efKind00Init_Struct *arg0, void **arg1) {
    s32 var_a1;
    s8 sp2B;
    s32 var_v1;
    void **var_a2;
    efKind00Init_StructInner *temp_v0;

    sp2B = 0;
    if (efSetupDobjs(arg0, &sp2B) == 0) {
        var_a1 = 0;
        var_a2 = arg1;
        var_v1 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                var_a1 += 1;
                temp_v0 = ((efKind00Init_StructOuter *) *var_a2)->unk30;
                temp_v0->unk10 = (s16) (var_v1 / (s32) arg0->unk94);
                var_a2 += 1;
                temp_v0->unk12 = (s16) (var_v1 / (s32) arg0->unk94);
                temp_v0->unk14 = (s16) (var_v1 / (s32) arg0->unk94);
                var_v1 += 0x2000;
            } while (var_a1 < (s32) arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32) efKind00Main);
    }
}



#define func_801CD878 func_801CD878__efKind00Main
#define efDestroyDobjs efDestroyDobjs__efKind00Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind00Main
#define efDestroy efDestroy__efKind00Main
#define efDestroy_StructInner efDestroy_StructInner__efKind00Main
#define efDestroy_StructOuter efDestroy_StructOuter__efKind00Main
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);



typedef struct efKind00Main_StructB {
    u8 pad[0x10];
    s16 unk10;
} efKind00Main_StructB;
typedef struct efKind00Main_StructA {
    u8 pad[0x30];
    efKind00Main_StructB *unk30;
} efKind00Main_StructA;
typedef struct efKind00Main_Struct {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind00Main_Struct;

void efKind00Main(efKind00Main_Struct *arg0, efKind00Main_StructA **arg1) {
    u8 i;
    efKind00Main_StructB *p;

    func_801CD878(arg0, (void **)arg1);
    i = 0;
    if (i < arg0->unk94) {

        do {
            p = arg1[i]->unk30;
            p->unk10 += 16.0 * ((f64)(i - arg0->unk94 / 2) - 0.4);
            p->unk10 &= 0x1FFF;
            i++;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter

#define efSetupDobjs efSetupDobjs__efKind01Init
#define efKind01Main efKind01Main__efKind01Init
typedef struct efKind01Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind01Main_StructC;
typedef struct efKind01Main_StructArg0 {
    u8 pad0[0x0C];
    efKind01Main_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u16 unk90;
    u16 unk92;
} efKind01Main_StructArg0;
void efKind01Main(efKind01Main_StructArg0 *arg0, void **arg1);
extern s32 efSetupDobjs(void *, s8 *);

typedef struct efKind01Init_StructD {
    u8 pad0[0x12];
    s16 unk12;
} efKind01Init_StructD;

typedef struct efKind01Init_StructC {
    u8 pad0[0x2C];
    efKind01Init_StructD *unk2C;
} efKind01Init_StructC;

typedef struct efKind01Init_StructB {
    u8 pad0[0x24];
    efKind01Init_StructC *unk24;
} efKind01Init_StructB;

typedef struct efKind01Init_StructA {
    u8 pad0[0xC];
    efKind01Init_StructB *unkC;
} efKind01Init_StructA;

typedef struct efKind01Init_StructTop {
    u8 pad0[0xC];
    efKind01Init_StructA *unkC;
    u8 pad10[0x94 - 0x10];
    u8 unk94;
} efKind01Init_StructTop;

typedef struct efKind01Init_StructF {
    u8 pad0[0x12];
    s16 unk12;
} efKind01Init_StructF;

typedef struct efKind01Init_StructE {
    u8 pad0[0x30];
    efKind01Init_StructF *unk30;
} efKind01Init_StructE;

void efKind01Init(efKind01Init_StructTop *arg0, efKind01Init_StructE **arg1) {
    efKind01Init_StructF *dst;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1B) == 0) {
        dst = (*arg1)->unk30;
        dst->unk12 = arg0->unkC->unkC->unk24->unk2C->unk12;
        gobjSetMidProc(arg0, (s32) efKind01Main);
    }
}
#undef efSetupDobjs
#undef efKind01Main

#define func_801CD878 func_801CD878__efKind01Main
#define func_801CD994 func_801CD994__efKind01Main

typedef struct efKind01Main_StructInner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} efKind01Main_StructInner;

typedef struct efKind01Main_StructOuter {
    u8 pad0[0x30];
    efKind01Main_StructInner *unk30;
} efKind01Main_StructOuter;



extern void func_8012D7A8(void);
extern void fxLightReset(void);
extern void func_801CD878(void *arg0, void **arg1);
extern void func_801CD994(u8 arg0, u8 arg1, u8 arg2, u8 arg3);

void efKind01Main(efKind01Main_StructArg0 *arg0, void **arg1) {
    efKind01Main_StructInner *temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v0 = ((efKind01Main_StructOuter *) *arg1)->unk30;
    func_8012D7A8();
    func_801CD878(arg0, arg1);
    func_801CD994(temp_v0->unk48, temp_v0->unk49, temp_v0->unk4A, temp_v0->unk4B);
    temp_v0_2 = arg0->unk92;
    temp_v1 = (s32) arg0->unk90 < temp_v0_2;
    arg0->unk92 = (u16) (temp_v0_2 + 1);
    if (temp_v1 || (arg0->unkC->unk4C & 0x8000)) {
        fxLightReset();
        efDestroyDobjs((efDestroyDobjs_Struct *) arg0, (s32 *) arg1);
        gobjSetMidProc(arg0, (s32) efDestroy);
    }
}
#undef func_801CD878
#undef func_801CD994


typedef struct efKind02Init_StructInner {
    u8 pad[0x30];
    efRandomizePosHigh_Struct *unk30;
} efKind02Init_StructInner;

typedef struct efKind02Init_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} efKind02Init_StructOuter;

extern void efKind02Main();

void efKind02Init(efKind02Init_StructOuter *arg0, efKind02Init_StructInner **arg1) {
    s32 var_s0;
    s8 sp2B;

    sp2B = 0;
    if (efSetupDobjs((void *) arg0, &sp2B) == 0) {
        var_s0 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                efRandomizePos((s32) arg0, arg1[var_s0]->unk30);
                var_s0 = (var_s0 + 1) & 0xFF;
            } while (var_s0 < (s32) arg0->unk94);
        }
        gobjSetMidProc((void *) arg0, (s32) efKind02Main);
    }
}





#define D_801CD5E0 D_801CD5E0__efKind02Main
#define D_801CD728 D_801CD728__efKind02Main
#define efDestroyDobjs efDestroyDobjs__efKind02Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind02Main
#define efRandomizePos efRandomizePos__efKind02Main
#define efRandomizePosHigh_Struct efRandomizePosHigh_Struct__efKind02Main
#define efDestroy efDestroy__efKind02Main
#define efKind01Main_StructC efKind01Main_StructC__efKind02Main
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(u8 *, u8 *, f32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;
void efRandomizePos(s32 arg0, struct efRandomizePosHigh_Struct *arg1);
extern void efDestroy();
typedef struct efKind01Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind01Main_StructC;


typedef struct efKind02Main_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad0C[8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind02Main_StructB;
typedef struct efKind02Main_StructA {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x30 - 0x10];
    efKind02Main_StructB *unk30;
} efKind02Main_StructA;
typedef struct efKind02Main_Struct {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind02Main_Struct;

#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efRandomizePos
#undef efRandomizePosHigh_Struct
#undef efDestroy
#undef efKind01Main_StructC
#define D_801CD5E0 D_801CD5E0__efKind02Main_7fd21281
#define D_801CD728 D_801CD728__efKind02Main_7fd21281
#define efDestroyDobjs efDestroyDobjs__efKind02Main_7fd21281
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind02Main_7fd21281
#define efRandomizePos efRandomizePos__efKind02Main_7fd21281
#define efRandomizePosHigh_Struct efRandomizePosHigh_Struct__efKind02Main_7fd21281
#define efDestroy efDestroy__efKind02Main_7fd21281
#define efKind01Main_StructC efKind01Main_StructC__efKind02Main_7fd21281
#define efKind02Main_Struct efKind02Main_Struct__efKind02Main_7fd21281
#define efKind02Main_StructA efKind02Main_StructA__efKind02Main_7fd21281
#define efKind02Main_StructB efKind02Main_StructB__efKind02Main_7fd21281
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;
void efRandomizePos(s32 arg0, struct efRandomizePosHigh_Struct *arg1);
extern void efDestroy();
typedef struct efKind01Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind01Main_StructC;


typedef struct efKind02Main_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad0C[8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind02Main_StructB;
typedef struct efKind02Main_StructA {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x30 - 0x10];
    efKind02Main_StructB *unk30;
} efKind02Main_StructA;
typedef struct efKind02Main_Struct {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind02Main_Struct;

void efKind02Main(efKind02Main_Struct *arg0, efKind02Main_StructA **arg1) {
    f32 t;
    f32 v;
    u8 i;
    s32 old;
    s32 c;
    efKind02Main_StructB *s;

    i = 0;
    if (arg0->unk94 > 0) {
        do {
            t = (f64)((arg0->unk92 + i) % 20) / 20.0;
            s = arg1[i]->unk30;
            if (t < 0.1) {
                efRandomizePos((s32)arg0, (void *)s);
            }
            s->unk8 = (f64)s->unk8 + 0.5;
            s->unk14 = (f64)s->unk14 + 4096.0 * ((f64)(i - arg0->unk94 / 2) - 0.5);
            s->unk14 = s->unk14 & 0x1FFF;
            D_801CD5E0(arg0, s, t);
            D_801CD728(arg0, s, t);
            v = (f64)arg0->unk60 * (1.0 - (f64)t);
            s->unk20 = v;
            s->unk1C = v;
            s->unk18 = v;
            i++;
        } while (i < arg0->unk94);
    }
    old = arg0->unk92;
    c = arg0->unk90 < old;
    arg0->unk92 = old + 1;
    if (c || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efRandomizePos
#undef efRandomizePosHigh_Struct
#undef efDestroy
#undef efKind01Main_StructC
#undef efKind02Main_Struct
#undef efKind02Main_StructA
#undef efKind02Main_StructB
#define D_801CD5E0 D_801CD5E0__efKind02Main
#define D_801CD728 D_801CD728__efKind02Main
#define efDestroyDobjs efDestroyDobjs__efKind02Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind02Main
#define efRandomizePos efRandomizePos__efKind02Main
#define efRandomizePosHigh_Struct efRandomizePosHigh_Struct__efKind02Main
#define efDestroy efDestroy__efKind02Main
#define efKind01Main_StructC efKind01Main_StructC__efKind02Main
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efRandomizePos
#undef efRandomizePosHigh_Struct
#undef efDestroy
#undef efKind01Main_StructC


typedef struct efKind03Init_StructInner {
    u8 pad[0x30];
    efRandomizePosHigh_Struct *unk30;
} efKind03Init_StructInner;

typedef struct efKind03Init_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} efKind03Init_StructOuter;

extern void efKind03Main();

void efKind03Init(efKind03Init_StructOuter *arg0, efKind03Init_StructInner **arg1) {
    s32 var_s0;
    s8 sp2B;

    sp2B = 0;
    if (efSetupDobjs((void *) arg0, &sp2B) == 0) {
        var_s0 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                efRandomizePos((s32) arg0, arg1[var_s0]->unk30);
                var_s0 = (var_s0 + 1) & 0xFF;
            } while (var_s0 < (s32) arg0->unk94);
        }
        gobjSetMidProc((void *) arg0, (s32) efKind03Main);
    }
}

#define D_801CD5E0 D_801CD5E0__efKind03Main
#define D_801CD728 D_801CD728__efKind03Main
#define efDestroyDobjs efDestroyDobjs__efKind03Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind03Main
#define efRandomizePos efRandomizePos__efKind03Main
#define efRandomizePosHigh_Struct efRandomizePosHigh_Struct__efKind03Main
#define efDestroy efDestroy__efKind03Main
extern void D_801CD5E0(void *, void *, f32);
#define efLerpColor D_801CD5E0
extern void D_801CD728(void *, void *, f32);
#define efLerpColor2 D_801CD728
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;
void efRandomizePos(s32 arg0, struct efRandomizePosHigh_Struct *arg1);
extern void efDestroy();


typedef struct efKind03Main_StructE {
    u8 pad0[8];
    f32 unk8;
    u8 padC[8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind03Main_StructE;
typedef struct efKind03Main_StructI {
    u8 pad0[0x30];
    efKind03Main_StructE *unk30;
} efKind03Main_StructI;
typedef struct efKind03Main_StructQ {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind03Main_StructQ;
typedef struct efKind03Main_StructP {
    u8 pad0[0xC];
    efKind03Main_StructQ *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind03Main_StructP;

void efKind03Main(efKind03Main_StructP *arg0, efKind03Main_StructI **arg1) {
    f32 t;
    f32 v;
    u8 i;
    efKind03Main_StructE *e;

    for (i = 0; i < arg0->unk94; i++) {
        t = (f64)((arg0->unk92 + i) % 10) / 10.0;
        e = arg1[i]->unk30;
        if ((f64)t < 0.1) {
            efRandomizePos((s32)arg0, (void *)e);
        }
        e->unk8 = (f64)e->unk8 + 0.5;
        e->unk14 = (f64)e->unk14 + 256.0 * ((f64)(i - arg0->unk94 / 2) - 0.5);
        e->unk14 = e->unk14 & 0x1FFF;
        efLerpColor((void *)arg0, (void *)e, t);
        efLerpColor2((void *)arg0, (void *)e, t);
        v = (f64)arg0->unk60 * (1.0 - (f64)t);
        e->unk20 = v;
        e->unk1C = v;
        e->unk18 = v;
    }
    {
        s32 c = arg0->unk90 < arg0->unk92++;
        if (c || (arg0->unkC->unk4C & 0x8000)) {
            efDestroyDobjs((void *)arg0, (void *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}
#undef efLerpColor
#undef efLerpColor2
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efRandomizePos
#undef efRandomizePosHigh_Struct
#undef efDestroy



#define efSetupDobjs efSetupDobjs__efKind04Init
#define efKind04Main efKind04Main__efKind04Init
s32 efSetupDobjs(void *arg0, s8 *a1);


extern u8 efKind04Main[];

typedef struct efKind04Init_Struct2 {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind04Init_Struct2;

typedef struct efKind04Init_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    efKind04Init_Struct2 *unk30;
} efKind04Init_Struct1;

typedef struct efKind04Init_Struct {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad1[0x30];
    u8 unk94;
} efKind04Init_Struct;

#undef efSetupDobjs
#undef efKind04Main
#define efSetupDobjs efSetupDobjs__efKind04Init_c6f62ab5
#define func_801CE1C8_StructA func_801CE1C8_StructA__efKind04Init_c6f62ab5
#define efKind04Init_Struct efKind04Init_Struct__efKind04Init_c6f62ab5
#define efKind04Init_Struct1 efKind04Init_Struct1__efKind04Init_c6f62ab5
#define efKind04Init_Struct2 efKind04Init_Struct2__efKind04Init_c6f62ab5
#define efKind04Main efKind04Main__efKind04Init_c6f62ab5
#define efKind04Main_Obj efKind04Main_Obj__efKind04Init_c6f62ab5
#define efKind04Main_Slot efKind04Main_Slot__efKind04Init_c6f62ab5
#define efKind04Main_Struct efKind04Main_Struct__efKind04Init_c6f62ab5
typedef struct efKind04Main_Obj {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind04Main_Obj;
typedef struct efKind04Main_Slot {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind04Main_Obj *unk30;
} efKind04Main_Slot;
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
typedef struct efKind04Main_Struct {
    u8 pad0[0xC];
    func_801CE1C8_StructA *unkC;
    u8 pad10[0x3C];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    u8 pad64[0x8];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x15];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind04Main_Struct;
void efKind04Main(efKind04Main_Struct *arg0, efKind04Main_Slot **arg1);
s32 efSetupDobjs(void *arg0, s8 *a1);

typedef struct efKind04Init_Struct2 {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind04Init_Struct2;

typedef struct efKind04Init_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    efKind04Init_Struct2 *unk30;
} efKind04Init_Struct1;

typedef struct efKind04Init_Struct {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad1[0x30];
    u8 unk94;
} efKind04Init_Struct;

void efKind04Init(efKind04Init_Struct *arg0, efKind04Init_Struct1 **arg1) {
    s8 flags[8];
    s32 i;
    efKind04Init_Struct2 *p;
    f32 t;

    flags[3] = 0;
    if (efSetupDobjs(arg0, &flags[3]) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            arg1[i]->unk22 = 0;
            p = arg1[i]->unk30;
            p->unk8 = p->unk8 + (1.0 + ((f64)i * 20.0) / (f64)(u32)arg0->unk94);
            t = arg0->unk60 * 0.001;
            p->unk20 = t;
            p->unk1C = t;
            p->unk18 = t;
        }
        gobjSetMidProc(arg0, (s32)efKind04Main);
    }
}
#undef efSetupDobjs
#undef func_801CE1C8_StructA
#undef efKind04Init_Struct
#undef efKind04Init_Struct1
#undef efKind04Init_Struct2
#undef efKind04Main
#undef efKind04Main_Obj
#undef efKind04Main_Slot
#undef efKind04Main_Struct
#define efSetupDobjs efSetupDobjs__efKind04Init
#define efKind04Main efKind04Main__efKind04Init
#undef efSetupDobjs
#undef efKind04Main



#define D_801CD5E0 D_801CD5E0__efKind04Main
#define D_801CD728 D_801CD728__efKind04Main
#define func_801CE1C8_StructA func_801CE1C8_StructA__efKind04Main
#define func_801CE330 func_801CE330__efKind04Main
#define efDestroyDobjs efDestroyDobjs__efKind04Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind04Main
#define efDestroy efDestroy__efKind04Main
#define efDestroy_StructInner efDestroy_StructInner__efKind04Main
#define efDestroy_StructOuter efDestroy_StructOuter__efKind04Main
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(u8 *, u8 *, f32);
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);


typedef struct efKind04Main_Obj {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind04Main_Obj;
typedef struct efKind04Main_Slot {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind04Main_Obj *unk30;
} efKind04Main_Slot;
typedef struct efKind04Main_Struct {
    u8 pad0[0xC];
    func_801CE1C8_StructA *unkC;
    u8 pad10[0x3C];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    u8 pad64[0x8];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x15];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind04Main_Struct;


#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#define D_801CD5E0 D_801CD5E0__efKind04Main_a74d747a
#define D_801CD728 D_801CD728__efKind04Main_a74d747a
#define func_801CE1C8_StructA func_801CE1C8_StructA__efKind04Main_a74d747a
#define func_801CE330 func_801CE330__efKind04Main_a74d747a
#define efDestroyDobjs efDestroyDobjs__efKind04Main_a74d747a
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind04Main_a74d747a
#define efDestroy efDestroy__efKind04Main_a74d747a
#define efKind04Main_Obj efKind04Main_Obj__efKind04Main_a74d747a
#define efKind04Main_Slot efKind04Main_Slot__efKind04Main_a74d747a
#define efKind04Main_Struct efKind04Main_Struct__efKind04Main_a74d747a
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind04Main_Obj {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind04Main_Obj;
typedef struct efKind04Main_Slot {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind04Main_Obj *unk30;
} efKind04Main_Slot;
typedef struct efKind04Main_Struct {
    u8 pad0[0xC];
    func_801CE1C8_StructA *unkC;
    u8 pad10[0x3C];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x10];
    f32 unk60;
    u8 pad64[0x8];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x15];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind04Main_Struct;

void efKind04Main(efKind04Main_Struct *arg0, efKind04Main_Slot **arg1) {
    f32 fs2;
    f32 s;
    u8 i;
    u16 sp8C;
    s16 t;
    efKind04Main_Obj *o;

    sp8C = (u32)((f64)arg0->unk90 * 0.8);
    i = 0;
    if (arg0->unk94 > 0) {
        fs2 = 0.0500000007f;
        do {
            t = arg0->unk92 - i * sp8C;
            if (t < 0 || arg0->unk90 < t) {
                arg1[i]->unk22 = 0;
            } else {
                s = ((f64)(f32)t + 1.0) / ((f64)(f32)arg0->unk90 + 1.0);
                arg1[i]->unk22 = 1;
                o = arg1[i]->unk30;
                D_801CD5E0(arg0, o, s);
                D_801CD728(arg0, o, s);
                o->unk18 = o->unk1C = o->unk20 = arg0->unk60 * s;
                if (t == arg0->unk90) {
                    func_801CE330((func_801CE1C8_StructA *)arg0, 6, arg0->unk6C, o->unk8, arg0->unk74, arg0->unk78, arg0->unk79, arg0->unk7A, 0x80, arg0->unk78, arg0->unk79, arg0->unk7A, 0, 8, 0x18, fs2, 9);
                }
            }
        } while (++i < arg0->unk94);
    }
    if ((arg0->unk94 * sp8C + arg0->unk90 < arg0->unk92++ && arg0->unk4C >= arg0->unk4E) || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind04Main_Obj
#undef efKind04Main_Slot
#undef efKind04Main_Struct
#define D_801CD5E0 D_801CD5E0__efKind04Main
#define D_801CD728 D_801CD728__efKind04Main
#define func_801CE1C8_StructA func_801CE1C8_StructA__efKind04Main
#define func_801CE330 func_801CE330__efKind04Main
#define efDestroyDobjs efDestroyDobjs__efKind04Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind04Main
#define efDestroy efDestroy__efKind04Main
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter

#define efKind06Main efKind06Main__efKind06Init

extern void efKind06Main();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);

#undef efKind06Main
#define efSetupDobjs efSetupDobjs__efKind06Init_20693fe1
#define efKind06Main efKind06Main__efKind06Init_20693fe1
s32 efSetupDobjs(void *arg0, s8 *a1);
extern void efKind06Main();

void efKind06Init(u8 *arg0, s32 *arg1) {
    f32 *s0;
    s16 temp_s2;
    s16 temp_s3;
    u8 i;
    s8 sp44[2];

    sp44[1] = 0;
    if (efSetupDobjs(arg0, &sp44[1]) == 0) {
        temp_s3 = randInt(0x2000);
        for (i = 0; i < arg0[0x94]; i++) {
            temp_s2 = (s16)((i << 13) / arg0[0x94] + temp_s3) & 0x1FFF;
            s0 = (f32 *)*(s32 *)(arg1[i] + 0x30);
            s0[1] += 6.5 * func_8001EB64(temp_s2);
            s0[3] += 6.5 * func_8001EAD0(temp_s2);
        }
        gobjSetMidProc(arg0, (s32)efKind06Main);
    }
}
#undef efSetupDobjs
#undef efKind06Main
#define efKind06Main efKind06Main__efKind06Init
#undef efKind06Main


typedef struct efKind06Main_StructConfig {
    u8 pad[0x4C];
    u16 unk4C;
} efKind06Main_StructConfig;

typedef struct efKind06Main_StructLink {
    u8 pad[0xC];
    efKind06Main_StructConfig *unkC;
} efKind06Main_StructLink;

typedef struct efKind06Main_StructObj {
    u8 pad0[0xC];
    efKind06Main_StructLink *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
} efKind06Main_StructObj;

typedef struct efKind06Main_StructData {
    u8 pad[0x3E];
    u16 unk3E;
} efKind06Main_StructData;

typedef struct efKind06Main_StructInput {
    u8 pad[0x30];
    efKind06Main_StructData *unk30;
} efKind06Main_StructInput;

#define efKind06Main_StructConfig efKind06Main_StructConfig__efKind06Main
#define efKind06Main_StructData efKind06Main_StructData__efKind06Main
#define efKind06Main_StructInput efKind06Main_StructInput__efKind06Main
#define efKind06Main_StructLink efKind06Main_StructLink__efKind06Main
#define efKind06Main_StructObj efKind06Main_StructObj__efKind06Main

typedef struct efKind06Main_StructConfig {
    u8 pad[0x4C];
    u16 unk4C;
} efKind06Main_StructConfig;

typedef struct efKind06Main_StructLink {
    u8 pad[0xC];
    efKind06Main_StructConfig *unkC;
} efKind06Main_StructLink;

typedef struct efKind06Main_StructObj {
    u8 pad0[0xC];
    efKind06Main_StructLink *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
} efKind06Main_StructObj;

typedef struct efKind06Main_StructData {
    u8 pad[0x3E];
    u16 unk3E;
} efKind06Main_StructData;

typedef struct efKind06Main_StructInput {
    u8 pad[0x30];
    efKind06Main_StructData *unk30;
} efKind06Main_StructInput;

void efKind06Main(efKind06Main_StructObj *arg0, efKind06Main_StructInput **arg1) {
    u16 sp26;
    s32 var_v1;

    sp26 = (*arg1)->unk30->unk3E;
    func_8012D7A8();
    func_801CD878(arg0, (void **)arg1);
    if (sp26 & 1) {
        var_v1 = 1;
    } else {
        var_v1 = (arg0->unk30 & 0x20) ? 1 : 0;
    }
    if (((arg0->unk90 < arg0->unk92++) && (var_v1 != 0)) || (arg0->unkC->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef efKind06Main_StructConfig
#undef efKind06Main_StructData
#undef efKind06Main_StructInput
#undef efKind06Main_StructLink
#undef efKind06Main_StructObj

#define gobjSetMidProc gobjSetMidProc__efKind05Init
#define efSetupDobjs efSetupDobjs__efKind05Init

extern s32 efSetupDobjs(void *, s8 *);
extern void gobjSetMidProc(void *, void *);
extern void efKind05Main();

void efKind05Init(void *arg0, void **arg1) {
    s32 i;
    s8 sp23;
    void **p;

    sp23 = 0;
    if (efSetupDobjs(arg0, &sp23) == 0) {
        i = 0;
        p = arg1;
        if (((u8 *) arg0)[0x94] > 0) {
            do {
                ((u8 *) *p)[0x22] = 0;
                i++;
                p++;
            } while (i < (s32) ((u8 *) arg0)[0x94]);
        }
        gobjSetMidProc(arg0, efKind05Main);
    }
}
#undef gobjSetMidProc
#undef efSetupDobjs



#define D_801CD5E0 D_801CD5E0__efKind05Main
#define D_801CD728 D_801CD728__efKind05Main
#define efDestroyDobjs efDestroyDobjs__efKind05Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind05Main
#define efDestroy efDestroy__efKind05Main
#define efDestroy_StructInner efDestroy_StructInner__efKind05Main
#define efDestroy_StructOuter efDestroy_StructOuter__efKind05Main
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(u8 *, u8 *, f32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);


typedef struct efKind05Main_StructCfg {
    u8 pad0[0x4C];
    u16 flags;
} efKind05Main_StructCfg;

typedef struct efKind05Main_StructObj {
    u8 pad0[0x8];
    f32 unk8;
} efKind05Main_StructObj;

typedef struct efKind05Main_StructArg {
    u8 pad0[0xC];
    efKind05Main_StructCfg *config;
    u8 pad10[0x70 - 0x10];
    f32 unk70;
    u8 pad74[0x78 - 0x74];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x90 - 0x7B];
    u16 unk90;
    u16 timer;
    u8 count;
} efKind05Main_StructArg;

typedef struct efKind05Main_StructE {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    efKind05Main_StructObj *unk30;
} efKind05Main_StructE;

#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#define D_801CD5E0 D_801CD5E0__efKind05Main_fed96f9d
#define D_801CD728 D_801CD728__efKind05Main_fed96f9d
#define efDestroyDobjs efDestroyDobjs__efKind05Main_fed96f9d
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind05Main_fed96f9d
#define efDestroy efDestroy__efKind05Main_fed96f9d
#define efKind05Main_StructArg efKind05Main_StructArg__efKind05Main_fed96f9d
#define efKind05Main_StructCfg efKind05Main_StructCfg__efKind05Main_fed96f9d
#define efKind05Main_StructE efKind05Main_StructE__efKind05Main_fed96f9d
#define efKind05Main_StructObj efKind05Main_StructObj__efKind05Main_fed96f9d
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind05Main_StructCfg {
    u8 pad0[0x4C];
    u16 flags;
} efKind05Main_StructCfg;

typedef struct efKind05Main_StructObj {
    u8 pad0[0x8];
    f32 unk8;
} efKind05Main_StructObj;

typedef struct efKind05Main_StructArg {
    u8 pad0[0xC];
    efKind05Main_StructCfg *config;
    u8 pad10[0x70 - 0x10];
    f32 unk70;
    u8 pad74[0x78 - 0x74];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x90 - 0x7B];
    u16 unk90;
    u16 timer;
    u8 count;
} efKind05Main_StructArg;

typedef struct efKind05Main_StructE {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    efKind05Main_StructObj *unk30;
} efKind05Main_StructE;

void efKind05Main(efKind05Main_StructArg *arg0, efKind05Main_StructE **arg1) {
    f32 scale;
    s16 rem;
    u8 i;
    s32 base;
    efKind05Main_StructObj *obj;

    if (arg0->timer < 5) {
        scale = (f32)(u32)arg0->timer / 5.0;
    } else if (arg0->timer >= arg0->unk90 - 5) {
        scale = (f32)(arg0->unk90 - arg0->timer) / 5.0;
    } else {
        scale = 1.0f;
    }
    D_801CD924(arg0->unk78, arg0->unk79, arg0->unk7A, scale);
    for (i = 0; i < arg0->count; i++) {
        base = i * 3;
        if (arg0->timer < base) {
            continue;
        }
        if (!((f64)(u32)arg0->unk90 - (f64)(u32)arg0->count * 3.0 < (f64)(u32)arg0->timer) || arg1[i]->unk22 != 0) {
            arg1[i]->unk22 = 1;
            rem = (arg0->timer - base) % (arg0->count * 3);
            scale = ((f32)rem + 1.0) / ((f32)(u32)arg0->count * 3.0 + 1.0);
            obj = arg1[i]->unk30;
            if (rem == 0) {
                obj->unk8 = arg0->unk70;
                if ((f64)(u32)arg0->unk90 - (f64)(u32)arg0->count * 3.0 < (f64)(u32)arg0->timer) {
                    arg1[i]->unk22 = 0;
                }
            } else {
                obj->unk8 = obj->unk8 + 20.0 / ((f64)(u32)arg0->count * 3.0);
            }
            D_801CD5E0(arg0, obj, scale);
            D_801CD728(arg0, obj, scale);
        }
    }
    if (arg0->timer++ >= arg0->unk90 || (arg0->config->flags & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind05Main_StructArg
#undef efKind05Main_StructCfg
#undef efKind05Main_StructE
#undef efKind05Main_StructObj
#define D_801CD5E0 D_801CD5E0__efKind05Main
#define D_801CD728 D_801CD728__efKind05Main
#define efDestroyDobjs efDestroyDobjs__efKind05Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind05Main
#define efDestroy efDestroy__efKind05Main
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter

#define efKind07Main efKind07Main__efKind07Init

struct efKind07Init_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad1[0x94 - 0x7B];
    u8 unk94;
};

struct efKind07Init_Inner {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad1[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct efKind07Init_Outer {
    u8 pad0[0x30];
    struct efKind07Init_Inner *unk30;
};

extern void efKind07Main();

void efKind07Init(struct efKind07Init_Struct *arg0, struct efKind07Init_Outer **arg1) {
    f32 temp_fv0;
    s8 sp2B;
    struct efKind07Init_Inner *temp_v0;

    sp2B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp2B) == 0) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = 0x800;
        temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 * 0.001);
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        temp_v0->unk18 = temp_fv0;
        func_801CD924(arg0->unk78, arg0->unk79, arg0->unk7A, 0.8f);
        gobjSetMidProc(arg0, (s32) efKind07Main);
    }
}
#undef efKind07Main


typedef struct efKind07Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind07Main_StructC;
typedef struct efKind07Main_StructV {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x27];
    u8 unk4B;
} efKind07Main_StructV;
typedef struct efKind07Main_StructE {
    u8 pad0[0x30];
    efKind07Main_StructV *unk30;
} efKind07Main_StructE;
typedef struct efKind07Main_Struct {
    u8 pad0[0xC];
    efKind07Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x14];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x15];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind07Main_Struct;

#define func_801CD878 func_801CD878__efKind07Main
#define func_801CD994 func_801CD994__efKind07Main
#define efDestroyDobjs efDestroyDobjs__efKind07Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind07Main
#define efDestroy efDestroy__efKind07Main
#define efKind07Main_Struct efKind07Main_Struct__efKind07Main
#define efKind07Main_StructC efKind07Main_StructC__efKind07Main
#define efKind07Main_StructE efKind07Main_StructE__efKind07Main
#define efKind07Main_StructV efKind07Main_StructV__efKind07Main
void func_801CD878(void *arg0, void **arg1);
void func_801CD994(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind07Main_StructC { u8 pad0[0x4C]; u16 unk4C; } efKind07Main_StructC;
typedef struct efKind07Main_StructV { u8 pad0[0x18]; f32 unk18, unk1C, unk20; u8 pad24[0x27]; u8 unk4B; } efKind07Main_StructV;
typedef struct efKind07Main_StructE { u8 pad0[0x30]; efKind07Main_StructV *unk30; } efKind07Main_StructE;
typedef struct efKind07Main_Struct {
    u8 pad0[0xC]; efKind07Main_StructC *unkC; u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78, unk79, unk7A; u8 pad7B[0x15]; u16 unk90, unk92; u8 unk94;
} efKind07Main_Struct;

void efKind07Main(efKind07Main_Struct *arg0, efKind07Main_StructE **arg1) {
    efKind07Main_StructV *v;
    f32 f;
    u8 i;

    func_801CD878(arg0, (void **)arg1);
    for (i = 0; i < arg0->unk94; i++) {
        v = arg1[i]->unk30;
        f = (((f32)arg0->unk92 + 1.0) / (arg0->unk90 + 1.0)) * arg0->unk60;
        v->unk20 = f;
        v->unk1C = f;
        v->unk18 = f;
    }
    func_801CD994(arg0->unk78, arg0->unk79, arg0->unk7A, (u32)(v->unk4B * 0.8));
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        fxLightReset();
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef func_801CD878
#undef func_801CD994
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind07Main_Struct
#undef efKind07Main_StructC
#undef efKind07Main_StructE
#undef efKind07Main_StructV

#define efKind08Grow efKind08Grow__efKind08Init

typedef struct efKind08Init_StructInner {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad12[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind08Init_StructInner;

typedef struct efKind08Init_StructOuter {
    u8 pad0[0x30];
    efKind08Init_StructInner *unk30;
} efKind08Init_StructOuter;

typedef struct efKind08Init_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x94 - 0x7B];
    u8 unk94;
} efKind08Init_Struct;

extern void efKind08Grow();

void efKind08Init(efKind08Init_Struct *arg0, efKind08Init_StructOuter **arg1) {
    efKind08Init_StructInner *temp_v0;
    s8 sp2B;
    f32 temp_fv0;

    sp2B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp2B) == 0) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = 0x800;
        temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 * 0.001);
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        temp_v0->unk18 = temp_fv0;
        func_801CD924(arg0->unk78, arg0->unk79, arg0->unk7A, 0.8f);
        gobjSetMidProc(arg0, (s32) &efKind08Grow);
    }
}
#undef efKind08Grow

#define efKind08Hold efKind08Hold__efKind08Grow

struct efKind08Hold_Struct;
void efKind08Hold(struct efKind08Hold_Struct *arg0, s32 arg1);

void efKind08Grow(func_801CE1C8_StructB *arg0, s32 **arg1) {
    f32 r;
    u8 i;

    r = ((f64)(f32)(u32)arg0->unk92 + 1.0) / ((f64)(u32)arg0->unk90 + 1.0);
    for (i = 0; i < arg0->unk94; i++) {
        f32 v = arg0->unk60 * r;
        f32 *p = (f32 *)((func_801CE1C8_StructB *)arg1[i])->unk30;
        p[8] = v;
        p[7] = v;
        p[6] = v;
    }
    D_801CD924(arg0->unk78[0], arg0->unk78[1], arg0->unk78[2], (f32)(r * 0.8));
    {
        func_801CE1C8_StructA *q = (func_801CE1C8_StructA *)((GObj *)arg0)->parent;
        s32 c = q->unk4C;
        if (c & 0x8000) {
            q->unk4C = c + 1;
            fxLightReset();
            efDestroyDobjs((void *)arg0, (s32 *)arg1);
            return;
        }
        q = (func_801CE1C8_StructA *)(u32)arg0->unk92;
        c = (s32)arg0->unk90 < (s32)(u32)q;
        arg0->unk92 = (u32)q + 1;
        if (c) {
            q = (func_801CE1C8_StructA *)((GObj *)arg0)->parent;
            arg0->unk92 = 0;
            q->unk4C++;
            gobjSetMidProc(arg0, (s32)&efKind08Hold);
        }
    }
}
#undef efKind08Hold

#define efKind08Shrink efKind08Shrink__efKind08Hold

typedef struct efKind08Hold_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind08Hold_StructInner;

typedef struct efKind08Hold_Struct {
    u8 pad0[0xC];
    efKind08Hold_StructInner *unkC;
    u8 pad10[0x90 - 0x10];
    u16 unk90;
    u16 unk92;
} efKind08Hold_Struct;

extern void efKind08Shrink();

#undef efKind08Shrink
#define efDestroyDobjs efDestroyDobjs__efKind08Hold_8a817644
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind08Hold_8a817644
#define efKind08Hold_Struct efKind08Hold_Struct__efKind08Hold_8a817644
#define efKind08Hold_StructInner efKind08Hold_StructInner__efKind08Hold_8a817644
#define efKind08Shrink efKind08Shrink__efKind08Hold_8a817644
#define efKind08Shrink_Struct efKind08Shrink_Struct__efKind08Hold_8a817644
#define efKind08Shrink_StructC efKind08Shrink_StructC__efKind08Hold_8a817644
#define efKind08Shrink_StructE efKind08Shrink_StructE__efKind08Hold_8a817644
#define efKind08Shrink_StructF efKind08Shrink_StructF__efKind08Hold_8a817644
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efKind08Shrink_StructC { u8 pad0[0x4C]; u16 unk4C; } efKind08Shrink_StructC;
typedef struct efKind08Shrink_Struct {
    u8 pad0[0xC]; efKind08Shrink_StructC *unkC;
    u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78; u8 unk79; u8 unk7A;
    u8 pad7B[0x15]; u16 unk90; u16 unk92; u8 unk94;
} efKind08Shrink_Struct;
typedef struct efKind08Shrink_StructF { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; u8 pad24[0x27]; u8 unk4B; } efKind08Shrink_StructF;
typedef struct efKind08Shrink_StructE { u8 pad0[0x30]; struct efKind08Shrink_StructF *unk30; u8 pad34[0x17]; u8 unk4B; } efKind08Shrink_StructE;
void efKind08Shrink(efKind08Shrink_Struct *arg0, efKind08Shrink_StructE **arg1);


typedef struct efKind08Hold_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind08Hold_StructInner;

typedef struct efKind08Hold_Struct {
    u8 pad0[0xC];
    efKind08Hold_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
} efKind08Hold_Struct;

void efKind08Hold(efKind08Hold_Struct *arg0, s32 arg1)
{
    s32 count;
    s32 exceeded;
    if (arg0->unkC->unk4C & 0x8000) {
        fxLightReset();
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        return;
    }
    count = arg0->unk92;
    exceeded = (arg0->unk90 << 1) < count;
    arg0->unk92 = count + 1;
    if (exceeded) {
        arg0->unk92 = 0;
        gobjSetMidProc(arg0, (s32)efKind08Shrink);
    }
}
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efKind08Hold_Struct
#undef efKind08Hold_StructInner
#undef efKind08Shrink
#undef efKind08Shrink_Struct
#undef efKind08Shrink_StructC
#undef efKind08Shrink_StructE
#undef efKind08Shrink_StructF
#define efKind08Shrink efKind08Shrink__efKind08Hold
#undef efKind08Shrink


typedef struct efKind08Shrink_StructC { u8 pad0[0x4C]; u16 unk4C; } efKind08Shrink_StructC;
typedef struct efKind08Shrink_StructE { u8 pad0[0x30]; struct efKind08Shrink_StructF *unk30; u8 pad34[0x17]; u8 unk4B; } efKind08Shrink_StructE;
typedef struct efKind08Shrink_StructF { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; u8 pad24[0x27]; u8 unk4B; } efKind08Shrink_StructF;
typedef struct efKind08Shrink_Struct {
    u8 pad0[0xC]; efKind08Shrink_StructC *unkC;
    u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78; u8 unk79; u8 unk7A;
    u8 pad7B[0x15]; u16 unk90; u16 unk92; u8 unk94;
} efKind08Shrink_Struct;

void efKind08Shrink(efKind08Shrink_Struct *arg0, efKind08Shrink_StructE **arg1) {
    efKind08Shrink_StructF *v;
    f32 t;
    f32 m;
    u8 i;
    s32 o;
    s32 c;

    t = 1.0 - (((f64)(f32)arg0->unk92 + 1.0) / ((f64)arg0->unk90 + 1.0));
    func_801CD878(arg0, (void **)arg1);
    for (i = 0; i < arg0->unk94; i++) {
        v = arg1[i]->unk30;
        m = arg0->unk60 * t;
        v->unk20 = m;
        v->unk1C = m;
        v->unk18 = m;
    }
    func_801CD994(arg0->unk78, arg0->unk79, arg0->unk7A, (u32)((f64)v->unk4B * 0.8));
    {
        i = 0;
        o = arg0->unk92;
        c = (s32)arg0->unk90 < o;
        arg0->unk92 = o + 1;
        if (c || (arg0->unkC->unk4C & 0x8000)) {
            fxLightReset();
            efDestroyDobjs((void *)arg0, (s32 *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}

#define D_801CD5E0 D_801CD5E0__efKind09Init
#define D_801CD728 D_801CD728__efKind09Init
#define efRandomizePosHigh_Struct efRandomizePosHigh_Struct__efKind09Init
#define efKind02Init_StructOuter efKind02Init_StructOuter__efKind09Init
#define efKind09Main efKind09Main__efKind09Init
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;
typedef struct efKind02Init_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} efKind02Init_StructOuter;

typedef struct efKind09Init_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind09Init_StructB;
typedef struct efKind09Init_StructC {
    u8 pad0[0x30];
    efKind09Init_StructB *unk30;
} efKind09Init_StructC;
extern void efKind09Main();

void efKind09Init(efKind02Init_StructOuter *arg0, efKind09Init_StructC **arg1) {
    f64 d;
    s16 k;
    s8 sp75;
    f32 t;
    s32 i;
    s32 n;
    efKind09Init_StructB *p;

    sp75 = 0;
    if (efSetupDobjs(arg0, &sp75) == 0) {
        i = 0;
        n = 0;
        if (arg0->unk94 > 0) {
            do {
                k = n % 20;
                d = (f32)k;
                if (d < 10.0) {
                    d = -(d - 10.0);
                } else {
                    d = d - 10.0;
                }
                p = arg1[i]->unk30;
                efRandomizePosHigh((s32)arg0, (efRandomizePosHigh_Struct *)p);
                t = d / 10.0;
                D_801CD5E0(arg0, p, t);
                D_801CD728(arg0, p, t);
                i = (i + 1) & 0xFF;
                n = i;
                p->unk20 = p->unk20 * (1.0 - t);
                t = p->unk20;
                p->unk1C = t;
                p->unk18 = t;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind09Main);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef efRandomizePosHigh_Struct
#undef efKind02Init_StructOuter
#undef efKind09Main

#define D_801CD5E0 D_801CD5E0__efKind09Main
#define D_801CD728 D_801CD728__efKind09Main
#define efDestroyDobjs efDestroyDobjs__efKind09Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind09Main
#define efRandomizePosHigh efRandomizePosHigh__efKind09Main
#define efRandomizePosHigh_Struct efRandomizePosHigh_Struct__efKind09Main
#define efDestroy efDestroy__efKind09Main
#define efDestroy_StructInner efDestroy_StructInner__efKind09Main
#define efDestroy_StructOuter efDestroy_StructOuter__efKind09Main
extern void D_801CD5E0(void *, void *, f32);
#define efLerpColor D_801CD5E0
extern void D_801CD728(u8 *, u8 *, f32);
#define efLerpColor2 D_801CD728
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;
void efRandomizePosHigh(s32 arg0, efRandomizePosHigh_Struct *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);


typedef struct efKind09Main_StructB {
    u8 pad0[0x8];
    f32 unk8;
    u8 padC[0x8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    s32 unk30;
} efKind09Main_StructB;

typedef struct efKind09Main_StructC {
    u8 pad0[0x30];
    efKind09Main_StructB *unk30;
} efKind09Main_StructC;

typedef struct efKind09Main_Struct {
    u8 pad0[0xC];
    struct { u8 pad0[0x4C]; u16 unk4C; } *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind09Main_Struct;


#undef D_801CD5E0
#undef D_801CD728
#undef efLerpColor
#undef efLerpColor2
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efRandomizePosHigh
#undef efRandomizePosHigh_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter
#define D_801CD5E0 D_801CD5E0__efKind09Main_b04a8456
#define D_801CD728 D_801CD728__efKind09Main_b04a8456
#define efDestroyDobjs efDestroyDobjs__efKind09Main_b04a8456
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind09Main_b04a8456
#define efRandomizePosHigh efRandomizePosHigh__efKind09Main_b04a8456
#define efRandomizePosHigh_Struct efRandomizePosHigh_Struct__efKind09Main_b04a8456
#define efDestroy efDestroy__efKind09Main_b04a8456
#define efDestroy_StructInner efDestroy_StructInner__efKind09Main_b04a8456
#define efDestroy_StructOuter efDestroy_StructOuter__efKind09Main_b04a8456
#define efKind09Main_Struct efKind09Main_Struct__efKind09Main_b04a8456
#define efKind09Main_StructB efKind09Main_StructB__efKind09Main_b04a8456
#define efKind09Main_StructC efKind09Main_StructC__efKind09Main_b04a8456
extern void D_801CD5E0(void *, void *, f32);
#define efLerpColor D_801CD5E0
extern void D_801CD728(void *, void *, f32);
#define efLerpColor2 D_801CD728
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;
void efRandomizePosHigh(s32 arg0, efRandomizePosHigh_Struct *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);


typedef struct efKind09Main_StructB {
    u8 pad0[0x8];
    f32 unk8;
    u8 padC[0x8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    s32 unk30;
} efKind09Main_StructB;

typedef struct efKind09Main_StructC {
    u8 pad0[0x30];
    efKind09Main_StructB *unk30;
} efKind09Main_StructC;

typedef struct efKind09Main_Struct {
    u8 pad0[0xC];
    struct { u8 pad0[0x4C]; u16 unk4C; } *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind09Main_Struct;


void efKind09Main(efKind09Main_Struct *arg0, efKind09Main_StructC **arg1) {
    f32 temp_fs2;
    f32 temp;
    f64 var_fs1;
    u32 temp_v0;
    u8 j;
    s32 i;
    efKind09Main_StructB *s0;

    for (j = 0; j < arg0->unk94; j++) {
            i = j;
            temp_v0 = (arg0->unk92 + i) % 20 & 0xFFFF;
            var_fs1 = (f64)(f32)temp_v0;
            if (var_fs1 < 10.0) {
                var_fs1 = -(var_fs1 - 10.0);
            } else {
                var_fs1 = var_fs1 - 10.0;
            }
            s0 = arg1[j]->unk30;
            if (temp_v0 == 0) {
                efRandomizePosHigh((s32)arg0, (efRandomizePosHigh_Struct *)s0);
            }
            s0->unk8 = s0->unk8 - 0.9f;
            s0->unk14 = (s16)(s32)((f64)s0->unk14 + 4096.0 * ((f64)(i - arg0->unk94 / 2) - 0.5));
            s0->unk14 = s0->unk14 & 0x1FFF;
            temp_fs2 = (f32)(var_fs1 / 10.0);
            efLerpColor(arg0, s0, temp_fs2);
            efLerpColor2(arg0, s0, temp_fs2);
            temp = (f32)((f64)arg0->unk60 * (1.0 - (f64)temp_fs2));
            s0->unk20 = temp;
            s0->unk1C = temp;
            s0->unk18 = temp;
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs(arg0, arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef efLerpColor
#undef efLerpColor2
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efRandomizePosHigh
#undef efRandomizePosHigh_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter
#undef efKind09Main_Struct
#undef efKind09Main_StructB
#undef efKind09Main_StructC
#define D_801CD5E0 D_801CD5E0__efKind09Main
#define D_801CD728 D_801CD728__efKind09Main
#define efDestroyDobjs efDestroyDobjs__efKind09Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind09Main
#define efRandomizePosHigh efRandomizePosHigh__efKind09Main
#define efRandomizePosHigh_Struct efRandomizePosHigh_Struct__efKind09Main
#define efDestroy efDestroy__efKind09Main
#define efDestroy_StructInner efDestroy_StructInner__efKind09Main
#define efDestroy_StructOuter efDestroy_StructOuter__efKind09Main
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efRandomizePosHigh
#undef efRandomizePosHigh_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter


typedef struct efKind14Init_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind14Init_Data;
typedef struct efKind14Init_Obj {
    u8 pad0[0x30];
    efKind14Init_Data *unk30;
} efKind14Init_Obj;
typedef struct efKind14Init_Arg {
    u8 pad0[0x88];
    f32 unk88;
    u8 pad8C[8];
    u8 unk94;
} efKind14Init_Arg;

extern s16 D_801BBE22;

#define efSetupDobjs efSetupDobjs__efKind14Init
#define efKindGenericMain efKindGenericMain__efKind14Init
#define efKind14Init_Arg efKind14Init_Arg__efKind14Init
#define efKind14Init_Data efKind14Init_Data__efKind14Init
#define efKind14Init_Obj efKind14Init_Obj__efKind14Init
s32 efSetupDobjs(void *arg0, s8 *a1);
extern void efKindGenericMain();


typedef struct efKind14Init_StructData {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind14Init_Data;
typedef struct efKind14Init_StructObj {
    u8 pad0[0x30];
    efKind14Init_Data *unk30;
} efKind14Init_Obj;
typedef struct efKind14Init_StructArg {
    u8 pad0[0x88];
    f32 unk88;
    u8 pad8C[8];
    u8 unk94;
} efKind14Init_Arg;

void efKind14Init(efKind14Init_Arg *arg0, efKind14Init_Obj **arg1) {
    f32 fs0;
    f32 fs1;
    f32 fv;
    s16 s0;
    s16 s2;
    s32 j;
    s8 sp53;
    u8 i;
    efKind14Init_Data *d;

    s0 = (s16)(D_801BBE22 - 0x800) & 0x1FFF;
    fs0 = func_8001EB64(s0);
    fs1 = func_8001EAD0(s0);
    sp53 = 0;
    if (efSetupDobjs(arg0, &sp53) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                d = arg1[i]->unk30;
                j = i;
                s2 = randInt((0x2000 / arg0->unk94) / 2) + ((j << 13) / arg0->unk94);
                fv = func_8001EB64(s2);
                d->unk4 = d->unk4 + arg0->unk88 * fv * fs0;
                d->unkC = d->unkC + arg0->unk88 * fv * fs1;
                fv = func_8001EAD0(s2);
                d->unk8 = d->unk8 + arg0->unk88 * fv;
                i++;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKindGenericMain);
    }
}
#undef efSetupDobjs
#undef efKindGenericMain
#undef efKind14Init_Arg
#undef efKind14Init_Data
#undef efKind14Init_Obj

#define func_8002FC20 func_8002FC20__efKind15Init
#define efSetupDobjs efSetupDobjs__efKind15Init
#define efKind15Main efKind15Main__efKind15Init
#define efKind15Main_StructA efKind15Main_StructA__efKind15Init
#define efKind15Main_StructB efKind15Main_StructB__efKind15Init
#define efKind15Main_StructC efKind15Main_StructC__efKind15Init
#define efKind15Main_StructD efKind15Main_StructD__efKind15Init
extern f32 func_8002FC20(f32);
s32 efSetupDobjs(void *arg0, s8 *a1);
typedef struct efKind15Main_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind15Main_StructB;
typedef struct efKind15Main_StructA {
    u8 pad0[0xC];
    efKind15Main_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind15Main_StructA;
typedef struct efKind15Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind15Main_StructC;
typedef struct efKind15Main_StructD {
    u8 pad0[0x30];
    efKind15Main_StructC *unk30;
} efKind15Main_StructD;
void efKind15Main(efKind15Main_StructA *arg0, efKind15Main_StructD **arg1);


void efKind15Init(efKind15Main_StructA *arg0, efKind15Main_StructD **arg1) {
    f32 x, y, z, d;
    efKind15Main_StructC *p;
    f32 r;
    s8 sp7F;
    u8 i;

    sp7F = 0;
    if (efSetupDobjs(arg0, &sp7F) == 0) {
        x = ((f32 *)arg0->unkC)[0x7C / 4];
        y = ((f32 *)arg0->unkC)[0x80 / 4];
        z = ((f32 *)arg0->unkC)[0xA0 / 4];
        d = func_8002FC20(x * x + y * y + z * z);
        if ((f64)d <= 0.0) {
            d = 0.01f;
        }
        x /= d;
        y /= d;
        z /= d;
        for (i = 0; i < arg0->unk94; i++) {
            p = arg1[i]->unk30;
            r = (f32)randInt(100) / 100.0 + 0.1;
            p->unk4 += (x + (f32)(randInt(200) - 100) / 1000.0) * r;
            p->unk8 += (y + (f32)(randInt(200) - 100) / 1000.0) * r;
            p->unkC += (z + (f32)(randInt(200) - 100) / 1000.0) * r;
        }
        gobjSetMidProc(arg0, (s32)efKind15Main);
    }
}
#undef func_8002FC20
#undef efSetupDobjs
#undef efKind15Main
#undef efKind15Main_StructA
#undef efKind15Main_StructB
#undef efKind15Main_StructC
#undef efKind15Main_StructD

#define func_801CD878 func_801CD878__efKind15Main
#define efDestroyDobjs efDestroyDobjs__efKind15Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind15Main
#define efDestroy efDestroy__efKind15Main
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind15Main_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind15Main_StructB;

typedef struct efKind15Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind15Main_StructC;

typedef struct efKind15Main_StructD {
    u8 pad0[0x30];
    efKind15Main_StructC *unk30;
} efKind15Main_StructD;

typedef struct efKind15Main_StructA {
    u8 pad0[0xC];
    efKind15Main_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind15Main_StructA;

#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#define func_801CD878 func_801CD878__efKind15Main_80cbbed5
#define efDestroyDobjs efDestroyDobjs__efKind15Main_80cbbed5
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind15Main_80cbbed5
#define efDestroy efDestroy__efKind15Main_80cbbed5
#define efKind15Main_StructA efKind15Main_StructA__efKind15Main_80cbbed5
#define efKind15Main_StructB efKind15Main_StructB__efKind15Main_80cbbed5
#define efKind15Main_StructC efKind15Main_StructC__efKind15Main_80cbbed5
#define efKind15Main_StructD efKind15Main_StructD__efKind15Main_80cbbed5
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind15Main_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind15Main_StructB;
typedef struct efKind15Main_StructA {
    u8 pad0[0xC];
    efKind15Main_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind15Main_StructA;
typedef struct efKind15Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind15Main_StructC;
typedef struct efKind15Main_StructD {
    u8 pad0[0x30];
    efKind15Main_StructC *unk30;
} efKind15Main_StructD;


void efKind15Main(efKind15Main_StructA *arg0, efKind15Main_StructD **arg1) {
    efKind15Main_StructB *b = arg0->unkC;
    f32 x = b->unk6C;
    f32 y = b->unk70;
    f32 z = b->unk74;
    u8 i;
    efKind15Main_StructC *p;

    func_801CD878(arg0, (void **)arg1);
    i = 0;
    if (arg0->unk94 > 0) do {
        p = arg1[i]->unk30;
        p->unk4 = p->unk4 + ((p->unk4 - x) / ((u32)arg0->unk92 + 1.0)) * 0.8;
        p->unk8 = p->unk8 + ((p->unk8 - y) / ((u32)arg0->unk92 + 1.0)) * 0.8;
        p->unkC = p->unkC + ((p->unkC - z) / ((u32)arg0->unk92 + 1.0)) * 0.8;
        i++;
    } while (i < arg0->unk94);
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind15Main_StructA
#undef efKind15Main_StructB
#undef efKind15Main_StructC
#undef efKind15Main_StructD
#define func_801CD878 func_801CD878__efKind15Main
#define efDestroyDobjs efDestroyDobjs__efKind15Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind15Main
#define efDestroy efDestroy__efKind15Main
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy

#define efKind16Main efKind16Main__efKind16Init

typedef struct efKind16Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind16Init_Struct;

extern void efKind16Main();

void efKind16Init(efKind16Init_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind16Main);
    }
}
#undef efKind16Main


typedef struct efKind16Main_Vec {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind16Main_Vec;

typedef struct efKind16Main_Obj {
    u8 pad0[0x30];
    efKind16Main_Vec *unk30;
} efKind16Main_Obj;

typedef struct efKind16Main_Inner {
    u8 pad[0x4C];
    u16 unk4C;
} efKind16Main_Inner;

typedef struct efKind16Main_Struct {
    u8 pad0[0xC];
    efKind16Main_Inner *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind16Main_Struct;

void efKind16Main(efKind16Main_Struct *arg0, efKind16Main_Obj **arg1) {
    s32 i;
    efKind16Main_Vec *v;
    f32 f;
    u32 t;

    func_801CD878(arg0, (void **)arg1);
    if (arg0->unk92 >= 0x15) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                v = arg1[i]->unk30;
                t = arg0->unk90;
                f = ((f64)(s32)(t - arg0->unk92) / ((f64)t - 20.0)) * arg0->unk60;
                i = (i + 1) & 0xFF;
                v->unk20 = f;
                v->unk1C = f;
                v->unk18 = f;
            } while (i < arg0->unk94);
        }
    }
    if (arg0->unk90 < arg0->unk92++ ||(arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#define efSetupDobjs efSetupDobjs__efKind17Init
#define efKind17Main efKind17Main__efKind17Init
#define efKind17Main_Struct efKind17Main_Struct__efKind17Init
#define efKind17Main_StructB efKind17Main_StructB__efKind17Init
#define efKind17Main_StructC efKind17Main_StructC__efKind17Init
#define efKind17Main_StructD efKind17Main_StructD__efKind17Init
s32 efSetupDobjs(void *arg0, s8 *a1);
typedef struct efKind17Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind17Main_StructD;
typedef struct efKind17Main_Struct {
    u8 pad0[0xC];
    efKind17Main_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind17Main_Struct;
typedef struct efKind17Main_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} efKind17Main_StructB;
typedef struct efKind17Main_StructC {
    u8 pad0[0x30];
    efKind17Main_StructB *unk30;
} efKind17Main_StructC;
void efKind17Main(efKind17Main_Struct *arg0, efKind17Main_StructC **arg1);

typedef struct efKind17Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind17Init_Struct;

typedef struct efKind17Init_StructData {
    u8 pad[4];
    f32 unk4, unk8, unkC;
} efKind17Init_StructData;

typedef struct efKind17Init_StructEntry {
    u8 pad[0x30];
    efKind17Init_StructData *unk30;
} efKind17Init_StructEntry;

void efKind17Init(efKind17Init_Struct *arg0, efKind17Init_StructEntry **arg1) {
    efKind17Init_StructData *data;
    s8 sp3B;
    u8 i;

    sp3B = 0;
    if (efSetupDobjs(arg0, &sp3B) == 0) {
        i = 0;
        if ((s32)arg0->unk94 > 0) {
            do {
            data = arg1[i]->unk30;
            data->unk4 += (f64)(randInt(200) - 100) / 500.0;
            data->unk8 += (f64)(randInt(200) - 100) / 500.0;
            data->unkC += (f64)(randInt(200) - 100) / 500.0;
            i++;
            } while (i < (s32)arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind17Main);
    }
}
#undef efSetupDobjs
#undef efKind17Main
#undef efKind17Main_Struct
#undef efKind17Main_StructB
#undef efKind17Main_StructC
#undef efKind17Main_StructD


typedef struct efKind17Main_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} efKind17Main_StructB;
typedef struct efKind17Main_StructC {
    u8 pad0[0x30];
    efKind17Main_StructB *unk30;
} efKind17Main_StructC;
typedef struct efKind17Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind17Main_StructD;
typedef struct efKind17Main_Struct {
    u8 pad0[0xC];
    efKind17Main_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind17Main_Struct;

void efKind17Main(efKind17Main_Struct *arg0, efKind17Main_StructC **arg1) {
    u8 i;
    f32 x, y, z;
    efKind17Main_StructB *v0;

    x = arg0->unk6C;
    y = arg0->unk70;
    z = arg0->unk74;
    func_801CD878(arg0, (void **)arg1);
    for (i = 0; i < arg0->unk94;) {
        v0 = arg1[i]->unk30;
        v0->unk4 = v0->unk4 + (v0->unk4 - x) / ((f64)arg0->unk92 + 1.0);
        v0->unk8 = v0->unk8 + (v0->unk8 - y) / ((f64)arg0->unk92 + 1.0);
        v0->unkC = v0->unkC + (v0->unkC - z) / ((f64)arg0->unk92 + 1.0);
        v0->unk14 += (s16)((f32)((f64)(i++ % 8) - 3.5) * 16.0f);
        v0->unk14 = v0->unk14 & 0x1FFF;
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}

#define efKind18Main efKind18Main__efKind18Init

extern void efKind18Main();

typedef struct efKind18Init_StructInner {
    u8 pad0[0x10];
    s16 unk10;
} efKind18Init_StructInner;

typedef struct efKind18Init_StructOuter {
    u8 pad0[0x30];
    efKind18Init_StructInner *unk30;
} efKind18Init_StructOuter;

typedef struct efKind18Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
} efKind18Init_Struct;

void efKind18Init(efKind18Init_Struct *arg0, efKind18Init_StructOuter **arg1) {
    efKind18Init_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk10 = 0x800;
        gobjSetMidProc(arg0, (s32) efKind18Main);
    }
}
#undef efKind18Main


struct efKind18Main_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct efKind18Main_Obj {
    u8 pad0[0x30];
    struct efKind18Main_Sub *unk30;
};

struct efKind18Main_Cfg {
    u8 pad0[0x4C];
    u16 unk4C;
};

struct efKind18Main_Struct {
    u8 pad0[0x0C];
    struct efKind18Main_Cfg *unkC;
    u8 pad1[0x90 - 0x10];
    u16 unk90;
    u16 unk92;
    u8 unk94;
};

void efKind18Main(struct efKind18Main_Struct *arg0, s32 *arg1)
{
  struct efKind18Main_Sub *temp_v0;
  unsigned int new_var;
  f32 temp_fv0;
  s32 var_v1;
  s32 temp_v0_2;
  func_801CD878(arg0, (void **) arg1);
  var_v1 = 0;
  if (arg0->unk94 > 0)
  {
    do
    {
      temp_v0 = ((struct efKind18Main_Obj *) arg1[var_v1])->unk30;
      var_v1 = (var_v1 + 1) & 0xFF;
      temp_v0->unk20 = (f32) (((f64) temp_v0->unk20) * 1.1);
      temp_fv0 = temp_v0->unk20;
      temp_v0->unk1C = temp_fv0;
      temp_v0->unk18 = temp_fv0;
    }
    while (var_v1 < arg0->unk94);
  }
  temp_v0_2 = arg0->unk92;
  new_var = ((s32) arg0->unk90) < ((s32) temp_v0_2);
  arg0->unk92 = (u16) (temp_v0_2 + 1);
  if (new_var || (arg0->unkC->unk4C & 0x8000))
  {
    efDestroyDobjs((efDestroyDobjs_Struct *) arg0, arg1);
    gobjSetMidProc(arg0, (s32) efDestroy);
  }
}

#define efKind19Main efKind19Main__efKind19Init

extern void efKind19Main();

typedef struct efKind19Init_StructInner {
    u8 pad0[0x10];
    s16 unk10;
} efKind19Init_StructInner;

typedef struct efKind19Init_StructOuter {
    u8 pad0[0x30];
    efKind19Init_StructInner *unk30;
} efKind19Init_StructOuter;

typedef struct efKind19Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
} efKind19Init_Struct;

void efKind19Init(efKind19Init_Struct *arg0, efKind19Init_StructOuter **arg1) {
    efKind19Init_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk10 = 0x800;
        gobjSetMidProc(arg0, (s32) efKind19Main);
    }
}
#undef efKind19Main


typedef struct efKind19Main_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x24];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} efKind19Main_StructB;
typedef struct efKind19Main_StructC {
    u8 pad0[0x30];
    efKind19Main_StructB *unk30;
} efKind19Main_StructC;
typedef struct efKind19Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind19Main_StructD;
typedef struct efKind19Main_Struct {
    u8 pad0[0xC];
    efKind19Main_StructD *unkC;
    u8 pad10[0x6B];
    u8 unk7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
    u8 pad80[0x10];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind19Main_Struct;

extern u8 D_801CD500(s32, u8, f32);

void efKind19Main(efKind19Main_Struct *arg0, efKind19Main_StructC **arg1) {
    u8 temp_v0;
    u8 i;
    efKind19Main_StructB *v1;
    f32 f;
    f32 r;

    r = ((f64)(u32)arg0->unk92 + 1.0) / ((f64)(u32)arg0->unk90 + 1.0);
    temp_v0 = D_801CD500(arg0->unk7B, arg0->unk7F, r);
    i = 0;
    if (i < arg0->unk94) {
        do {
        v1 = arg1[i]->unk30;
        i++;
        v1->unk48 = arg0->unk7C;
        v1->unk49 = arg0->unk7D;
        v1->unk4A = arg0->unk7E;
        v1->unk4B = temp_v0;
        v1->unk20 = (f32)((f64)v1->unk20 * 0.8);
        f = v1->unk20;
        v1->unk1C = f;
        v1->unk18 = f;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}


typedef struct efKind20Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind20Init_Struct;
typedef struct efKind20Init_Inner {
    u8 pad[0x30];
    f32 *unk30;
} efKind20Init_Inner;

void efKind20Init(efKind20Init_Struct *arg0, efKind20Init_Inner **arg1) {
    f32 *p;
    s8 sp43;
    u8 i;

    sp43 = 0;
    if (efSetupDobjs(arg0, &sp43) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            p = arg1[i]->unk30;
            p[1] += ((f32)randInt(0xC8) - 100.0) / 10.0;
            p[3] += ((f32)randInt(0xC8) - 100.0) / 10.0;
        }
        gobjSetMidProc(arg0, (s32)efKindGenericMain);
    }
}


typedef struct efKind22Init_StructA {
    u8 pad0[0x94];
    u8 unk94;
} efKind22Init_StructA;
typedef struct efKind22Init_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind22Init_StructC;
typedef struct efKind22Init_StructB {
    u8 pad0[0x30];
    efKind22Init_StructC *unk30;
} efKind22Init_StructB;


void efKind22Init(efKind22Init_StructA *arg0, efKind22Init_StructB **arg1) {
    f32 temp_fs1;
    f32 temp_fs3;
    f32 temp_fs4;
    s16 temp_s0;
    s32 i;
    s8 sp5B;
    efKind22Init_StructC *p;

    temp_s0 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    temp_fs3 = func_8001EB64(temp_s0);
    temp_fs4 = func_8001EAD0(temp_s0);
    sp5B = 0;
    if (efSetupDobjs(arg0, &sp5B) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                temp_fs1 = randInt(0x14) / 20.0;
                p = arg1[i]->unk30;
                p->unk4 += temp_fs3 * temp_fs1 + randInt(0x14) / 20.0;
                p->unkC += temp_fs4 * temp_fs1 + randInt(0x14) / 20.0;
                p->unk8 += randInt(0x14) / 20.0;
                p->unk20 *= randInt(8) + 2.0;
                i = (i + 1) & 0xFF;
                p->unk1C = p->unk20;
                p->unk18 = p->unk20;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKindGenericMain);
    }
}


typedef struct efKind23Init_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} efKind23Init_StructInner;

typedef struct efKind23Init_StructOuter {
    u8 pad0[0x30];
    efKind23Init_StructInner *unk30;
} efKind23Init_StructOuter;

typedef struct efKind23Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
    u8 pad95[0x98 - 0x95];
    s16 unk98;
} efKind23Init_Struct;

extern void efKind23Main();

void efKind23Init(efKind23Init_Struct *arg0, efKind23Init_StructOuter **arg1) {
    efKind23Init_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk12 = arg0->unk98;
        gobjSetMidProc(arg0, (s32) efKind23Main);
    }
}



#define efDestroy efDestroy__efKind23Main
#define efKind01Main_StructC efKind01Main_StructC__efKind23Main
#define efKind01Main_StructInner efKind01Main_StructInner__efKind23Main
#define efKind01Main_StructOuter efKind01Main_StructOuter__efKind23Main
typedef struct efKind01Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind01Main_StructC;
typedef struct efKind01Main_StructInner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} efKind01Main_StructInner;
typedef struct efKind01Main_StructOuter {
    u8 pad0[0x30];
    efKind01Main_StructInner *unk30;
} efKind01Main_StructOuter;

typedef struct efKind23Main_Struct {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x7B - 0x10];
    u8 unk7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
    u8 pad80[0x10];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind23Main_Struct;

extern void efDestroy();

#undef efDestroy
#undef efKind01Main_StructC
#undef efKind01Main_StructInner
#undef efKind01Main_StructOuter
#define efDestroyDobjs efDestroyDobjs__efKind23Main_f98e8736
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind23Main_f98e8736
#define efDestroy efDestroy__efKind23Main_f98e8736
#define efKind01Main_StructC efKind01Main_StructC__efKind23Main_f98e8736
#define efKind01Main_StructInner efKind01Main_StructInner__efKind23Main_f98e8736
#define efKind01Main_StructOuter efKind01Main_StructOuter__efKind23Main_f98e8736
#define efKind23Main_Struct efKind23Main_Struct__efKind23Main_f98e8736
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efKind01Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind01Main_StructC;
typedef struct efKind01Main_StructInner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} efKind01Main_StructInner;
typedef struct efKind01Main_StructOuter {
    u8 pad0[0x30];
    efKind01Main_StructInner *unk30;
} efKind01Main_StructOuter;


typedef struct efKind23Main_Struct {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x7B - 0x10];
    u8 unk7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
    u8 pad80[0x10];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind23Main_Struct;
extern void efDestroy();

void efKind23Main(efKind23Main_Struct *arg0, efKind01Main_StructOuter **arg1) {
    f32 r;
    u8 v;
    s32 i;
    efKind01Main_StructInner *p;

    r = (f64)(arg0->unk92 + 1.0) / (f64)(arg0->unk90 + 1.0);
    v = D_801CD500(arg0->unk7B, arg0->unk7F, r);
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            p = arg1[i]->unk30;
            i = (i + 1) & 0xFF;
            p->unk48 = arg0->unk7C;
            p->unk49 = arg0->unk7D;
            p->unk4A = arg0->unk7E;
            p->unk4B = v;
            ((f32 *)p)[8] = ((f32 *)p)[8] * 0.8;
            ((f32 *)p)[7] = ((f32 *)p)[8];
            ((f32 *)p)[6] = ((f32 *)p)[8];
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind01Main_StructC
#undef efKind01Main_StructInner
#undef efKind01Main_StructOuter
#undef efKind23Main_Struct
#define efDestroy efDestroy__efKind23Main
#define efKind01Main_StructC efKind01Main_StructC__efKind23Main
#define efKind01Main_StructInner efKind01Main_StructInner__efKind23Main
#define efKind01Main_StructOuter efKind01Main_StructOuter__efKind23Main
#undef efDestroy
#undef efKind01Main_StructC
#undef efKind01Main_StructInner
#undef efKind01Main_StructOuter


typedef struct efKind24Init_StructA {
    u8 pad0[0x30];
    struct efKind24Init_StructB *unk30;
} efKind24Init_StructA;
typedef struct efKind24Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind24Init_StructB;
typedef struct efKind24Init_Struct {
    u8 pad0[0x88];
    f32 unk88;
    u8 pad8C[8];
    u8 unk94;
    u8 pad95[3];
    s16 unk98;
} efKind24Init_Struct;

void efKind24Init(efKind24Init_Struct *arg0, efKind24Init_StructA **arg1) {
    f32 fs0;
    f32 fs1;
    s16 s4;
    u8 i;
    s32 s2;
    efKind24Init_StructB *s0;
    s8 sp53;
    f32 v;

    fs0 = func_8001EB64(arg0->unk98);
    fs1 = func_8001EAD0(arg0->unk98);
    sp53 = 0;
    if (efSetupDobjs(arg0, &sp53) == 0) {
        s4 = randInt(0x2000);
        for (i = 0; i < arg0->unk94; i++) {
            s2 = i << 13;
            s0 = arg1[i]->unk30;
            v = func_8001EB64((s16)(s2 / arg0->unk94 + s4));
            s0->unk4 = s0->unk4 + arg0->unk88 * v * fs0;
            s0->unkC = s0->unkC + arg0->unk88 * v * fs1;
            v = func_8001EAD0((s16)(s2 / arg0->unk94 + s4));
            s0->unk8 = s0->unk8 + arg0->unk88 * v;
        }
        gobjSetMidProc(arg0, (s32)efKindGenericMain);
    }
}

typedef struct efKind25Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind25Init_StructB;
typedef struct efKind25Init_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    efKind25Init_StructB *unk30;
} efKind25Init_StructA;

void efKind25Init(efCreateDobjsType13_Struct *arg0, efKind25Init_StructA **arg1) {
    s32 i;
    s32 j;
    f32 sp6C;
    f32 sp68;
    s32 temp_s2;
    s8 sp63;
    s16 temp_s0 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    s16 temp_s3;
    f32 fv;
    efKind25Init_StructB *p;

    sp6C = func_8001EB64(temp_s0);
    sp68 = func_8001EAD0(temp_s0);
    sp63 = 0;
    if (efCreateDobjsType13(arg0, (s32)&sp63) != 0) {
        gobjSetMidProc(arg0, (s32)efDestroy);
        return;
    }
    temp_s3 = randInt(0x2000);
    i = 0;
    if (arg0->unk94 > 0) {
        j = 0;
        do {
            temp_s2 = j << 13;
            arg1[i]->unk24 = arg1[i]->unk24 - 1;
            p = arg1[i]->unk30;
            fv = func_8001EB64((s16)((temp_s2 / arg0->unk94) + temp_s3));
            p->unk4 += (f64)fv * sp6C;
            p->unkC += (f64)fv * sp68;
            fv = func_8001EAD0((s16)((temp_s2 / arg0->unk94) + temp_s3));
            p->unk8 += (f64)fv;
            i = (i + 1) & 0xFF;
            j = i;
        } while (i < arg0->unk94);
    }
    gobjSetMidProc(arg0, (s32)efKindGenericMain);
}







#define func_8002FC20 func_8002FC20__efKind26Init
#define efSetupDobjs efSetupDobjs__efKind26Init
#define efKind15Main efKind15Main__efKind26Init
#define efKind15Main_StructA efKind15Main_StructA__efKind26Init
#define efKind15Main_StructB efKind15Main_StructB__efKind26Init
#define efKind15Main_StructC efKind15Main_StructC__efKind26Init
#define efKind15Main_StructD efKind15Main_StructD__efKind26Init
extern f32 func_8002FC20(f32);
s32 efSetupDobjs(void *arg0, s8 *a1);
typedef struct efKind15Main_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind15Main_StructB;
typedef struct efKind15Main_StructA {
    u8 pad0[0xC];
    efKind15Main_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind15Main_StructA;
typedef struct efKind15Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind15Main_StructC;
typedef struct efKind15Main_StructD {
    u8 pad0[0x30];
    efKind15Main_StructC *unk30;
} efKind15Main_StructD;
void efKind15Main(efKind15Main_StructA *arg0, efKind15Main_StructD **arg1);


void efKind26Init(efKind15Main_StructA *arg0, efKind15Main_StructD **arg1) {
    f32 x, y, z, d;
    efKind15Main_StructC *p;
    f32 r;
    s8 sp7F;
    u8 i;

    sp7F = 0;
    if (efSetupDobjs(arg0, &sp7F) == 0) {
        x = ((f32 *)arg0->unkC)[0x7C / 4];
        y = ((f32 *)arg0->unkC)[0x80 / 4];
        z = ((f32 *)arg0->unkC)[0xA0 / 4];
        d = func_8002FC20(x * x + y * y + z * z);
        if ((f64)d <= 0.0) {
            d = 0.01f;
        }
        x /= d;
        y /= d;
        z /= d;
        for (i = 0; i < arg0->unk94; i++) {
            p = arg1[i]->unk30;
            r = (f32)randInt(100) / 100.0 + 0.1;
            p->unk4 += (x + (f32)(randInt(200) - 100) / 1000.0) * r;
            p->unk8 += (y + (f32)(randInt(200) - 100) / 1000.0) * r;
            p->unkC += (z + (f32)(randInt(200) - 100) / 1000.0) * r;
        }
        gobjSetMidProc(arg0, (s32)efKind15Main);
    }
}
#undef func_8002FC20
#undef efSetupDobjs
#undef efKind15Main
#undef efKind15Main_StructA
#undef efKind15Main_StructB
#undef efKind15Main_StructC
#undef efKind15Main_StructD


typedef struct efWanderXZ_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} efWanderXZ_Struct;

void efWanderXZ(s32 arg0, s32 arg1, s32 arg2) {
    efWanderXZ_Struct *p = (efWanderXZ_Struct *)arg0;
    f64 d;
    f64 e;

    p->unk4 += (randInt(60) - 30.0) / 100.0;
    d = *(f32 *)&arg1;
    if (p->unk4 > d + 1.0) p->unk4 = d + 1.0;
    if (p->unk4 < d - 1.0) p->unk4 = d - 1.0;
    p->unkC += (randInt(60) - 30.0) / 100.0;
    e = *(f32 *)&arg2;
    if (p->unkC > e + 1.0) p->unkC = e + 1.0;
    if (p->unkC < e - 1.0) p->unkC = e - 1.0;
}

#define efKind11Main efKind11Main__decl3224
extern u8 efKind11Main[];
typedef struct efKind11Init_StructE { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; struct efKind11Init_StructF *unk30; } efKind11Init_StructE;
typedef struct efKind11Init_StructF { u8 pad0[8]; f32 unk8; u8 padC[4]; u16 unk10; } efKind11Init_StructF;
void efKind11Init(efDestroyDobjs_Struct *arg0, efKind11Init_StructE **arg1) {
    s32 i;
    s8 sp23;
    efKind11Init_StructF *t;
    sp23 = 0;
    if (efSetupDobjs(arg0, &sp23) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            arg1[i]->unk22 = 0;
            t = arg1[i]->unk30;
            t->unk10 = 0x800;
            t->unk8 = t->unk8 + (i + 1) * 3.0;
        }
        gobjSetMidProc(arg0, (s32)efKind11Main);
    }
}
#undef efKind11Main


#define B_801CD5E0 B_801CD5E0__efKind11Main
#define D_801CD5E0 D_801CD5E0__efKind11Main
#define D_801CD728 D_801CD728__efKind11Main
#define efDestroyDobjs efDestroyDobjs__efKind11Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind11Main
#define efDestroy efDestroy__efKind11Main
#define efDestroy_StructInner efDestroy_StructInner__efKind11Main
#define efWanderXZ efWanderXZ__efKind11Main
#define efKind11Wait efKind11Wait__efKind11Main
#define efKind11Wait_Elem efKind11Wait_Elem__efKind11Main
#define efKind11Wait_Struct efKind11Wait_Struct__efKind11Main
#define efKind11Wait_StructC efKind11Wait_StructC__efKind11Main
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(u8 *, u8 *, f32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
void efWanderXZ(s32 arg0, s32 arg1, s32 arg2);
typedef struct efKind11Wait_Elem {
    u8 pad0[0x30];
    s32 unk30;
} efKind11Wait_Elem;
typedef struct efKind11Wait_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind11Wait_StructC;
typedef struct efKind11Wait_Struct {
    u8 pad0[0xC];
    efKind11Wait_StructC *unkC;
    u8 pad10[0x6C - 0x10];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x88 - 0x78];
    f32 unk88;
    u8 pad8C[0x92 - 0x8C];
    u16 unk92;
    u8 unk94;
} efKind11Wait_Struct;
void efKind11Wait(efKind11Wait_Struct *arg0, efKind11Wait_Elem **arg1);

extern void B_801CD5E0(void *, void *, f32);

typedef struct efKind11Main_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    f32 *unk30;
} efKind11Main_StructB;

typedef struct efKind11Main_StructA {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[8];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind11Main_StructA;


#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efWanderXZ
#undef efKind11Wait
#undef efKind11Wait_Elem
#undef efKind11Wait_Struct
#undef efKind11Wait_StructC
#define D_801CD5E0 D_801CD5E0__efKind11Main_bfd69ad0
#define D_801CD728 D_801CD728__efKind11Main_bfd69ad0
#define efDestroyDobjs efDestroyDobjs__efKind11Main_bfd69ad0
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind11Main_bfd69ad0
#define efDestroy efDestroy__efKind11Main_bfd69ad0
#define efDestroy_StructInner efDestroy_StructInner__efKind11Main_bfd69ad0
#define efWanderXZ efWanderXZ__efKind11Main_bfd69ad0
#define efKind11Main_StructA efKind11Main_StructA__efKind11Main_bfd69ad0
#define efKind11Main_StructB efKind11Main_StructB__efKind11Main_bfd69ad0
#define efKind11Wait efKind11Wait__efKind11Main_bfd69ad0
#define efKind11Wait_Elem efKind11Wait_Elem__efKind11Main_bfd69ad0
#define efKind11Wait_Struct efKind11Wait_Struct__efKind11Main_bfd69ad0
#define efKind11Wait_StructC efKind11Wait_StructC__efKind11Main_bfd69ad0
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
void efWanderXZ(s32 arg0, s32 arg1, s32 arg2);
typedef struct efKind11Wait_Elem {
    u8 pad0[0x30];
    s32 unk30;
} efKind11Wait_Elem;
typedef struct efKind11Wait_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind11Wait_StructC;
typedef struct efKind11Wait_Struct {
    u8 pad0[0xC];
    efKind11Wait_StructC *unkC;
    u8 pad10[0x6C - 0x10];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x88 - 0x78];
    f32 unk88;
    u8 pad8C[0x92 - 0x8C];
    u16 unk92;
    u8 unk94;
} efKind11Wait_Struct;
void efKind11Wait(efKind11Wait_Struct *arg0, efKind11Wait_Elem **arg1);


typedef struct efKind11Main_StructP {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind11Main_StructP;

typedef struct efKind11Main_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind11Main_StructP *unk30;
} efKind11Main_StructB;

typedef struct efKind11Main_StructA {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[8];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind11Main_StructA;

void efKind11Main(efKind11Main_StructA *arg0, efKind11Main_StructB **arg1) {
    u8 n;
    s32 m;
    u16 i;
    s32 d;
    s32 offset;
    f32 t;
    efKind11Main_StructP *p;
    f32 v;
    f32 r;

    for (i = 0, m = n = arg0->unk94; i < m; i++) {
        offset = i * 10;
        if (offset > arg0->unk92) {
            continue;
        }
        arg1[i]->unk22 = 1;
        d = (s16)(arg0->unk92 - offset);
        p = arg1[i]->unk30;
        if (d <= 10) {
            t = (f32)((f64)(f32)d / 10.0);
            D_801CD5E0(arg0, p, t);
            D_801CD728(arg0, p, t);
            v = (f32)(((f64)arg0->unk60 + (1.0 - (f64)t)) - 1.0);
            p->unk20 = v;
            p->unk1C = v;
            p->unk18 = v;
        } else {
            efWanderXZ((s32)p, arg0->unk6C, arg0->unk74);
        }
        m = n = arg0->unk94;
    }
    r = (f32)(((f64)(f32)arg0->unk92 / 10.0) / (f64)(f32)n);
    if ((f64)r >= 1.0) {
        r = 1.0f;
    }
    D_801CD924(0x30, 0x80, 0xA0, r);
    if (arg0->unkC->unk4C & 0x8000) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
        return;
    }
    if (arg0->unk90 < arg0->unk92++) {
        arg0->unkC->unk4C = arg0->unkC->unk4C + 1;
        gobjSetMidProc(arg0, (s32)efKind11Wait);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efWanderXZ
#undef efKind11Main_StructA
#undef efKind11Main_StructB
#undef efKind11Wait
#undef efKind11Wait_Elem
#undef efKind11Wait_Struct
#undef efKind11Wait_StructC
#define D_801CD5E0 D_801CD5E0__efKind11Main
#define D_801CD728 D_801CD728__efKind11Main
#define efDestroyDobjs efDestroyDobjs__efKind11Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind11Main
#define efDestroy efDestroy__efKind11Main
#define efDestroy_StructInner efDestroy_StructInner__efKind11Main
#define efWanderXZ efWanderXZ__efKind11Main
#define efKind11Wait efKind11Wait__efKind11Main
#define efKind11Wait_Elem efKind11Wait_Elem__efKind11Main
#define efKind11Wait_Struct efKind11Wait_Struct__efKind11Main
#define efKind11Wait_StructC efKind11Wait_StructC__efKind11Main
#undef B_801CD5E0
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efWanderXZ
#undef efKind11Wait
#undef efKind11Wait_Elem
#undef efKind11Wait_Struct
#undef efKind11Wait_StructC

#define efWanderXZ efWanderXZ__efKind11Wait

typedef struct efKind11Wait_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind11Wait_StructC;
typedef struct efKind11Wait_Struct {
    u8 pad0[0xC];
    efKind11Wait_StructC *unkC;
    u8 pad10[0x6C - 0x10];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x88 - 0x78];
    f32 unk88;
    u8 pad8C[0x92 - 0x8C];
    u16 unk92;
    u8 unk94;
} efKind11Wait_Struct;
typedef struct efKind11Wait_Elem {
    u8 pad0[0x30];
    s32 unk30;
} efKind11Wait_Elem;
extern void efWanderXZ(s32, s32, s32);
extern void sndPlay(s32);
#define efKind11ShrinkOwner efKind11ShrinkOwner__decl2491
extern u8 efKind11ShrinkOwner[];
#define efKind11FadeOut efKind11FadeOut__decl2104
extern u8 efKind11FadeOut[];

void efKind11Wait(efKind11Wait_Struct *arg0, efKind11Wait_Elem **arg1) {
    u16 i;
    s32 v;

    for (i = 0; i < arg0->unk94; i++) {
        efWanderXZ(arg1[i]->unk30, arg0->unk6C, arg0->unk74);
    }
    v = arg0->unkC->unk4C;
    if (v & 0x8000) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
        return;
    }
    if (v >= 3) {
        arg0->unk92 = 0;
        if (arg0->unk88 == 1.0f) {
            sndPlay(0x10E);
            gobjSetMidProc(arg0, (s32)efKind11ShrinkOwner);
        } else {
            sndPlay(0x10F);
            gobjSetMidProc(arg0, (s32)efKind11FadeOut);
        }
    }
}
#undef efKind11ShrinkOwner
#undef efKind11FadeOut
#undef efWanderXZ



#define efDestroyDobjs efDestroyDobjs__efKind11ShrinkOwner
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind11ShrinkOwner
#define efDestroy efDestroy__efKind11ShrinkOwner
#define efDestroy_StructInner efDestroy_StructInner__efKind11ShrinkOwner
#define efDestroy_StructOuter efDestroy_StructOuter__efKind11ShrinkOwner
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);



typedef struct efKind11ShrinkOwner_StructVec {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[8];
    f32 sx, sy, sz;
} efKind11ShrinkOwner_StructVec;
typedef struct efKind11ShrinkOwner_StructEntry {
    u8 pad0[0x30];
    efKind11ShrinkOwner_StructVec *unk30;
} efKind11ShrinkOwner_StructEntry;
typedef struct efKind11ShrinkOwner_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[9];
    efKind11ShrinkOwner_StructVec *unk2C;
} efKind11ShrinkOwner_StructNode;
typedef struct efKind11ShrinkOwner_StructLink {
    u8 pad0[0x24];
    efKind11ShrinkOwner_StructNode *unk24;
} efKind11ShrinkOwner_StructLink;
typedef struct efKind11ShrinkOwner_StructInner {
    u8 pad0[0xC];
    efKind11ShrinkOwner_StructLink *unkC;
    u8 pad10[0x3C];
    u16 unk4C;
} efKind11ShrinkOwner_StructInner;
typedef struct efKind11ShrinkOwner_Struct {
    u8 pad0[0xC];
    efKind11ShrinkOwner_StructInner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x1A];
    u16 unk92;
    u8 unk94;
} efKind11ShrinkOwner_Struct;

void efKind11ShrinkOwner(efKind11ShrinkOwner_Struct *arg0, efKind11ShrinkOwner_StructEntry **arg1) {
    f32 scale;
    f32 value;
    u16 i;
    efKind11ShrinkOwner_StructVec *vec;

    scale = 1.0 - (f32)(u32)arg0->unk92 / 20.0;
    for (i = 0; i < arg0->unk94; i++) {
        vec = arg1[i]->unk30;
        vec->x = arg0->unk6C;
        vec->z = arg0->unk74;
        value = scale * 0.2;
        vec->sx = value;
        vec->sy = value;
        vec->sz = value;
    }
    value = scale * 0.01;
    vec = arg0->unkC->unkC->unk24->unk2C;
    vec->sx = vec->sz = value;
    if ((arg0->unkC->unk4C & 0x8000) || arg0->unk92++ >= 21) {
        arg0->unkC->unkC->unk24->unk22 = 0;
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}

#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter

#define D_801CD5E0 D_801CD5E0__efKind11FadeOut
#define D_801CD728 D_801CD728__efKind11FadeOut
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind11FadeOut
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;

extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(u8 *, u8 *, f32);

typedef struct efKind11FadeOut_StructConfig {
    u8 pad[0x4C];
    u16 flags;
} efKind11FadeOut_StructConfig;
typedef struct efKind11FadeOut_Struct {
    u8 pad0[0xC];
    efKind11FadeOut_StructConfig *config;
    u8 pad10[0x50];
    f32 value;
    u8 pad64[0x2E];
    u16 timer;
    u8 count;
} efKind11FadeOut_Struct;
typedef struct efKind11FadeOut_StructData {
    u8 pad[0x18];
    f32 x, y, z;
} efKind11FadeOut_StructData;
typedef struct efKind11FadeOut_StructEntry {
    u8 pad[0x22];
    u8 active;
    u8 pad23[0xD];
    efKind11FadeOut_StructData *data;
} efKind11FadeOut_StructEntry;

#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs_Struct
#define D_801CD5E0 D_801CD5E0__efKind11FadeOut_ca25956c
#define D_801CD728 D_801CD728__efKind11FadeOut_ca25956c
#define efDestroyDobjs efDestroyDobjs__efKind11FadeOut_ca25956c
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind11FadeOut_ca25956c
#define efDestroy efDestroy__efKind11FadeOut_ca25956c
#define efKind11FadeOut_Struct efKind11FadeOut_Struct__efKind11FadeOut_ca25956c
#define efKind11FadeOut_StructConfig efKind11FadeOut_StructConfig__efKind11FadeOut_ca25956c
#define efKind11FadeOut_StructData efKind11FadeOut_StructData__efKind11FadeOut_ca25956c
#define efKind11FadeOut_StructEntry efKind11FadeOut_StructEntry__efKind11FadeOut_ca25956c
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);

typedef struct efKind11FadeOut_StructConfig {
    u8 pad[0x4C];
    u16 flags;
} efKind11FadeOut_StructConfig;
typedef struct efKind11FadeOut_Struct {
    u8 pad0[0xC];
    efKind11FadeOut_StructConfig *config;
    u8 pad10[0x50];
    f32 value;
    u8 pad64[0x2E];
    u16 timer;
    u8 count;
} efKind11FadeOut_Struct;
typedef struct efKind11FadeOut_StructData {
    u8 pad[0x18];
    f32 x, y, z;
} efKind11FadeOut_StructData;
typedef struct efKind11FadeOut_StructEntry {
    u8 pad[0x22];
    u8 active;
    u8 pad23[0xD];
    efKind11FadeOut_StructData *data;
} efKind11FadeOut_StructEntry;

void efKind11FadeOut(efKind11FadeOut_Struct *arg0, efKind11FadeOut_StructEntry **arg1) {
    f32 fade;
    f32 value;
    f64 fadeD;
    f64 inverse;
    s32 i;
    u32 timer;
    efKind11FadeOut_StructEntry **entry;
    efKind11FadeOut_StructData *data;

    fade = 1.0 - ((f64) (f32) (u32) arg0->timer / 20.0);
    i = 0;
    entry = arg1;
    if (arg0->count > 0) {
        fadeD = fade;
        inverse = 1.0 - fadeD;
        do {
            data = (*entry)->data;
            D_801CD5E0(arg0, data, fade);
            D_801CD728(arg0, data, fade);
            value = ((f64) arg0->value + inverse) - 1.0;
            data->x = data->y = data->z = value;
            if (fadeD <= 0.0) {
                (*entry)->active = 0;
            }
            i++;
            entry++;
        } while (i < arg0->count);
    }
    D_801CD924(0x30, 0x80, 0xA0, fade);
    timer = (s32) arg0->timer++ >= 0x15;
    if (timer || (arg0->config->flags & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *) arg0, (s32 *) arg1);
        gobjSetMidProc(arg0, (s32) efDestroy);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind11FadeOut_Struct
#undef efKind11FadeOut_StructConfig
#undef efKind11FadeOut_StructData
#undef efKind11FadeOut_StructEntry
#define D_801CD5E0 D_801CD5E0__efKind11FadeOut
#define D_801CD728 D_801CD728__efKind11FadeOut
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind11FadeOut
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs_Struct

#define efKind12Main efKind12Main__efKind12Init
void efKind12Main();
typedef struct efKind12Init_StructA { u8 pad0[0x30]; u8 *unk30; } efKind12Init_StructA;
typedef struct efKind12Init_StructB { u8 pad0[0x94]; u8 unk94; } efKind12Init_StructB;
typedef struct efKind12Init_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } efKind12Init_StructC;

void efKind12Init(efKind12Init_StructB *arg0, efKind12Init_StructA **arg1) {
    f32 spd;
    efKind12Init_StructC *s0;
    s16 ang;
    u8 sp5D;
    s32 i;

    sp5D = 0;
    if (efSetupDobjs(arg0, (s8 *)&sp5D) != 0) {
        gobjSetMidProc(arg0, (s32)efDestroy);
        return;
    }
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            spd = (f32)((f64)(f32)randInt(0x14) / 20.0 + 4.0);
            ang = randInt(0x2000);
            s0 = (efKind12Init_StructC *)arg1[i]->unk30;
            s0->unk8 += (f64)(f32)randInt(0xB4) / 10.0;
            s0->unk4 += spd * func_8001EB64(ang);
            s0->unkC += spd * func_8001EAD0(ang);
            i = (i + 1) & 0xFF;
        } while (i < arg0->unk94);
    }
    gobjSetMidProc(arg0, (s32)efKind12Main);
}
#undef efKind12Main


typedef struct efKind12Main_Inner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind12Main_Inner;

typedef struct efKind12Main_Obj {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind12Main_Obj;

typedef struct efKind12Main_Struct {
    u8 pad0[0xC];
    efKind12Main_Inner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind12Main_Struct;

#define func_801CD878 func_801CD878__efKind12Main
#define efDestroyDobjs efDestroyDobjs__efKind12Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind12Main
#define efDestroy efDestroy__efKind12Main
#define efKind12Main_Inner efKind12Main_Inner__efKind12Main
#define efKind12Main_Obj efKind12Main_Obj__efKind12Main
#define efKind12Main_Struct efKind12Main_Struct__efKind12Main
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind12Main_Inner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind12Main_Inner;

typedef struct efKind12Main_Obj {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind12Main_Obj;

typedef struct efKind12Main_Struct {
    u8 pad0[0xC];
    efKind12Main_Inner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind12Main_Struct;

void efKind12Main(efKind12Main_Struct *arg0, s32 **arg1) {
    s32 i;
    efKind12Main_Obj *o;
    f64 k1;
    f32 x;
    f32 z;

    func_801CD878(arg0, arg1);
    i = 0;
    if (arg0->unk94 > 0) {
        k1 = 0.1;
        do {
            o = *(efKind12Main_Obj **)((u8 *)arg1[i] + 0x30);
            i = (i + 1) & 0xFF;
            x = o->unk4;
            z = o->unkC;
            goto l;
        l:
            o->unk4 = x + (x - arg0->unk6C) * k1;
            o->unkC = z + (z - arg0->unk74) * k1;
            o->unk20 = o->unk20 * 0.9;
            o->unk1C = o->unk20;
            goto m;
        m:
            o->unk18 = o->unk20;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ ||(arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)&efDestroy);
    }
}
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind12Main_Inner
#undef efKind12Main_Obj
#undef efKind12Main_Struct


typedef struct efKind27Init_StructInner {
    u8 pad0[0x80];
    f32 unk80;
    f32 unk84;
    f32 unk88;
} efKind27Init_StructInner;

typedef struct efKind27Init_Struct {
    u8 pad0[0xC];
    efKind27Init_StructInner *unkC;
    u8 pad10[0x54 - 0x10];
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 pad60[0x94 - 0x60];
    u8 unk94;
} efKind27Init_Struct;

extern void efKind27Main();

void efKind27Init(efKind27Init_Struct *arg0, s32 arg1) {
    s8 sp1F;
    efKind27Init_StructInner *temp_v0;

    sp1F = 0;
    temp_v0 = arg0->unkC;
    arg0->unk54 = temp_v0->unk80;
    arg0->unk58 = temp_v0->unk84;
    arg0->unk5C = temp_v0->unk88;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind27Main);
    }
}

#define D_8008DA88 D_8008DA88__efKind27Main
#define D_801CD5E0 D_801CD5E0__efKind27Main
#define D_801CD728 D_801CD728__efKind27Main
#define gobjCollectDobjs gobjCollectDobjs__efKind27Main
#define func_8002FC20 func_8002FC20__efKind27Main
#define func_8013A334 func_8013A334__efKind27Main
#define func_801CE1C8_StructA func_801CE1C8_StructA__efKind27Main
#define func_801CE330 func_801CE330__efKind27Main
#define efDestroyDobjs efDestroyDobjs__efKind27Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind27Main
#define efDestroy efDestroy__efKind27Main
#define efKind27WaitChildren efKind27WaitChildren__efKind27Main
#define efKind27WaitChildren_StructInner efKind27WaitChildren_StructInner__efKind27Main
#define efKind27WaitChildren_StructOuter efKind27WaitChildren_StructOuter__efKind27Main
#define efKind34Init_StructObj efKind34Init_StructObj__efKind27Main
#define efKind34Init_StructPos efKind34Init_StructPos__efKind27Main
typedef struct efKind34Init_StructPos {
    u8 pad[4];
    f32 x, y, z;
} efKind34Init_StructPos;
typedef struct efKind34Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Init_StructPos *unk30;
} efKind34Init_StructObj;
extern struct efKind34Init_StructObj *D_8008DA88[];
extern s32 gobjCollectDobjs(void *);
extern void D_801CD5E0(void *, void *, f32);
#define efLerpColor D_801CD5E0
extern void D_801CD728(u8 *, u8 *, f32);
#define efLerpColor2 D_801CD728
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind27WaitChildren_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind27WaitChildren_StructInner;
typedef struct efKind27WaitChildren_StructOuter {
    u8 pad0[0xC];
    efKind27WaitChildren_StructInner *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
} efKind27WaitChildren_StructOuter;
void efKind27WaitChildren(efKind27WaitChildren_StructOuter *arg0, s32 *arg1);


typedef struct efKind27Main_StructIn {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x7C - 0x4E];
    u8 unk7C;
    u8 unk7D;
    u8 pad7E[0x90 - 0x7E];
    struct efKind27Main_Target *unk90;
} efKind27Main_StructIn;
typedef struct efKind27Main_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind27Main_Vec;
typedef struct efKind27Main_Elem {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    efKind27Main_Vec *unk30;
} efKind27Main_Elem;
typedef struct efKind27Main_Struct {
    u8 pad0[0xC];
    efKind27Main_StructIn *unkC;
    u8 pad10[0x54 - 0x10];
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 pad60[0x78 - 0x60];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x92 - 0x7B];
    u16 unk92;
    u8 unk94;
} efKind27Main_Struct;
extern f32 func_8002FC20(f32);
extern void *func_8013A334(void *, void *, void *, u16);

extern int abs(int);

#undef D_8008DA88
#undef D_801CD5E0
#undef D_801CD728
#undef gobjCollectDobjs
#undef func_8002FC20
#undef func_8013A334
#undef efLerpColor
#undef efLerpColor2
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind27WaitChildren
#undef efKind27WaitChildren_StructInner
#undef efKind27WaitChildren_StructOuter
#define D_801CD5E0 D_801CD5E0__efKind27Main_56c26b9b
#define D_801CD728 D_801CD728__efKind27Main_56c26b9b
#define gobjCollectDobjs gobjCollectDobjs__efKind27Main_56c26b9b
#define func_8002FC20 func_8002FC20__efKind27Main_56c26b9b
#define func_8013A334 func_8013A334__efKind27Main_56c26b9b
#define func_801CE1C8_StructA func_801CE1C8_StructA__efKind27Main_56c26b9b
#define func_801CE330 func_801CE330__efKind27Main_56c26b9b
#define efDestroyDobjs efDestroyDobjs__efKind27Main_56c26b9b
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind27Main_56c26b9b
#define efDestroy efDestroy__efKind27Main_56c26b9b
#define efKind27Main_Elem efKind27Main_Elem__efKind27Main_56c26b9b
#define efKind27Main_Struct efKind27Main_Struct__efKind27Main_56c26b9b
#define efKind27Main_StructIn efKind27Main_StructIn__efKind27Main_56c26b9b
#define efKind27Main_Vec efKind27Main_Vec__efKind27Main_56c26b9b
#define efKind27WaitChildren efKind27WaitChildren__efKind27Main_56c26b9b
#define efKind27WaitChildren_StructInner efKind27WaitChildren_StructInner__efKind27Main_56c26b9b
#define efKind27WaitChildren_StructOuter efKind27WaitChildren_StructOuter__efKind27Main_56c26b9b
extern s32 gobjCollectDobjs(void *);
extern f32 func_8002FC20(f32);
extern void *func_8013A334(void *, void *, void *, u16);
extern void D_801CD5E0(void *, void *, f32);
#define efLerpColor D_801CD5E0
extern void D_801CD728(void *, void *, f32);
#define efLerpColor2 D_801CD728
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind27WaitChildren_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind27WaitChildren_StructInner;
typedef struct efKind27WaitChildren_StructOuter {
    u8 pad0[0xC];
    efKind27WaitChildren_StructInner *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
} efKind27WaitChildren_StructOuter;
void efKind27WaitChildren(efKind27WaitChildren_StructOuter *arg0, s32 *arg1);

typedef struct efKind27Main_StructIn {
    u8 pad0[0x4C]; u16 unk4C; u8 pad4E[0x2E]; u8 unk7C, unk7D;
    u8 pad7E[0x12]; struct efKind27Main_Target *unk90;
} efKind27Main_StructIn;
typedef struct efKind27Main_Vec {
    u8 pad0[4]; f32 unk4, unk8, unkC;
} efKind27Main_Vec;
typedef struct efKind27Main_Target {
    u8 pad0[0x5C]; efKind27Main_Vec *unk5C;
} efKind27Main_Target;
typedef struct efKind27Main_Elem {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; efKind27Main_Vec *unk30;
} efKind27Main_Elem;
typedef struct efKind27Main_Struct {
    u8 pad0[0xC]; efKind27Main_StructIn *unkC; u8 pad10[0x44];
    f32 unk54, unk58, unk5C; u8 pad60[0x18]; u8 unk78, unk79, unk7A;
    u8 pad7B[0x17]; u16 unk92; u8 unk94;
} efKind27Main_Struct;

void efKind27Main(efKind27Main_Struct *arg0, efKind27Main_Elem **arg1) {
    f32 fs0, fs1, fs2, fv0, k, blend;
    s32 i;
    s32 m;
    efKind27Main_Elem **p;
    efKind27Main_Vec *s0;
    f32 sp[3];
    f32 distanceSquared;

    if (arg0->unkC->unk7C != 0) {
        s0 = arg0->unkC->unk90->unk5C;
        gobjCollectDobjs(arg0->unkC->unk90);
        func_8013A334(sp, (s32)D_8008DA88, s0, 0x1A);
        arg0->unk54 = sp[0];
        arg0->unk58 = sp[1];
        arg0->unk5C = sp[2];
        gobjCollectDobjs(arg0);
    }
    i = 0;
    p = arg1;
    if (arg0->unk94 > 0) {
        k = 0.100000001f;
        do {
            s0 = (*p)->unk30;
            m = arg0->unk92 % 9;
            blend = (f32)((f64)(f32)((m - 4) < 0 ? -(m - 4) : (m - 4)) * 0.25);
            efLerpColor(arg0, s0, blend);
            efLerpColor2(arg0, s0, blend);
            fs0 = arg0->unk54 - s0->unk4;
            fs1 = arg0->unk58 - s0->unk8;
            fs2 = arg0->unk5C - s0->unkC;
            distanceSquared = fs0 * fs0 + fs1 * fs1 + fs2 * fs2;
            fv0 = func_8002FC20(distanceSquared);
            if (fv0 < 5.0f) {
                arg0->unkC->unk7D = 1;
                (*p)->unk22 = 0;
                s0->unk4 = arg0->unk54;
                s0->unk8 = arg0->unk58;
                s0->unkC = arg0->unk5C;
            } else {
                s0->unk4 = s0->unk4 + 5.0f * fs0 / fv0;
                s0->unk8 = s0->unk8 + 5.0f * fs1 / fv0;
                s0->unkC = s0->unkC + 5.0f * fs2 / fv0;
            }
            if ((arg0->unk92++ % 2) == 1) {
                func_801CE330((void *)arg0, 0x1C, s0->unk4, s0->unk8, s0->unkC, arg0->unk78, arg0->unk79, arg0->unk7A, 0x80, arg0->unk78, arg0->unk79, arg0->unk7A, 0, 1, 0x18, k, 5);
            }
            i++;
            p++;
        } while (i < arg0->unk94);
    }
    if (arg0->unkC->unk4C & 0x8000) {
        arg0->unkC->unk7D = 1;
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)&efDestroy);
        return;
    }
    if (arg0->unkC->unk7D != 0) {
        gobjSetMidProc(arg0, (s32)&efKind27WaitChildren);
    }
}
#undef efLerpColor
#undef efLerpColor2
#undef D_801CD5E0
#undef D_801CD728
#undef gobjCollectDobjs
#undef func_8002FC20
#undef func_8013A334
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind27Main_Elem
#undef efKind27Main_Struct
#undef efKind27Main_StructIn
#undef efKind27Main_Vec
#undef efKind27WaitChildren
#undef efKind27WaitChildren_StructInner
#undef efKind27WaitChildren_StructOuter
#define D_8008DA88 D_8008DA88__efKind27Main
#define D_801CD5E0 D_801CD5E0__efKind27Main
#define D_801CD728 D_801CD728__efKind27Main
#define gobjCollectDobjs gobjCollectDobjs__efKind27Main
#define func_8002FC20 func_8002FC20__efKind27Main
#define func_8013A334 func_8013A334__efKind27Main
#define func_801CE1C8_StructA func_801CE1C8_StructA__efKind27Main
#define func_801CE330 func_801CE330__efKind27Main
#define efDestroyDobjs efDestroyDobjs__efKind27Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind27Main
#define efDestroy efDestroy__efKind27Main
#define efKind27WaitChildren efKind27WaitChildren__efKind27Main
#define efKind27WaitChildren_StructInner efKind27WaitChildren_StructInner__efKind27Main
#define efKind27WaitChildren_StructOuter efKind27WaitChildren_StructOuter__efKind27Main
#undef D_8008DA88
#undef D_801CD5E0
#undef D_801CD728
#undef gobjCollectDobjs
#undef func_8002FC20
#undef func_8013A334
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind27WaitChildren
#undef efKind27WaitChildren_StructInner
#undef efKind27WaitChildren_StructOuter
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos


typedef struct efKind27WaitChildren_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind27WaitChildren_StructInner;

typedef struct efKind27WaitChildren_StructOuter {
    u8 pad0[0xC];
    efKind27WaitChildren_StructInner *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
} efKind27WaitChildren_StructOuter;

void efKind27WaitChildren(efKind27WaitChildren_StructOuter *arg0, s32 *arg1) {
    if (!(arg0->unkC->unk4C & 0x8000)) {
        if ((s32) arg0->unk4C < (s32) arg0->unk4E) {
            return;
        }
    }
    efDestroyDobjs((efDestroyDobjs_Struct *) arg0, arg1);
    gobjSetMidProc(arg0, (s32) efDestroy);
}

#define efKind06Main efKind06Main__efKind28Init

typedef struct efKind28Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind28Init_Struct;

extern void efKind06Main();

void efKind28Init(efKind28Init_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind06Main);
    }
}
#undef efKind06Main

#define efSetupDobjs efSetupDobjs__efKind30Init
#define efKind18Main efKind18Main__efKind30Init
extern s32 efSetupDobjs(void *, s8 *);
void efKind18Main(struct efKind18Main_Struct *arg0, s32 *arg1);

typedef struct efKind30Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind30Init_Struct;


void efKind30Init(efKind30Init_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind18Main);
    }
}
#undef efSetupDobjs
#undef efKind18Main

#define gHumanoidParents gHumanoidParents__efRandomBonePoint
#define D_801E1448 D_801E1448__efRandomBonePoint
#define func_8013A334 func_8013A334__efRandomBonePoint
typedef struct efRandomBonePoint_T { u16 h[5]; } efRandomBonePoint_T;
extern void *func_8013A334(void *, void *, void *, u16);
extern u16 gHumanoidParents[];
extern efRandomBonePoint_T D_801E1448;
typedef struct efRandomBonePoint_Arg1 {
    u8 pad0[0x5C];
    u8 *unk5C;
} efRandomBonePoint_Arg1;
Vec3f efRandomBonePoint(efRandomBonePoint_Arg1 *arg1, s32 arg2) {
    u8 *sp44;
    Vec3f a;
    Vec3f b;
    u16 v;
    u16 w;
    sp44 = arg1->unk5C;
    v = randInt(*(u16 *)(sp44 + 0xC));
    if (v < 2) {
        efRandomBonePoint_T t;
        t = D_801E1448;
        v = t.h[randInt(5)];
    }
    w = gHumanoidParents[v];
    func_8013A334(&a.x, arg2, sp44, v);
    func_8013A334(&b.x, arg2, sp44, w);
    a.x += (b.x - a.x) * randInt(100) / 100.0;
    a.y += (b.y - a.y) * randInt(100) / 100.0;
    a.z += (b.z - a.z) * randInt(100) / 100.0;
    return a;
}
#undef gHumanoidParents
#undef D_801E1448
#undef func_8013A334

#define D_8008DA88 D_8008DA88__efKind33Init

extern void efKind33Main();
struct efKind34Init_StructObj;
#define efRandomBonePoint efRandomBonePoint__decl3257
extern void efRandomBonePoint(f32 *, void *, struct efKind34Init_StructObj **);
extern struct efKind34Init_StructObj *D_8008DA88[];

typedef struct efKind33Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    void *unk30;
} efKind33Init_StructObj;

typedef struct efKind33Init_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x17];
    u8 unk3B;
} efKind33Init_StructB;

typedef struct efKind33Init_StructA {
    u8 pad[0xC];
    void *unkC;
} efKind33Init_StructA;

typedef struct efKind33Init_Struct {
    u8 pad0[0xC];
    efKind33Init_StructA *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x30];
    u8 unk94;
} efKind33Init_Struct;

extern s32 gobjCollectDobjs(void *);
void efKind33Init(efKind33Init_Struct *arg0, s32 arg1) {
    void *s6;
    efKind33Init_StructB *s0;
    f32 sp5C[3];
    s8 sp5B;
    u8 i;

    s6 = arg0->unkC->unkC;
    sp5B = 0;
    if (efSetupDobjs(arg0, &sp5B) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                gobjCollectDobjs(s6);
                efRandomBonePoint(sp5C, s6, D_8008DA88);
                gobjCollectDobjs(arg0);
                s0 = ((efKind33Init_StructObj *)D_8008DA88[i])->unk30;
                s0->unk4 = sp5C[0];
                s0->unk8 = sp5C[1];
                s0->unkC = sp5C[2];
                s0->unk18 = s0->unk1C = s0->unk20 = (((f64)randInt(0xA) + 5.0) * arg0->unk60) / 10.0;
                s0->unk3B = randInt(8);
                if (i >= 2) {
                    ((efKind33Init_StructObj *)D_8008DA88[i])->unk22 = 0;
                }
                i++;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind33Main);
    }
}
#undef efRandomBonePoint
#undef D_8008DA88

#define D_801D3060 D_801D3060__efKind33Main
#define gobjCollectDobjs gobjCollectDobjs__efKind33Main
#define func_801CD878 func_801CD878__efKind33Main
#define efDestroyDobjs efDestroyDobjs__efKind33Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind33Main
#define efDestroy efDestroy__efKind33Main
#define efDestroy_StructInner efDestroy_StructInner__efKind33Main
#define efDestroy_StructOuter efDestroy_StructOuter__efKind33Main
extern s32 gobjCollectDobjs(void *);
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);


typedef struct efKind33Main_StructC {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} efKind33Main_StructC;

typedef struct efKind33Main_StructA {
    u8 pad0[0xC];
    efKind33Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind33Main_StructA;

typedef struct efKind33Main_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
} efKind33Main_StructE;

typedef struct efKind33Main_StructD {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind33Main_StructE *unk30;
} efKind33Main_StructD;


#undef D_801D3060
#undef gobjCollectDobjs
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#define D_801D3060 D_801D3060__efKind33Main_41ca2879
#define gobjCollectDobjs gobjCollectDobjs__efKind33Main_41ca2879
#define func_801CD878 func_801CD878__efKind33Main_41ca2879
#define efDestroyDobjs efDestroyDobjs__efKind33Main_41ca2879
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind33Main_41ca2879
#define efDestroy efDestroy__efKind33Main_41ca2879
#define efKind33Main_StructA efKind33Main_StructA__efKind33Main_41ca2879
#define efKind33Main_StructC efKind33Main_StructC__efKind33Main_41ca2879
#define efKind33Main_StructD efKind33Main_StructD__efKind33Main_41ca2879
#define efKind33Main_StructE efKind33Main_StructE__efKind33Main_41ca2879
extern s32 gobjCollectDobjs(void *);
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();

extern void D_801D3060(f32 *, void *, void *);

typedef struct efKind33Main_StructC {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} efKind33Main_StructC;
typedef struct efKind33Main_StructA {
    u8 pad0[0xC];
    efKind33Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind33Main_StructA;
typedef struct efKind33Main_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
} efKind33Main_StructE;
typedef struct efKind33Main_StructD {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind33Main_StructE *unk30;
} efKind33Main_StructD;

void efKind33Main(efKind33Main_StructA *arg0, efKind33Main_StructD **arg1) {
    void *s6;
    efKind33Main_StructE *s0;
    f32 sp7C[3];
    s32 i;
    u8 m;

    s6 = arg0->unkC->unkC;
    func_8012D7A8();
    func_801CD878(arg0, (void **)arg1);
    if (arg0->unkC->unk3E == 1) {
        arg0->unk92 = 1;
    }
    for (i = 0; i < arg0->unk94; i++) {
        efKind33Main_StructD *d;
        m = (arg0->unk92 + i / 2) % 20;
        d = arg1[i];
        s0 = d->unk30;
        if (m == 0) {
            d->unk22 = 1;
            gobjCollectDobjs(s6);
            D_801D3060(sp7C, s6, D_8008DA88);
            gobjCollectDobjs(arg0);
            ((f32 *)s0)[1] = sp7C[0];
            ((f32 *)s0)[2] = sp7C[1];
            ((f32 *)s0)[3] = sp7C[2];
        }
        if (m < 10) {
            f64 t = (u32)m / 20.0;
            f32 scale = arg0->unk60 * 0.5 * (1.0 + t);
            s0->unk20 = scale;
            s0->unk1C = scale;
            s0->unk18 = scale;
        }
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef D_801D3060
#undef gobjCollectDobjs
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind33Main_StructA
#undef efKind33Main_StructC
#undef efKind33Main_StructD
#undef efKind33Main_StructE
#define D_801D3060 D_801D3060__efKind33Main
#define gobjCollectDobjs gobjCollectDobjs__efKind33Main
#define func_801CD878 func_801CD878__efKind33Main
#define efDestroyDobjs efDestroyDobjs__efKind33Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind33Main
#define efDestroy efDestroy__efKind33Main
#undef D_801D3060
#undef gobjCollectDobjs
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter

#define D_8008DA88 D_8008DA88__efKind34Init
#define efRandomBonePoint efRandomBonePoint__efKind34Init

typedef struct efKind34Init_StructPos {
    u8 pad[4];
    f32 x, y, z;
} efKind34Init_StructPos;
typedef struct efKind34Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Init_StructPos *unk30;
} efKind34Init_StructObj;
typedef struct efKind34Init_StructInner {
    u8 pad[0xC];
    void *unkC;
} efKind34Init_StructInner;
typedef struct efKind34Init_Struct {
    u8 pad0[0xC];
    efKind34Init_StructInner *unkC;
    u8 pad10[0x84];
    u8 unk94;
} efKind34Init_Struct;

extern s32 gobjCollectDobjs(void *);
extern void efRandomBonePoint(f32 *, void *, efKind34Init_StructObj **);
extern void efKind34Main();
extern efKind34Init_StructObj *D_8008DA88[];

void efKind34Init(efKind34Init_Struct *arg0, s32 arg1) {
    s32 i;
    void *inner;
    struct { f32 x, y, z; } pos;
    s8 flag;
    efKind34Init_StructPos *dest;

    inner = arg0->unkC->unkC;
    flag = 0;
    if (efSetupDobjs(arg0, &flag) == 0) {

        i = 0;
        arg1 = 0;
        if ((s32)arg0->unk94 > 0) {
            do {
                gobjCollectDobjs(inner);
                efRandomBonePoint(&pos.x, inner, D_8008DA88);
                gobjCollectDobjs(arg0);
                dest = D_8008DA88[i]->unk30;
                dest->x = pos.x;
                dest->y = pos.y;
                dest->z = pos.z;
                if (arg1 >= 2) {
                    D_8008DA88[i]->unk22 = 0;
                }
                i = (i + 1) & 0xFF;
                arg1 = i;
            } while (i < (s32)arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind34Main);
    }
}
#undef D_8008DA88
#undef efRandomBonePoint

#define func_801CD878 func_801CD878__efKind34Main
#define efDestroyDobjs efDestroyDobjs__efKind34Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind34Main
#define efDestroy efDestroy__efKind34Main
#define efDestroy_StructInner efDestroy_StructInner__efKind34Main
#define efDestroy_StructOuter efDestroy_StructOuter__efKind34Main
#define efRandomBonePoint efRandomBonePoint__efKind34Main
#define efKind34Init_StructObj efKind34Init_StructObj__efKind34Main
#define efKind34Init_StructPos efKind34Init_StructPos__efKind34Main
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);
typedef struct efKind34Init_StructPos {
    u8 pad[4];
    f32 x, y, z;
} efKind34Init_StructPos;
typedef struct efKind34Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Init_StructPos *unk30;
} efKind34Init_StructObj;


typedef struct efKind34Main_StructInner {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} efKind34Main_StructInner;
typedef struct efKind34Main_Struct {
    u8 pad0[0xC];
    efKind34Main_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind34Main_Struct;
typedef struct efKind34Main_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[4];
    s16 angle;
} efKind34Main_StructPos;
typedef struct efKind34Main_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Main_StructPos *unk30;
} efKind34Main_StructObj;

#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efRandomBonePoint
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos
#define func_801CD878 func_801CD878__efKind34Main_ffb99b48
#define efDestroyDobjs efDestroyDobjs__efKind34Main_ffb99b48
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind34Main_ffb99b48
#define efDestroy efDestroy__efKind34Main_ffb99b48
#define efRandomBonePoint efRandomBonePoint__efKind34Main_ffb99b48
#define efKind34Init_StructObj efKind34Init_StructObj__efKind34Main_ffb99b48
#define efKind34Init_StructPos efKind34Init_StructPos__efKind34Main_ffb99b48
#define efKind34Main_Struct efKind34Main_Struct__efKind34Main_ffb99b48
#define efKind34Main_StructInner efKind34Main_StructInner__efKind34Main_ffb99b48
#define efKind34Main_StructObj efKind34Main_StructObj__efKind34Main_ffb99b48
#define efKind34Main_StructPos efKind34Main_StructPos__efKind34Main_ffb99b48
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind34Init_StructPos {
    u8 pad[4];
    f32 x, y, z;
} efKind34Init_StructPos;
typedef struct efKind34Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Init_StructPos *unk30;
} efKind34Init_StructObj;
extern void efRandomBonePoint(f32 *, void *, struct efKind34Init_StructObj **);

typedef struct efKind34Main_StructInner {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} efKind34Main_StructInner;
typedef struct efKind34Main_Struct {
    u8 pad0[0xC];
    efKind34Main_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind34Main_Struct;
typedef struct efKind34Main_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[4];
    s16 angle;
} efKind34Main_StructPos;
typedef struct efKind34Main_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Main_StructPos *unk30;
} efKind34Main_StructObj;

void efKind34Main(efKind34Main_Struct *arg0, efKind34Main_StructObj **arg1) {
    f64 scale;
    f32 pos[3];
    s32 pad;
    u8 i;
    efKind34Main_StructObj *obj;
    efKind34Main_StructPos *p;
    void *parent;

    scale = 0.1;
    parent = arg0->unkC->unkC;
    func_801CD878(arg0, (void **)arg1);
    if (arg0->unkC->unk3E == 1) {
        arg0->unk92 = 1;
    }
    for (i = 0; i < arg0->unk94; i++) {
        pad = (u8)((arg0->unk92 + i / 2) % 20);
        obj = arg1[i];
        p = obj->unk30;
        if (pad == 0) {
            obj->unk22 = 1;
            gobjCollectDobjs(parent);
            efRandomBonePoint(pos, parent, (struct efKind34Init_StructObj **)D_8008DA88);
            gobjCollectDobjs(arg0);
            p->x = pos[0];
            p->y = pos[1];
            p->z = pos[2];
        }
        p->y += 1.0 - (f32)(u32)arg0->unk92 * scale;
        p->angle += 4096.0 * ((i - arg0->unk94 / 2) - 0.5);
        p->angle &= 0x1FFF;
    }
    if (arg0->unk90 < arg0->unk92++ ||(arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efRandomBonePoint
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos
#undef efKind34Main_Struct
#undef efKind34Main_StructInner
#undef efKind34Main_StructObj
#undef efKind34Main_StructPos
#define func_801CD878 func_801CD878__efKind34Main
#define efDestroyDobjs efDestroyDobjs__efKind34Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind34Main
#define efDestroy efDestroy__efKind34Main
#define efRandomBonePoint efRandomBonePoint__efKind34Main
#define efKind34Init_StructObj efKind34Init_StructObj__efKind34Main
#define efKind34Init_StructPos efKind34Init_StructPos__efKind34Main
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter
#undef efRandomBonePoint
#undef efKind34Init_StructObj
#undef efKind34Init_StructPos

#define efKind36Main efKind36Main__efKind36Init

typedef struct efKind36Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind36Init_Struct;

extern void efKind36Main();

void efKind36Init(efKind36Init_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind36Main);
    }
}
#undef efKind36Main


typedef struct efKind36Main_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} efKind36Main_Struct2;
typedef struct efKind36Main_Struct1 {
    u8 pad0[0x30];
    efKind36Main_Struct2 *unk30;
} efKind36Main_Struct1;
typedef struct efKind36Main_Struct0 {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x6B];
    u8 unk7B;
    u8 pad7C[0x14];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind36Main_Struct0;

void efKind36Main(efKind36Main_Struct0 *arg0, efKind36Main_Struct1 **arg1) {
    s32 i;
    f64 t;
    f64 d;
    s32 c;
    efKind36Main_Struct2 *o;

    func_801CD878(arg0, (void **)arg1);
    i = 0;
    if (arg0->unk94 > 0) do {
        o = arg1[i]->unk30;
        d = (2.0 * (f64)(f32)(u32)arg0->unk92) / (f64)(u32)arg0->unk90;
        if (d < 1.0) {
            t = -(d - 1.0);
        } else {
            t = d - 1.0;
        }
        o->unk4B = (u32)((1.0 - t) * (f64)(u32)arg0->unk7B);
        i = (i + 1) & 0xFF;
    } while (i < arg0->unk94);
    {
        i = arg0->unk92;
        c = arg0->unk90 < i;
        arg0->unk92 = i + 1;
        if (c || (((u16 *)arg0->unkC)[0x4C / 2] & 0x8000)) {
            efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}


typedef struct efKind38PlaceDobj_StructA {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad64[8];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind38PlaceDobj_StructA;

typedef struct efKind38PlaceDobj_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind38PlaceDobj_StructB;

void efKind38PlaceDobj(efKind38PlaceDobj_StructA *arg0, efKind38PlaceDobj_StructB *arg1) {
    f32 t;

    arg1->unk8 = (f32) (((f64) randInt(0xC8) / 10.0) + (f64) arg0->unk70);
    arg1->unk4 = (f32) ((((f64) randInt(0x64) - 50.5) / 10.0) + (f64) arg0->unk6C);
    arg1->unkC = (f32) ((((f64) randInt(0x64) - 50.5) / 10.0) + (f64) arg0->unk74);
    arg1->unk10 = randInt(0x2000);
    arg1->unk12 = randInt(0x2000);
    arg1->unk14 = randInt(0x2000);
    t = (f32) ((f64) ((f32) (randInt(0x32) + 0x32) * arg0->unk60) / 100.0);
    arg1->unk20 = t;
    arg1->unk1C = t;
    arg1->unk18 = t;
}


typedef struct efKind38Init_StructInner {
    u8 pad[0x30];
    efRandomizePosHigh_Struct *unk30;
} efKind38Init_StructInner;

typedef struct efKind38Init_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} efKind38Init_StructOuter;

extern void efKind38Main();

void efKind38Init(efKind38Init_StructOuter *arg0, efKind38Init_StructInner **arg1) {
    s32 var_s0;
    s8 sp2B;

    sp2B = 0;
    if (efSetupDobjs((void *) arg0, &sp2B) == 0) {
        var_s0 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                efKind38PlaceDobj((s32) arg0, arg1[var_s0]->unk30);
                var_s0 = (var_s0 + 1) & 0xFF;
            } while (var_s0 < (s32) arg0->unk94);
        }
        gobjSetMidProc((void *) arg0, (s32) efKind38Main);
    }
}



#define func_8002FC20 func_8002FC20__efKind38Main
#define func_801CD878 func_801CD878__efKind38Main

typedef struct efKind38Main_Entry {
    u8 pad0[0x30];
    efKind38PlaceDobj_StructB *unk30;
} efKind38Main_Entry;

typedef struct efKind38Main_Object {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind38Main_Object;
extern f32 func_8002FC20(f32);
extern void func_801CD878(void *arg0, void **arg1);

void efKind38Main(efKind38Main_Object *arg0, efKind38Main_Entry **arg1) {
    f64 var_fs2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_fv1;
    u8 var_s2;
    s32 temp_v0;
    s32 temp_v1;
    efKind38PlaceDobj_StructB *temp_s0;

    func_801CD878(arg0, (void **)arg1);
    var_s2 = 0;
    if ((s32) arg0->unk94 > 0) {
        var_fs2 = 0.1;
        do {
            temp_s0 = arg1[var_s2]->unk30;
            temp_s0->unk10 = (s16) (temp_s0->unk10 + ((var_s2 - ((s32) arg0->unk94 / 3)) * 16));
            temp_s0->unk10 = (s16) (temp_s0->unk10 & 0x1FFF);
            temp_s0->unk12 = (s16) (temp_s0->unk12 + ((var_s2 - ((s32) arg0->unk94 / 2)) * 16));
            temp_s0->unk12 = (s16) (temp_s0->unk12 & 0x1FFF);
            temp_s0->unk14 = (s16) (temp_s0->unk14 + ((var_s2 - ((s32) arg0->unk94 / 4)) * 16));
            temp_s0->unk14 = (s16) (temp_s0->unk14 & 0x1FFF);
            temp_fs0 = temp_s0->unk4 - arg0->unk6C;
            temp_fs1 = temp_s0->unkC - arg0->unk74;
            temp_fv0 = func_8002FC20((temp_fs0 * temp_fs0) + (temp_fs1 * temp_fs1));
            var_fv1 = temp_fv0;
            if ((f64) var_fv1 <= 0.0) {
                var_fv1 = 0.01f;
            }
            if ((f64) var_fv1 > 50.0) {
                efKind38PlaceDobj((efKind38PlaceDobj_StructA *) arg0, temp_s0);
            } else {
                temp_fs0 = temp_fs0 / var_fv1;
                temp_fs1 = temp_fs1 / var_fv1;
                temp_s0->unk4 = (f32) ((f64) temp_s0->unk4 + (temp_fs0 * var_fs2));
                temp_s0->unkC = (f32) ((f64) temp_s0->unkC + (temp_fs1 * var_fs2));
            }
            var_s2++;
        } while (var_s2 < (s32) arg0->unk94);
    }
    temp_v0 = arg0->unk92;
    temp_v1 = (s32) arg0->unk90 < (s32) temp_v0;
    arg0->unk92 = (u16) (temp_v0 + 1);
    if (temp_v1 || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *) arg0, (s32 *) arg1);
        gobjSetMidProc(arg0, (s32) efDestroy);
    }
}
#undef func_8002FC20
#undef func_801CD878

#define efSetupDobjs efSetupDobjs__efKind40Init
#define efKind40Main efKind40Main__efKind40Init
s32 efSetupDobjs(void *arg0, s8 *a1);


typedef struct efKind40Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    u8 pad1C[4];
    f32 unk20;
    u8 pad24[0x27];
    u8 unk4B;
} efKind40Init_StructB;
typedef struct efKind40Init_StructC {
    u8 pad0[0x30];
    efKind40Init_StructB *unk30;
} efKind40Init_StructC;
typedef struct efKind40Init_StructA {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad64[0x30];
    u8 unk94;
} efKind40Init_StructA;
extern u8 efKind40Main[];

void efKind40Init(efKind40Init_StructA *arg0, efKind40Init_StructC **arg1) {
    f64 e;
    f32 t;
    s32 i;
    f32 sc;
    f32 t2;
    s16 ang;
    s8 sp8D;
    s32 j;
    efKind40Init_StructB *o;

    sp8D = 0;
    if (efSetupDobjs(arg0, &sp8D) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            j = 0;
            do {
                t = (f32)(((f64)(f32)((f64)(u32)i + 1.0)) / ((f64)(u32)arg0->unk94 + 1.0));
                o = arg1[i]->unk30;
                o->unk8 += 18.0 * t;
                e = t * 5.0;
                ang = (s32)(4096.0f * t);
                if (e < 2.0) {
                    e = -(e - 2.0);
                } else {
                    e = e - 2.0;
                }
                sc = (f32)(e * 0.2 + 1.0);
                o->unk4 += sc * func_8001EAD0(ang);
                o->unkC += sc * func_8001EB64(ang);
                t2 = (f32)((f64)(arg0->unk60 * sc) * 0.6);
                o->unk12 = j << 8;
                o->unk12 = o->unk12 & 0x1FFF;
                o->unk20 = t2;
                o->unk18 = t2;
                o->unk4B = (u32)((1.0 - t) * 255.0);
                i = (i + 1) & 0xFF;
                j = i;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind40Main);
    }
}
#undef efSetupDobjs
#undef efKind40Main



#undef func_801CD500
#define func_801CD500 func_801CD500__efKind40Main
#define efDestroyDobjs efDestroyDobjs__efKind40Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind40Main
#define efDestroy efDestroy__efKind40Main
u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind40Main_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x4B - 0x14];
    u8 unk4B;
} efKind40Main_StructB;
typedef struct efKind40Main_StructC {
    u8 pad0[0x30];
    efKind40Main_StructB *unk30;
} efKind40Main_StructC;
typedef struct efKind40Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind40Main_StructD;
typedef struct efKind40Main_Struct {
    u8 pad0[0xC];
    efKind40Main_StructD *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x90 - 0x78];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind40Main_Struct;

void efKind40Main(efKind40Main_Struct *arg0, efKind40Main_StructC **arg1) {
    u8 i;
    f32 sp60;

    sp60 = (f32)((f64)(f32)((f64)(u32)arg0->unk92 + 1.0) / ((f64)(u32)arg0->unk90 + 1.0));
    for (i = 0; (s32)i < arg0->unk94; i++) {
        f32 fv1;
        f32 fs4;
        f32 step;
        f64 fs2;
        f64 fv0;
        f64 fs0;
        s16 s2;
        s16 offset;
        efKind40Main_StructB *s0;

        fv1 = (f32)((f64)(f32)((f64)(u32)i + 1.0) / ((f64)(u32)arg0->unk94 + 1.0));
        s0 = arg1[i]->unk30;
        fs2 = fv1;
        step = 256.0f * fv1;
        s0->unk12 = (s16)(s32)((f32)s0->unk12 + step);
        s0->unk12 = s0->unk12 & 0x1FFF;
        fv0 = fs2 * 5.0;
        fs0 = (fv0 < 2.0) ? -(fv0 - 2.0) : fv0 - 2.0;
        offset = (s32)(4096.0f * fv1);
        s2 = (s16)(arg0->unk92 * 0x30) + offset;
        fs4 = (f32)(fs0 * 0.2 + 1.0);
        s0->unk4 = func_8001EAD0(s2) * fs4 + arg0->unk6C;
        s0->unkC = func_8001EB64(s2) * fs4 + arg0->unk74;
        s0->unk4B = func_801CD500((u32)((1.0 - fs2) * 255.0), 0, sp60);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef func_801CD500
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#define func_801CD500 func_801CD500__decl


typedef struct efKind42Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind42Init_StructB;
typedef struct efKind42Init_StructA {
    u8 pad0[0x30];
    efKind42Init_StructB *unk30;
} efKind42Init_StructA;

void efKind42Init(u8 *arg0, efKind42Init_StructA **arg1) {
    efKind42Init_StructB *p;
    s16 ang;
    s8 sp59;
    u8 i;
    extern void efKind42Main();

    sp59 = 0;
    if (efSetupDobjs(arg0, &sp59) == 0) {
        for (i = 0; i < arg0[0x94]; i++) {
            ang = (i << 13) / arg0[0x94];
            p = arg1[i]->unk30;
            p->unk4 += func_8001EAD0(ang) * 5.0;
            p->unkC += func_8001EB64(ang) * 5.0;
            p->unk8 += randInt(200) / 10.0;
            p->unk20 *= randInt(2) + 1.0;
            p->unk1C = p->unk20;
            p->unk18 = p->unk20;
        }
        gobjSetMidProc(arg0, (s32)efKind42Main);
    }
}


typedef struct efKind42Main_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} efKind42Main_StructB;
typedef struct efKind42Main_StructC {
    u8 pad0[0x30];
    efKind42Main_StructB *unk30;
} efKind42Main_StructC;
typedef struct efKind42Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind42Main_StructD;
typedef struct efKind42Main_Struct {
    u8 pad0[0xC];
    efKind42Main_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind42Main_Struct;

#define efKind42Main_Struct efKind42Main_Struct__efKind42Main
#define efKind42Main_StructB efKind42Main_StructB__efKind42Main
#define efKind42Main_StructC efKind42Main_StructC__efKind42Main
#define efKind42Main_StructD efKind42Main_StructD__efKind42Main

typedef struct efKind42Main_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} efKind42Main_StructB;
typedef struct efKind42Main_StructC {
    u8 pad0[0x30];
    efKind42Main_StructB *unk30;
} efKind42Main_StructC;
typedef struct efKind42Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind42Main_StructD;
typedef struct efKind42Main_Struct {
    u8 pad0[0xC];
    efKind42Main_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind42Main_Struct;

void efKind42Main(efKind42Main_Struct *arg0, efKind42Main_StructC **arg1) {
    s32 i;
    s32 j;
    s16 ang;
    efKind42Main_StructB *p;

    {
extern void func_801CD878();
        func_801CD878();
    }
    i = 0;
    j = 0;
    if (arg0->unk94 > 0) {
        do {
            ang = arg0->unk92 * 0x180 + (j << 13) / arg0->unk94;
            p = arg1[i]->unk30;
            p->unk4 = func_8001EAD0(ang) * 5.0 + arg0->unk6C;
            p->unkC = func_8001EB64(ang) * 5.0 + arg0->unk74;
            i = (i + 1) & 0xFF;
            p->unk14 = p->unk14 + 4096.0 * ((j - arg0->unk94 / 2) - 0.5);
            j = i;
            p->unk14 = p->unk14 & 0x1FFF;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef efKind42Main_Struct
#undef efKind42Main_StructB
#undef efKind42Main_StructC
#undef efKind42Main_StructD


typedef struct efKind41Init_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2B];
    u8 unk3B;
    u8 pad3C;
    u8 unk3D;
    u16 unk3E;
} efKind41Init_Struct;

#define efKind41Main efKind41Main__decl2819
extern u8 efKind41Main[];

void efKind41Init(u8 *arg0, s32 *arg1) {
    efKind41Init_Struct *p;
    u16 t;
    s8 sp49;
    u8 i;

    sp49 = 0;
    if (efSetupDobjs(arg0, &sp49) == 0) {
        for (i = 0; i < arg0[0x94]; i++) {
            t = randInt(0x2000);
            p = *(efKind41Init_Struct **)(arg1[i] + 0x30);
            p->unk4 += func_8001EAD0(t) * 5.0;
            p->unkC += func_8001EB64((s16)t) * 5.0;
            p->unk8 += randInt(0xC8) / 10.0;
            p->unk3B = randInt(8);
            p->unk3D = 0xA;
            p->unk3E |= 1;
        }
        gobjSetMidProc(arg0, (s32)efKind41Main);
    }
}
#undef efKind41Main

#define D_801CD5E0 D_801CD5E0__efKind41Main
#define D_801CD728 D_801CD728__efKind41Main
#define efKind41Main D_801D4B68
#undef efKind41Main

extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(u8 *, u8 *, f32);

typedef struct efKind41Main_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x3B - 0x10];
    u8 unk3B;
    u8 unk3C;
} efKind41Main_StructE;
typedef struct efKind41Main_StructD {
    u8 pad0[0x30];
    efKind41Main_StructE *unk30;
} efKind41Main_StructD;
typedef struct efKind41Main_StructI {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind41Main_StructI;
typedef struct efKind41Main_StructA {
    u8 pad0[0xC];
    efKind41Main_StructI *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x90 - 0x78];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind41Main_StructA;

#undef D_801CD5E0
#undef D_801CD728
#define D_801CD5E0 D_801CD5E0__efKind41Main_a5d2e66e
#define D_801CD728 D_801CD728__efKind41Main_a5d2e66e
#define efDestroyDobjs efDestroyDobjs__efKind41Main_a5d2e66e
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind41Main_a5d2e66e
#define efDestroy efDestroy__efKind41Main_a5d2e66e
#define efKind41Main_StructA efKind41Main_StructA__efKind41Main_a5d2e66e
#define efKind41Main_StructD efKind41Main_StructD__efKind41Main_a5d2e66e
#define efKind41Main_StructE efKind41Main_StructE__efKind41Main_a5d2e66e
#define efKind41Main_StructI efKind41Main_StructI__efKind41Main_a5d2e66e
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind41Main_StructE {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x3B - 0x10];
    u8 unk3B, unk3C;
} efKind41Main_StructE;
typedef struct efKind41Main_StructD {
    u8 pad0[0x30];
    efKind41Main_StructE *unk30;
} efKind41Main_StructD;
typedef struct efKind41Main_StructI {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind41Main_StructI;
typedef struct efKind41Main_StructA {
    u8 pad0[0xC];
    efKind41Main_StructI *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C, unk70, unk74;
    u8 pad78[0x90 - 0x78];
    u16 unk90, unk92;
    u8 unk94;
} efKind41Main_StructA;

void efKind41Main(efKind41Main_StructA *arg0, efKind41Main_StructD **arg1) {
    f32 f;
    s32 i;
    u16 a;
    s32 c;
    efKind41Main_StructE *s;

    func_8012D7A8();
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            s = arg1[i]->unk30;
            if (s->unk3B == 0 && s->unk3C != 0) {
                a = randInt(0x2000);
                s->unk4 = func_8001EAD0(a) * 5.0 + arg0->unk6C;
                s->unkC = func_8001EB64(a) * 5.0 + arg0->unk74;
                s->unk8 = randInt(0xC8) / 10.0 + arg0->unk70;
                s->unk3B = randInt(3);
            }
            f = (u32)s->unk3B * 0.125;
            D_801CD5E0(arg0, s, f);
            D_801CD728(arg0, s, f);
            i = (i + 1) & 0xFF;
        } while (i < arg0->unk94);
    }
    c = arg0->unk90 < arg0->unk92++;
    if (c || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (void *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind41Main_StructA
#undef efKind41Main_StructD
#undef efKind41Main_StructE
#undef efKind41Main_StructI
#define D_801CD5E0 D_801CD5E0__efKind41Main
#define D_801CD728 D_801CD728__efKind41Main
#undef D_801CD5E0
#undef D_801CD728


typedef struct efKind43Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2D];
    u8 unk3D;
    u16 unk3E;
} efKind43Init_StructB;

typedef struct efKind43Init_StructC {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind43Init_StructB *unk30;
} efKind43Init_StructC;

typedef struct efKind43Init_StructA {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x1C];
    u8 unk94;
} efKind43Init_StructA;

#define efKind43Main efKind43Main__decl4468
extern u8 efKind43Main[];

void efKind43Init(efKind43Init_StructA *arg0, efKind43Init_StructC **arg1) {
    efKind43Init_StructB *p;
    u16 v;
    s8 sp61;
    u8 i;

    sp61 = 0;
    if (efSetupDobjs(arg0, &sp61) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                v = randInt(0x2000);
                p = arg1[i]->unk30;
                p->unk4 = func_8001EAD0(v) * 5.0 + arg0->unk6C;
                p->unkC = func_8001EB64(v) * 5.0 + arg0->unk74;
                p->unk8 = ((randInt(0xF) - 7.0) / 10.0 + arg0->unk70) + (u32)i;
                p->unk3E |= 1;
                p->unk3D = (arg0->unk94 * 10) / 24;
                if (i > 0) {
                    arg1[i]->unk22 = 0;
                }
                i++;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind43Main);
    }
}
#undef efKind43Main

#define D_801CD5E0 D_801CD5E0__efKind43Main
#define D_801CD728 D_801CD728__efKind43Main
#define dobjTexAnimStep dobjTexAnimStep__efKind43Main
#define efDestroyDobjs efDestroyDobjs__efKind43Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind43Main
#define efDestroy efDestroy__efKind43Main
#define efDestroy_StructInner efDestroy_StructInner__efKind43Main
#define efDestroy_StructOuter efDestroy_StructOuter__efKind43Main
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
extern void dobjTexAnimStep(void *, s32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);


typedef struct efKind43Main_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x12];
    u8 unk22;
    u8 pad23[0xD];
    struct efKind43Main_StructB *unk30;
    u8 pad34[7];
    u8 unk3B;
    u8 unk3C;
} efKind43Main_StructB;

typedef struct efKind43Main_StructA {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind43Main_StructA;

void efKind43Main(efKind43Main_StructA *arg0, efKind43Main_StructB **arg1) {
    s32 i;
    s32 j;
    u8 n;
    u16 r;
    efKind43Main_StructB *s;
    f32 k;

    i = 0;
    n = arg0->unk94;
    if (n > 0) {
        j = 0;
        do {
            if (j < arg0->unk92) {
                arg1[i]->unk22 = 1;
                s = arg1[i]->unk30;
                if (s->unk3B == 7 && s->unk3C == 1) {
                    r = randInt(0x2000);
                    s->unk4 = func_8001EAD0(r) * 5.0 + arg0->unk6C;
                    s->unkC = func_8001EB64(r) * 5.0 + arg0->unk74;
                    s->unk8 = s->unk8 + (f64)(u32)arg0->unk94;
                }
                k = (f64)(u32)s->unk3B * 0.125;
                D_801CD5E0(arg0, s, k);
                D_801CD728(arg0, s, k);
                dobjTexAnimStep(arg0, (u8)i);
                n = arg0->unk94;
            }
            i = (i + 1) & 0xFF;
            j = i;
        } while (i < n);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef dobjTexAnimStep
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter

#define efKind45Main efKind45Main__efKind45Init

typedef struct efKind45Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind45Init_Struct;

extern void efKind45Main();

void efKind45Init(efKind45Init_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp1F) == 0) {
        gobjSetMidProc(arg0, (s32) efKind45Main);
    }
}
#undef efKind45Main


typedef struct efKind45Main_StructB {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind45Main_StructB;
typedef struct efKind45Main_StructC {
    u8 pad0[0x30];
    efKind45Main_StructB *unk30;
} efKind45Main_StructC;
typedef struct efKind45Main_StructA {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind45Main_StructA;

void efKind45Main(efKind45Main_StructA *arg0, efKind45Main_StructC **arg1) {
    efKind45Main_StructB *p;
    s32 i;
    extern void func_801CD878();

    func_801CD878();
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            p = arg1[i]->unk30;
            i = (i + 1) & 0xFF;
            p->unk20 = (f32)((f64)p->unk20 + (f64)arg0->unk60 * 0.1);
            p->unk12 = p->unk12 + 0x80;
            p->unk12 = p->unk12 & 0x1FFF;
            p->unk1C = p->unk20;
            p->unk18 = p->unk20;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (*(u16 *)(arg0->unkC + 0x4C) & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}

#define efKind49Main efKind49Main__efKind49Init

typedef struct efKind49Init_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2E];
    u16 unk3E;
} efKind49Init_StructC;
typedef struct efKind49Init_StructA {
    u8 pad0[0xC];
    efRandomizePos_In *unkC;
    u8 pad10[0x84];
    u8 unk94;
} efKind49Init_StructA;
typedef struct efKind49Init_StructB {
    u8 pad0[0x30];
    efKind49Init_StructC *unk30;
} efKind49Init_StructB;
extern void efKind49Main();

void efKind49Init(efKind49Init_StructA *arg0, efKind49Init_StructB **arg1) {
    efKind49Init_StructC *o;
    s8 sp18[2];

    sp18[1] = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp18[1]) == 0) {
        o = (*arg1)->unk30;
        o->unk4 = arg0->unkC->unk6C;
        o->unk8 = arg0->unkC->unk70;
        o->unkC = arg0->unkC->unk74;
        o->unk3E |= 1;
        gobjSetMidProc(arg0, (s32)efKind49Main);
    }
}
#undef efKind49Main

extern u8 D_801BCC21;

typedef struct efKind49Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind49Main_StructC;
typedef struct efKind49Main_StructA {
    u8 pad0[0xC];
    efKind49Main_StructC *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind49Main_StructA;
typedef struct efKind49Main_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2B];
    u8 unk3B;
} efKind49Main_StructB;
typedef struct efKind49Main_StructE {
    u8 pad0[0x30];
    efKind49Main_StructB *unk30;
} efKind49Main_StructE;
extern void dobjTexAnimStep(void *, s32);
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);

void efKind49Main(efKind49Main_StructA *arg0, efKind49Main_StructE **arg1) {
    s32 i;
    s32 t;
    s32 c;
    f32 sc;
    efKind49Main_StructB *s;

    if (D_801BCC21 != 6) {
        func_801CD878(arg0, (void **)arg1);
        for (i = 0; i < arg0->unk94; i = (i + 1) & 0xFF) {
            s = arg1[i]->unk30;
            s->unk4 = arg0->unkC->unk6C;
            s->unk8 = arg0->unkC->unk70;
            s->unkC = arg0->unkC->unk74;
            sc = (u32)s->unk3B * 0.125;
            D_801CD5E0(arg0, s, sc);
            D_801CD728(arg0, s, sc);
            dobjTexAnimStep(arg0, i & 0xFF);
        }
        t = arg0->unk92;
        c = arg0->unk90 < t;
        arg0->unk92 = t + 1;
        if (c) {
            arg0->unk92 = 0;
        }
        if (arg0->unkC->unk4C & 0x8000) {
            efDestroyDobjs((void *)arg0, (s32 *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}

#define efSetupDobjs efSetupDobjs__efKind50Init
#define efKind01Init_StructA efKind01Init_StructA__efKind50Init
#define efKind01Init_StructB efKind01Init_StructB__efKind50Init
#define efKind01Init_StructC efKind01Init_StructC__efKind50Init
#define efKind01Init_StructD efKind01Init_StructD__efKind50Init
#define efKind01Init_StructTop efKind01Init_StructTop__efKind50Init
#define efKind50Main efKind50Main__efKind50Init
#define efKind50Main_Struct efKind50Main_Struct__efKind50Init
#define efKind50Main_StructC efKind50Main_StructC__efKind50Init
#define efKind50Main_StructObj efKind50Main_StructObj__efKind50Init
#define efLerpColor D_801CD5E0
#define efLerpColor2 D_801CD728
s32 efSetupDobjs(void *arg0, s8 *a1);
typedef struct efKind01Init_StructD {
    u8 pad0[0x12];
    s16 unk12;
} efKind01Init_StructD;
typedef struct efKind01Init_StructC {
    u8 pad0[0x2C];
    efKind01Init_StructD *unk2C;
} efKind01Init_StructC;
typedef struct efKind01Init_StructB {
    u8 pad0[0x24];
    efKind01Init_StructC *unk24;
} efKind01Init_StructB;
typedef struct efKind01Init_StructA {
    u8 pad0[0xC];
    efKind01Init_StructB *unkC;
} efKind01Init_StructA;
typedef struct efKind01Init_StructTop {
    u8 pad0[0xC];
    efKind01Init_StructA *unkC;
    u8 pad10[0x94 - 0x10];
    u8 unk94;
} efKind01Init_StructTop;
typedef struct efKind50Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind50Main_StructC;
typedef struct efKind50Main_Struct {
    u8 pad0[0xC];
    efKind50Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind50Main_Struct;
typedef struct efKind50Main_StructObj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Main_StructObj;
void efKind50Main(efKind50Main_Struct *arg0, efKind50Main_StructObj **arg1);


typedef struct efKind50Init_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Init_StructB;
typedef struct efKind50Init_StructE {
    u8 pad0[0x30];
    efKind50Init_StructB *unk30;
} efKind50Init_StructE;

#undef efLerpColor
#undef efLerpColor2
#undef efSetupDobjs
#undef efKind01Init_StructA
#undef efKind01Init_StructB
#undef efKind01Init_StructC
#undef efKind01Init_StructD
#undef efKind01Init_StructTop
#undef efKind50Main
#undef efKind50Main_Struct
#undef efKind50Main_StructC
#undef efKind50Main_StructObj
#define efSetupDobjs efSetupDobjs__efKind50Init_26788d9d
#define efKind01Init_StructA efKind01Init_StructA__efKind50Init_26788d9d
#define efKind01Init_StructB efKind01Init_StructB__efKind50Init_26788d9d
#define efKind01Init_StructC efKind01Init_StructC__efKind50Init_26788d9d
#define efKind01Init_StructD efKind01Init_StructD__efKind50Init_26788d9d
#define efKind01Init_StructTop efKind01Init_StructTop__efKind50Init_26788d9d
#define efKind50Init_StructB efKind50Init_StructB__efKind50Init_26788d9d
#define efKind50Init_StructE efKind50Init_StructE__efKind50Init_26788d9d
#define efKind50Main efKind50Main__efKind50Init_26788d9d
#define efKind50Main_Struct efKind50Main_Struct__efKind50Init_26788d9d
#define efKind50Main_StructC efKind50Main_StructC__efKind50Init_26788d9d
#define efKind50Main_StructObj efKind50Main_StructObj__efKind50Init_26788d9d
#define efLerpColor D_801CD5E0
#define efLerpColor2 D_801CD728
s32 efSetupDobjs(void *arg0, s8 *a1);
typedef struct efKind01Init_StructD {
    u8 pad0[0x12];
    s16 unk12;
} efKind01Init_StructD;
typedef struct efKind01Init_StructC {
    u8 pad0[0x2C];
    efKind01Init_StructD *unk2C;
} efKind01Init_StructC;
typedef struct efKind01Init_StructB {
    u8 pad0[0x24];
    efKind01Init_StructC *unk24;
} efKind01Init_StructB;
typedef struct efKind01Init_StructA {
    u8 pad0[0xC];
    efKind01Init_StructB *unkC;
} efKind01Init_StructA;
typedef struct efKind01Init_StructTop {
    u8 pad0[0xC];
    efKind01Init_StructA *unkC;
    u8 pad10[0x94 - 0x10];
    u8 unk94;
} efKind01Init_StructTop;
typedef struct efKind50Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind50Main_StructC;
typedef struct efKind50Main_Struct {
    u8 pad0[0xC];
    efKind50Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind50Main_Struct;
typedef struct efKind50Main_StructObj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Main_StructObj;
void efKind50Main(efKind50Main_Struct *arg0, efKind50Main_StructObj **arg1);


typedef struct efKind50Init_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Init_StructB;
typedef struct efKind50Init_StructE {
    u8 pad0[0x30];
    efKind50Init_StructB *unk30;
} efKind50Init_StructE;

void efKind50Init(efKind50Main_Struct *arg0, efKind50Init_StructE **arg1) {
    f32 t;
    f32 v;
    s32 i;
    efKind50Init_StructE **p;
    s8 sp50[8];
    efKind50Init_StructB *s;
    efKind01Init_StructD *s4;

    sp50[7] = 0;
    if (efSetupDobjs(arg0, &sp50[7]) == 0) {
        i = 0;
        p = arg1;
        s4 = ((efKind01Init_StructTop *)arg0)->unkC->unkC->unk24->unk2C;
        if (arg0->unk94 > 0) {
            do {
                t = (f32)i / (f32)(u32)arg0->unk94;
                s = (*p)->unk30;
                s->unk10 = 0x800;
                s->unk12 = s4->unk12;
                v = (f32)((f64)arg0->unk60 * (1.0 - (f64)t));
                s->unk20 = v;
                s->unk1C = v;
                s->unk18 = v;
                efLerpColor(arg0, s, t);
                efLerpColor2(arg0, s, t);
                i += 1;
                p += 1;
                s->unk4 = arg0->unkC->unk6C;
                s->unk8 = arg0->unkC->unk70;
                s->unkC = arg0->unkC->unk74;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind50Main);
    }
}
#undef efLerpColor
#undef efLerpColor2
#undef efSetupDobjs
#undef efKind01Init_StructA
#undef efKind01Init_StructB
#undef efKind01Init_StructC
#undef efKind01Init_StructD
#undef efKind01Init_StructTop
#undef efKind50Init_StructB
#undef efKind50Init_StructE
#undef efKind50Main
#undef efKind50Main_Struct
#undef efKind50Main_StructC
#undef efKind50Main_StructObj
#define efSetupDobjs efSetupDobjs__efKind50Init
#define efKind01Init_StructA efKind01Init_StructA__efKind50Init
#define efKind01Init_StructB efKind01Init_StructB__efKind50Init
#define efKind01Init_StructC efKind01Init_StructC__efKind50Init
#define efKind01Init_StructD efKind01Init_StructD__efKind50Init
#define efKind01Init_StructTop efKind01Init_StructTop__efKind50Init
#define efKind50Main efKind50Main__efKind50Init
#define efKind50Main_Struct efKind50Main_Struct__efKind50Init
#define efKind50Main_StructC efKind50Main_StructC__efKind50Init
#define efKind50Main_StructObj efKind50Main_StructObj__efKind50Init
#undef efSetupDobjs
#undef efKind01Init_StructA
#undef efKind01Init_StructB
#undef efKind01Init_StructC
#undef efKind01Init_StructD
#undef efKind01Init_StructTop
#undef efKind50Main
#undef efKind50Main_Struct
#undef efKind50Main_StructC
#undef efKind50Main_StructObj


typedef struct efKind50Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind50Main_StructC;

typedef struct efKind50Main_StructObj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Main_StructObj;

typedef struct efKind50Main_Struct {
    u8 pad0[0xC];
    efKind50Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind50Main_Struct;

#define efLerpColor D_801CD5E0
#define efLerpColor2 D_801CD728

#undef efLerpColor
#undef efLerpColor2
#define func_801CD878 func_801CD878__efKind50Main
#define efDestroyDobjs efDestroyDobjs__efKind50Main
#define efDestroyDobjs_Struct efDestroyDobjs_Struct__efKind50Main
#define efDestroy efDestroy__efKind50Main
#define efKind50Main_Struct efKind50Main_Struct__efKind50Main
#define efKind50Main_StructC efKind50Main_StructC__efKind50Main
#define efKind50Main_StructObj efKind50Main_StructObj__efKind50Main
#define efLerpColor D_801CD5E0
#define efLerpColor2 D_801CD728
void func_801CD878(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind50Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind50Main_StructC;
typedef struct efKind50Main_Struct {
    u8 pad0[0xC];
    efKind50Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind50Main_Struct;
typedef struct efKind50Main_StructObj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Main_StructObj;


#define efLerpColor D_801CD5E0
#define efLerpColor2 D_801CD728

void efKind50Main(efKind50Main_Struct *arg0, efKind50Main_StructObj **arg1) {
    f32 t;
    f32 q;
    s32 i;
    efKind50Main_StructObj *o;
    s16 *s3;

    if (D_801BCC21 != 6) {
        {
extern void func_801CD878();
            func_801CD878();
        }
        q = (f32)((f64)(f32)((f64)arg0->unk92 + 1.0) / ((f64)arg0->unk90 + 1.0));
        i = 0;
        s3 = *(s16 **)(*(s32 *)(*(s32 *)((s32)arg0->unkC + 0xC) + 0x24) + 0x2C);
        if (arg0->unk94 > 0) {
            do {
                t = (f32)(((f64)(u32)i + 1.0) / ((f64)(u32)arg0->unk94 + 1.0) + (f64)q);
                t = t - (f32)(s32)t;
                o = *(efKind50Main_StructObj **)((u8 *)arg1[i] + 0x30);
                o->unk18 = o->unk1C = o->unk20 = (f32)((f64)arg0->unk60 * (1.0 - (f64)t));
                efLerpColor(arg0, o, t);
                efLerpColor2(arg0, o, t);
                i = (i + 1) & 0xFF;
                o->unk12 = s3[9];
                o->unk4 = arg0->unkC->unk6C;
                o->unk8 = arg0->unkC->unk70;
                o->unkC = arg0->unkC->unk74;
            } while (i < arg0->unk94);
        }
        if (arg0->unk90 < arg0->unk92++) {
            arg0->unk92 = 0;
        }
        if (arg0->unkC->unk4C & 0x8000) {
            efDestroyDobjs((void *)arg0, (s32 *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}
#undef efLerpColor
#undef efLerpColor2
#undef func_801CD878
#undef efDestroyDobjs
#undef efDestroyDobjs_Struct
#undef efDestroy
#undef efKind50Main_Struct
#undef efKind50Main_StructC
#undef efKind50Main_StructObj
#define efLerpColor D_801CD5E0
#define efLerpColor2 D_801CD728


extern u8 D_801D58B8(f32);

u8 efRingDobjCount(f32 arg0) {
    u8 var_v1;
    f64 temp_fv0;

    temp_fv0 = (f64) arg0;
    var_v1 = (u32) (temp_fv0 / 0.7) & 0xFF;
    arg0 = (f32) (temp_fv0 - 4.199999999999999);
    if (arg0 > 0.0f) {
        var_v1 += D_801D58B8(arg0);
    }
    return var_v1;
}



typedef struct efPlaceRings_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efPlaceRings_StructB;
typedef struct efPlaceRings_StructA {
    u8 pad0[0x30];
    efPlaceRings_StructB *unk30;
} efPlaceRings_StructA;
typedef struct efPlaceRings_StructC {
    u8 pad0[0x94];
    u8 unk94;
} efPlaceRings_StructC;

void efPlaceRings(efPlaceRings_StructC *arg0, efPlaceRings_StructA **arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    efPlaceRings_StructB *obj;
    s16 angle;
    s32 step;
    u8 n;
    u8 i;

    n = arg3 / 0.7;
    if (!n) {
        return;
    }
    for (i = 0; i < n; i++) {
        if (arg2 + i >= arg0->unk94) {
            return;
        }
        obj = arg1[arg2 + i]->unk30;
        obj->unk8 = arg5;
        step = 0x2000 / n;
        angle = randInt(step / 2) + ((i << 0xD) / n);
        obj->unk4 = func_8001EAD0(angle) * arg3 + arg4;
        obj->unkC = func_8001EB64(angle) * arg3 + arg6;
        obj->unk20 *= ((0.1 * ((arg2 * 2) + 0x32)) * (randInt(arg2) + 10.0)) / 10.0;
        obj->unk18 = obj->unk1C = obj->unk20;
    }
    arg3 -= 0.7 * 6;
    if (arg3 > 0.0f) {
        efPlaceRings(arg0, arg1, arg2 + n, arg3, arg4, arg5, arg6);
    }
}

#define efSetupDobjs efSetupDobjs__efKind47Init
#define efDestroy efDestroy__efKind47Init
#define efDestroy_StructInner efDestroy_StructInner__efKind47Init
#define efDestroy_StructOuter efDestroy_StructOuter__efKind47Init
#define efRingDobjCount efRingDobjCount__efKind47Init
#define efPlaceRings efPlaceRings__efKind47Init
#define efKind47Main efKind47Main__efKind47Init
s32 efSetupDobjs(void *arg0, s8 *a1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);


typedef struct efKind47Init_Struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x10];
    f32 unk88;
    u8 pad8C[6];
    s16 unk92;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
} efKind47Init_Struct;
typedef struct efKind47Init_Obj {
    u8 pad0[0x30];
    u8 *unk30;
} efKind47Init_Obj;
extern u8 efRingDobjCount(f32);
extern void efKind47Main();
extern void efPlaceRings(void *, void *, u8, f32, f32, f32, f32);

#undef efSetupDobjs
#undef efDestroy
#undef efRingDobjCount
#undef efPlaceRings
#undef efKind47Main
#define efSetupDobjs efSetupDobjs__efKind47Init_092dcca7
#define efDestroy efDestroy__efKind47Init_092dcca7
#define efRingDobjCount efRingDobjCount__efKind47Init_092dcca7
#define efPlaceRings efPlaceRings__efKind47Init_092dcca7
#define efKind47Init_Obj efKind47Init_Obj__efKind47Init_092dcca7
#define efKind47Init_Struct efKind47Init_Struct__efKind47Init_092dcca7
#define efKind47Main efKind47Main__efKind47Init_092dcca7
s32 efSetupDobjs(void *arg0, s8 *a1);
extern void efDestroy();
u8 efRingDobjCount(f32 arg0);


typedef struct efKind47Init_Struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x10];
    f32 unk88;
    u8 pad8C[6];
    s16 unk92;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
} efKind47Init_Struct;
typedef struct efKind47Init_Out {
    u8 pad0[0x3B];
    u8 unk3B;
    u8 pad3C[0xC];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} efKind47Init_Out;
typedef struct efKind47Init_Obj {
    u8 pad0[0x30];
    efKind47Init_Out *unk30;
} efKind47Init_Obj;
extern void efKind47Main();
extern void efPlaceRings(void *, s32, s32, s32, f32, f32, f32);

void efKind47Init(efKind47Init_Struct *arg0, efKind47Init_Obj **arg1) {
    s32 mode;
    s16 timer;
    s8 flag;
    u8 i;
    efKind47Init_Out *out;

    mode = 0;
    timer = 0;
    flag = 0;
    arg0->unk94 = efRingDobjCount(arg0->unk88);
    if (arg0->unk94 == 0) {
        gobjSetMidProc(arg0, (s32)efDestroy);
        return;
    }
    if (efSetupDobjs(arg0, &flag) == 0) {
        efPlaceRings(arg0, (s32)arg1, mode, *(s32 *)&arg0->unk88, arg0->unk6C, arg0->unk70, arg0->unk74);
        if (arg0->unk97 == 0x10) {
            i = 0;
            if (arg0->unk94 > 0) {
            do {
                out = arg1[i]->unk30;
                out->unk3B = randInt(8);
                if (arg0->unk95 == 0x2F && i >= (u8)(u32)((f64)arg0->unk88 / 0.7) && !(i & 3)) {
                    out->unk48 = 0xFF;
                    out->unk49 = 0xFF;
                    out->unk4A = 0xFF;
                    out->unk4C = 0xFF;
                    out->unk4D = 0xA5;
                    out->unk4E = 0x40;
                }
                i++;
            } while (i < arg0->unk94);
            }
        }
        arg0->unk92 = timer;
        gobjSetMidProc(arg0, (s32)efKind47Main);
    }
}
#undef efSetupDobjs
#undef efDestroy
#undef efRingDobjCount
#undef efPlaceRings
#undef efKind47Init_Obj
#undef efKind47Init_Struct
#undef efKind47Main
#define efSetupDobjs efSetupDobjs__efKind47Init
#define efDestroy efDestroy__efKind47Init
#define efRingDobjCount efRingDobjCount__efKind47Init
#define efPlaceRings efPlaceRings__efKind47Init
#define efKind47Main efKind47Main__efKind47Init
#undef efSetupDobjs
#undef efDestroy
#undef efDestroy_StructInner
#undef efDestroy_StructOuter
#undef efRingDobjCount
#undef efPlaceRings
#undef efKind47Main





































































































/* hh-owned-pool efRandomizePos 801E3570 801E3578 */
/* hh-owned-pool efKind00Main 801E3578 801E3580 */
/* hh-owned-pool efKind02Main 801E3580 801E3588 */
/* hh-owned-pool efKind03Main 801E3588 801E3590 */
/* hh-owned-pool efKind04Init 801E3590 801E3598 */
/* hh-owned-pool efKind04Main 801E3598 801E35A4 */
/* hh-owned-pool efKind07Init 801E35A8 801E35B0 */
/* hh-owned-pool efKind07Main 801E35B0 801E35B8 */
/* hh-owned-pool efKind08Init 801E35B8 801E35C0 */
/* hh-owned-pool efKind08Grow 801E35C0 801E35C8 */
/* hh-owned-pool efKind08Shrink 801E35C8 801E35D0 */
/* hh-owned-pool efKind09Main 801E35D0 801E35D4 */
/* hh-owned-pool efKind15Init 801E35D4 801E35E8 */
/* hh-owned-pool efKind15Main 801E35E8 801E35F0 */
/* hh-owned-pool efKind17Init 801E35F0 801E35F8 */
/* hh-owned-pool efKind18Main 801E35F8 801E3600 */
/* hh-owned-pool efKind19Main 801E3600 801E3608 */
/* hh-owned-pool efKind23Main 801E3608 801E3610 */
/* hh-owned-pool efKind26Init 801E3610 801E3628 */
/* hh-owned-pool efKind12Main 801E3638 801E3648 */
/* hh-owned-pool efKind27Main 801E3648 801E364C */
/* hh-owned-pool efKind34Main 801E3650 801E3658 */
/* hh-owned-pool efKind38PlaceDobj 801E3658 801E3668 */
/* hh-owned-pool efKind40Init 801E3678 801E3690 */
/* hh-owned-pool efKind40Main 801E3690 801E36A0 */
/* hh-owned-pool efKind45Main 801E36A0 801E36A8 */
/* hh-owned-pool efRingDobjCount 801E36A8 801E36B8 */
/* hh-owned-pool efKind47Init 801E36D0 801E36D8 */


/* hh-placed-function efKind11Main */
/* hh-placed-function efKind38Main */
