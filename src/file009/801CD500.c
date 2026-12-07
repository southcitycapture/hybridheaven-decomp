#include "common.h"

#undef func_801CD500

u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2) {
    return (u32)arg0 + (arg1 - arg0) * arg2;
}
#define func_801CD500 func_801CD500__decl

#define func_801CD500 func_801CD500__decl
u8 func_801CD500(s32, u8, s32);

typedef struct func_801CD5E0_StructIn {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
} func_801CD5E0_StructIn;

typedef struct func_801CD5E0_StructOut {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801CD5E0_StructOut;


void func_801CD5E0(func_801CD5E0_StructIn *arg0, func_801CD5E0_StructOut *arg1, s32 arg2) {
    arg1->unk48 = func_801CD500(arg0->unk78, arg0->unk7C, arg2);
    arg1->unk49 = func_801CD500(arg0->unk79, arg0->unk7D, arg2);
    arg1->unk4A = func_801CD500(arg0->unk7A, arg0->unk7E, arg2);
    arg1->unk4B = func_801CD500(arg0->unk7B, arg0->unk7F, arg2);
}


typedef struct func_801CD668_StructIn {
    u8 pad0[0x78];
    u8 unk78, unk79, unk7A, unk7B;
    u8 unk7C, unk7D, unk7E, unk7F;
    u8 pad80[0x14];
    u8 unk94;
} func_801CD668_StructIn;

typedef struct func_801CD668_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} func_801CD668_StructOut;

typedef struct func_801CD668_StructEntry {
    u8 pad0[0x30];
    func_801CD668_StructOut *unk30;
} func_801CD668_StructEntry;

#define func_801CD668_StructEntry func_801CD668_StructEntry__func_801CD668
#define func_801CD668_StructIn func_801CD668_StructIn__func_801CD668
#define func_801CD668_StructOut func_801CD668_StructOut__func_801CD668

typedef struct func_801CD668_StructIn {
    u8 pad0[0x78];
    u8 unk78, unk79, unk7A, unk7B;
    u8 unk7C, unk7D, unk7E, unk7F;
    u8 pad80[0x14];
    u8 unk94;
} func_801CD668_StructIn;

typedef struct func_801CD668_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} func_801CD668_StructOut;

typedef struct func_801CD668_StructEntry {
    u8 pad0[0x30];
    func_801CD668_StructOut *unk30;
} func_801CD668_StructEntry;

#undef func_801CD500
#undef func_801CD668_StructEntry
#undef func_801CD668_StructIn
#undef func_801CD668_StructOut
#define func_801CD500 func_801CD500__func_801CD668_51ef1e07
#define func_801CD668_StructEntry func_801CD668_StructEntry__func_801CD668_51ef1e07
#define func_801CD668_StructIn func_801CD668_StructIn__func_801CD668_51ef1e07
#define func_801CD668_StructOut func_801CD668_StructOut__func_801CD668_51ef1e07
u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2);


typedef struct func_801CD668_StructIn {
    u8 pad0[0x78];
    u8 unk78, unk79, unk7A, unk7B;
    u8 unk7C, unk7D, unk7E, unk7F;
    u8 pad80[0x14];
    u8 unk94;
} func_801CD668_StructIn;

typedef struct func_801CD668_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} func_801CD668_StructOut;

typedef struct func_801CD668_StructEntry {
    u8 pad0[0x30];
    func_801CD668_StructOut *unk30;
} func_801CD668_StructEntry;

typedef struct func_801CD668_StructIterator {
    u8 alpha;
    u8 blue;
    u8 green;
    u8 red;
    s32 index;
    func_801CD668_StructEntry **entry;
} func_801CD668_StructIterator;

void func_801CD668(void *input, void **entries, f32 arg2) {
    func_801CD668_StructIterator iter;
    func_801CD668_StructOut *temp_v1;

    iter.red = func_801CD500(((func_801CD668_StructIn *)input)->unk78, ((func_801CD668_StructIn *)input)->unk7C, arg2);
    iter.green = func_801CD500(((func_801CD668_StructIn *)input)->unk79, ((func_801CD668_StructIn *)input)->unk7D, arg2);
    iter.blue = func_801CD500(((func_801CD668_StructIn *)input)->unk7A, ((func_801CD668_StructIn *)input)->unk7E, arg2);
    iter.alpha = func_801CD500(((func_801CD668_StructIn *)input)->unk7B, ((func_801CD668_StructIn *)input)->unk7F, arg2);
    iter.index = 0;
    if ((s32)((func_801CD668_StructIn *)input)->unk94 > 0) {
        iter.entry = (func_801CD668_StructEntry **)entries;
        do {
            temp_v1 = (*iter.entry)->unk30;
            iter.index += 1;
            iter.entry += 1;
            temp_v1->unk48 = iter.red;
            temp_v1->unk49 = iter.green;
            temp_v1->unk4A = iter.blue;
            temp_v1->unk4B = iter.alpha;
        } while (iter.index < (s32)((func_801CD668_StructIn *)input)->unk94);
    }
}
#undef func_801CD500
#undef func_801CD668_StructEntry
#undef func_801CD668_StructIn
#undef func_801CD668_StructOut
#define func_801CD500 func_801CD500__decl
#define func_801CD668_StructEntry func_801CD668_StructEntry__func_801CD668
#define func_801CD668_StructIn func_801CD668_StructIn__func_801CD668
#define func_801CD668_StructOut func_801CD668_StructOut__func_801CD668
#undef func_801CD668_StructEntry
#undef func_801CD668_StructIn
#undef func_801CD668_StructOut


void func_801CD728(u8 *arg0, u8 *arg1, s32 arg2) {
    arg1[0x4C] = func_801CD500(arg0[0x80], arg0[0x84], arg2);
    arg1[0x4D] = func_801CD500(arg0[0x81], arg0[0x85], arg2);
    arg1[0x4E] = func_801CD500(arg0[0x82], arg0[0x86], arg2);
    arg1[0x4F] = func_801CD500(arg0[0x83], arg0[0x87], arg2);
}


typedef struct func_801CD7B0_StructIn {
    u8 pad0[0x80];
    u8 unk80, unk81, unk82, unk83;
    u8 unk84, unk85, unk86, unk87;
    u8 pad88[0xC];
    u8 unk94;
} func_801CD7B0_StructIn;

typedef struct func_801CD7B0_StructOut {
    u8 pad0[0x4C];
    u8 unk4C, unk4D, unk4E, unk4F;
} func_801CD7B0_StructOut;

typedef struct func_801CD7B0_StructEntry {
    u8 pad0[0x30];
    func_801CD7B0_StructOut *unk30;
} func_801CD7B0_StructEntry;

#undef func_801CD500
#define func_801CD500 func_801CD500__func_801CD7B0
#define func_801CD668_StructEntry func_801CD668_StructEntry__func_801CD7B0
#define func_801CD668_StructIterator func_801CD668_StructIterator__func_801CD7B0
#define func_801CD668_StructOut func_801CD668_StructOut__func_801CD7B0
#define func_801CD7B0_StructEntry func_801CD7B0_StructEntry__func_801CD7B0
#define func_801CD7B0_StructIn func_801CD7B0_StructIn__func_801CD7B0
#define func_801CD7B0_StructOut func_801CD7B0_StructOut__func_801CD7B0
#define func_801CE1C8_StructB func_801CE1C8_StructB__func_801CD7B0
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
typedef struct func_801CD668_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} func_801CD668_StructOut;
typedef struct func_801CD668_StructEntry {
    u8 pad0[0x30];
    func_801CD668_StructOut *unk30;
} func_801CD668_StructEntry;
typedef struct func_801CD668_StructIterator {
    u8 alpha;
    u8 blue;
    u8 green;
    u8 red;
    s32 index;
    func_801CD668_StructEntry **entry;
} func_801CD668_StructIterator;


typedef struct func_801CD7B0_StructIn {
    u8 pad0[0x80];
    u8 unk80, unk81, unk82, unk83;
    u8 unk84, unk85, unk86, unk87;
    u8 pad88[0xC];
    u8 unk94;
} func_801CD7B0_StructIn;

typedef struct func_801CD7B0_StructOut {
    u8 pad0[0x4C];
    u8 unk4C, unk4D, unk4E, unk4F;
} func_801CD7B0_StructOut;

typedef struct func_801CD7B0_StructEntry {
    u8 pad0[0x30];
    func_801CD7B0_StructOut *unk30;
} func_801CD7B0_StructEntry;

/* loop state, like func_801CD668_StructIterator in the sibling function */
typedef struct func_801CD7B0_StructIterator {
    s32 index;
} func_801CD7B0_StructIterator;

#define IN ((func_801CD7B0_StructIn *) input)

void func_801CD7B0(void *input, void **entries, f32 arg2) {
    func_801CD7B0_StructIterator it;
    s16 sp2A;
    s16 sp28;
    s16 sp26;
    s16 temp_v0;
    func_801CD7B0_StructEntry **var_a0;
    func_801CD7B0_StructOut *temp_v0_2;

    sp2A = func_801CD500(IN->unk80, IN->unk84, arg2);
    sp28 = func_801CD500(IN->unk81, IN->unk85, arg2);
    sp26 = func_801CD500(IN->unk82, IN->unk86, arg2);
    temp_v0 = func_801CD500(IN->unk83, IN->unk87, arg2);
    it.index = 0;
    var_a0 = (func_801CD7B0_StructEntry **) entries;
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
#undef func_801CD668_StructEntry
#undef func_801CD668_StructIterator
#undef func_801CD668_StructOut
#undef func_801CD7B0_StructEntry
#undef func_801CD7B0_StructIn
#undef func_801CD7B0_StructOut
#undef func_801CE1C8_StructB
#define func_801CD500 func_801CD500__decl

#define func_801CD668 func_801CD668__func_801CD878
#define func_801CD7B0 func_801CD7B0__func_801CD878

typedef struct func_801CD878_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} func_801CD878_Struct;

extern void func_801CD668(void *, void **, f32);
extern void func_801CD7B0(void *, void **, f32);

void func_801CD878(void *arg0, void **arg1)
{
    f32 ratio;

    ratio = (((func_801CD878_Struct *)arg0)->unk92 + 1.0) /
            (((func_801CD878_Struct *)arg0)->unk90 + 1.0);
    func_801CD668(arg0, arg1, ratio);
    func_801CD7B0(arg0, arg1, ratio);
}
#undef func_801CD668
#undef func_801CD7B0


void func_801CBC70(u8, u8, s32);

void func_801CD924(u8 arg0, u8 arg1, u8 arg2, s32 arg3) {
    u8 sp1F;
    u8 sp1E;

    sp1F = func_801CD500(0x80, arg0, arg3);
    sp1E = func_801CD500(0x80, arg1, arg3);
    func_801CBC70(sp1F, sp1E, func_801CD500(0x80, arg2, arg3) & 0xFF);
}


extern void D_801CD924(u8 arg0, u8 arg1, u8 arg2, f32 arg3);

void func_801CD994(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    D_801CD924(arg0, arg1, arg2, (f32)((f64)(f32)arg3 * 0.00390625));
}

#define D_8008DA88 D_8008DA88__func_801CDA0C
#define D_80171CEC D_80171CEC__func_801CDA0C
#define D_801E0DA0 D_801E0DA0__func_801CDA0C
#define D_801E0E00 D_801E0E00__func_801CDA0C
#define D_801E13AC D_801E13AC__func_801CDA0C
#define D_801E4090 D_801E4090__func_801CDA0C
#define D_801E4890 D_801E4890__func_801CDA0C
#define func_80006088 func_80006088__func_801CDA0C
#define func_80006214 func_80006214__func_801CDA0C
#define func_80146088 func_80146088__func_801CDA0C
#define func_801CDCE4_StructPair func_801CDCE4_StructPair__func_801CDA0C
#define func_801CDCE4_StructResource func_801CDCE4_StructResource__func_801CDA0C
#define func_801CE1C8_StructB func_801CE1C8_StructB__func_801CDA0C
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801CDA0C
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801CDA0C
extern u8 D_8008DA88[];
typedef struct func_801CDCE4_StructResource {
    u8 pad[4];
    s32 *data;
} func_801CDCE4_StructResource;
extern func_801CDCE4_StructResource *D_80171CEC[];
extern void func_80006088(void *);
extern s32 func_80006214(void *);
typedef struct func_801CDCE4_StructPair {
    u16 id;
    u16 index;
} func_801CDCE4_StructPair;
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
typedef struct func_801D35BC_StructPos {
    u8 pad[4];
    f32 x, y, z;
} func_801D35BC_StructPos;
typedef struct func_801D35BC_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D35BC_StructPos *unk30;
} func_801D35BC_StructObj;


typedef struct func_801CDA0C_StructWork {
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
} func_801CDA0C_StructWork;
typedef struct func_801CDA0C_StructDesc {
    s32 a, b;
    s16 flags;
    u8 padA[2];
    func_801CDA0C_StructWork *work;
} func_801CDA0C_StructDesc;
typedef struct func_801CDA0C_StructOut {
    u8 pad0[0x30];
    s32 texture;
    u8 pad34[0x14];
    u8 color[8];
} func_801CDA0C_StructOut;
extern u8 func_80146088(void *, void *, s32);
extern u8 D_801E0DA0[];
extern u8 D_801E0E00[];
extern func_801CDA0C_StructDesc D_801E13AC;
extern func_801CDA0C_StructWork D_801E4090[];
extern func_801CDA0C_StructDesc D_801E4890[];

#undef D_8008DA88
#undef D_80171CEC
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef func_80006088
#undef func_80006214
#undef func_80146088
#undef func_801CDCE4_StructPair
#undef func_801CDCE4_StructResource
#undef func_801CE1C8_StructB
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos
#define D_8008DA88 D_8008DA88__func_801CDA0C_0b31485b
#define D_80171CEC D_80171CEC__func_801CDA0C_0b31485b
#define D_801E0DA0 D_801E0DA0__func_801CDA0C_0b31485b
#define D_801E0E00 D_801E0E00__func_801CDA0C_0b31485b
#define D_801E13AC D_801E13AC__func_801CDA0C_0b31485b
#define D_801E4090 D_801E4090__func_801CDA0C_0b31485b
#define D_801E4890 D_801E4890__func_801CDA0C_0b31485b
#define func_80006088 func_80006088__func_801CDA0C_0b31485b
#define func_80006214 func_80006214__func_801CDA0C_0b31485b
#define func_80146088 func_80146088__func_801CDA0C_0b31485b
#define func_801CDA0C_StructDesc func_801CDA0C_StructDesc__func_801CDA0C_0b31485b
#define func_801CDA0C_StructOut func_801CDA0C_StructOut__func_801CDA0C_0b31485b
#define func_801CDA0C_StructWork func_801CDA0C_StructWork__func_801CDA0C_0b31485b
#define func_801CDCE4_StructPair func_801CDCE4_StructPair__func_801CDA0C_0b31485b
#define func_801CDCE4_StructResource func_801CDCE4_StructResource__func_801CDA0C_0b31485b
#define func_801CE1C8_StructB func_801CE1C8_StructB__func_801CDA0C_0b31485b
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801CDA0C_0b31485b
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801CDA0C_0b31485b
extern u8 D_8008DA88[];
typedef struct func_801CDCE4_StructResource {
    u8 pad[4];
    s32 *data;
} func_801CDCE4_StructResource;
extern func_801CDCE4_StructResource *D_80171CEC[];
extern void func_80006088(void *);
extern s32 func_80006214(void *);
typedef struct func_801CDCE4_StructPair {
    u16 id;
    u16 index;
} func_801CDCE4_StructPair;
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
typedef struct func_801D35BC_StructPos {
    u8 pad[4];
    f32 x, y, z;
} func_801D35BC_StructPos;
typedef struct func_801D35BC_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D35BC_StructPos *unk30;
} func_801D35BC_StructObj;


typedef struct func_801CDA0C_StructWork {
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
} func_801CDA0C_StructWork;
typedef struct func_801CDA0C_StructDesc {
    s32 a, b;
    s16 flags;
    u8 padA[2];
    func_801CDA0C_StructWork *work;
} func_801CDA0C_StructDesc;
typedef struct func_801CDA0C_StructOut {
    u8 pad0[0x30];
    s32 texture;
    u8 pad34[0x14];
    u8 color[8];
} func_801CDA0C_StructOut;
extern u8 func_80146088(void *, void *, s32);
extern u8 D_801E0DA0[];
extern u8 D_801E0E00[];
extern func_801CDA0C_StructDesc D_801E13AC;
extern func_801CDA0C_StructWork D_801E4090[];
extern func_801CDA0C_StructDesc D_801E4890[];

#undef D_8008DA88
#undef D_80171CEC
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef func_80006088
#undef func_80006214
#undef func_80146088
#undef func_801CDA0C_StructDesc
#undef func_801CDA0C_StructOut
#undef func_801CDA0C_StructWork
#undef func_801CDCE4_StructPair
#undef func_801CDCE4_StructResource
#undef func_801CE1C8_StructB
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos
#define D_8008DA88 D_8008DA88__func_801CDA0C_9e3cc853
#define D_80171CEC D_80171CEC__func_801CDA0C_9e3cc853
#define D_801E0DA0 D_801E0DA0__func_801CDA0C_9e3cc853
#define D_801E0E00 D_801E0E00__func_801CDA0C_9e3cc853
#define D_801E13AC D_801E13AC__func_801CDA0C_9e3cc853
#define D_801E4090 D_801E4090__func_801CDA0C_9e3cc853
#define D_801E4890 D_801E4890__func_801CDA0C_9e3cc853
#define func_80006088 func_80006088__func_801CDA0C_9e3cc853
#define func_80006214 func_80006214__func_801CDA0C_9e3cc853
#define func_80146088 func_80146088__func_801CDA0C_9e3cc853
#define func_801CDA0C_StructDesc func_801CDA0C_StructDesc__func_801CDA0C_9e3cc853
#define func_801CDA0C_StructOut func_801CDA0C_StructOut__func_801CDA0C_9e3cc853
#define func_801CDA0C_StructWork func_801CDA0C_StructWork__func_801CDA0C_9e3cc853
#define func_801CDCE4_StructPair func_801CDCE4_StructPair__func_801CDA0C_9e3cc853
#define func_801CDCE4_StructResource func_801CDCE4_StructResource__func_801CDA0C_9e3cc853
#define func_801CE1C8_StructB func_801CE1C8_StructB__func_801CDA0C_9e3cc853
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801CDA0C_9e3cc853
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801CDA0C_9e3cc853
typedef struct func_801CDCE4_StructResource {
    u8 pad[4];
    s32 *data;
} func_801CDCE4_StructResource;
extern func_801CDCE4_StructResource *D_80171CEC[];
typedef struct func_801CDCE4_StructPair {
    u16 id;
    u16 index;
} func_801CDCE4_StructPair;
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
typedef struct func_801D35BC_StructPos {
    u8 pad[4];
    f32 x, y, z;
} func_801D35BC_StructPos;
typedef struct func_801D35BC_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D35BC_StructPos *unk30;
} func_801D35BC_StructObj;

extern u8 D_8008DA88[];
extern void func_80006088(void *);
extern s32 func_80006214(void *);
typedef struct func_801CDA0C_StructWork {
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
} func_801CDA0C_StructWork;
typedef struct func_801CDA0C_StructDesc {
    s32 a, b;
    s16 flags;
    u8 padA[2];
    func_801CDA0C_StructWork *work;
} func_801CDA0C_StructDesc;
typedef struct func_801CDA0C_StructOut {
    u8 pad0[0x30];
    s32 texture;
    u8 pad34[0x14];
    u8 color[8];
} func_801CDA0C_StructOut;
extern u8 func_80146088(void *, void *, s32);
extern u8 D_801E0DA0[];
extern u8 D_801E0E00[];
extern func_801CDA0C_StructDesc D_801E13AC;
extern func_801CDA0C_StructWork D_801E4090[];
extern func_801CDA0C_StructDesc D_801E4890[];

#define func_801CDA0C_GET_PAIR(pair, outId, outIndex) \
    do {                                               \
        (outId) = (pair)->id;                          \
        (outIndex) = (pair)->index;                    \
    } while (0)

s32 func_801CDA0C(void *arg0, u16 arg1, s32 arg2, s32 arg3) {
    s32 flags;
    func_801CDCE4_StructPair *data;
    s32 result;
    u16 id, index;
    func_801CDA0C_StructDesc *desc;
    func_801CDA0C_StructWork *work;
    s32 texture;
    s32 bits;
    s32 i;
    s32 j;
    struct func_801D35BC_StructObj **entry;
    func_801CDA0C_StructOut *out;

#define in ((func_801CE1C8_StructB *)arg0)
    bits = in->unk96;
    data = *(func_801CDCE4_StructPair **)D_80171CEC[arg1];
    desc = D_801E4890;
    work = D_801E4090;
    result = 0;
    flags = 0x30F;
    func_801CDA0C_GET_PAIR(data, id, index);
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
                func_80006214(in);
                for (j = 0; j < i; j++) {
                    func_80006088(((s32 *)D_8008DA88)[j]);
                }
            }
            return result;
        }
        work++;
        desc++;
    }
    i = 0;
    func_80006214(in);
    for (entry = (struct func_801D35BC_StructObj **)D_8008DA88; i < in->unk94; i++, entry++) {
        out = (func_801CDA0C_StructOut *)(*entry)->unk30;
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
#undef func_801CDA0C_GET_PAIR
#undef in
#undef D_8008DA88
#undef D_80171CEC
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef func_80006088
#undef func_80006214
#undef func_80146088
#undef func_801CDA0C_StructDesc
#undef func_801CDA0C_StructOut
#undef func_801CDA0C_StructWork
#undef func_801CDCE4_StructPair
#undef func_801CDCE4_StructResource
#undef func_801CE1C8_StructB
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos
#define D_8008DA88 D_8008DA88__func_801CDA0C_0b31485b
#define D_80171CEC D_80171CEC__func_801CDA0C_0b31485b
#define D_801E0DA0 D_801E0DA0__func_801CDA0C_0b31485b
#define D_801E0E00 D_801E0E00__func_801CDA0C_0b31485b
#define D_801E13AC D_801E13AC__func_801CDA0C_0b31485b
#define D_801E4090 D_801E4090__func_801CDA0C_0b31485b
#define D_801E4890 D_801E4890__func_801CDA0C_0b31485b
#define func_80006088 func_80006088__func_801CDA0C_0b31485b
#define func_80006214 func_80006214__func_801CDA0C_0b31485b
#define func_80146088 func_80146088__func_801CDA0C_0b31485b
#define func_801CDA0C_StructDesc func_801CDA0C_StructDesc__func_801CDA0C_0b31485b
#define func_801CDA0C_StructOut func_801CDA0C_StructOut__func_801CDA0C_0b31485b
#define func_801CDA0C_StructWork func_801CDA0C_StructWork__func_801CDA0C_0b31485b
#define func_801CDCE4_StructPair func_801CDCE4_StructPair__func_801CDA0C_0b31485b
#define func_801CDCE4_StructResource func_801CDCE4_StructResource__func_801CDA0C_0b31485b
#define func_801CE1C8_StructB func_801CE1C8_StructB__func_801CDA0C_0b31485b
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801CDA0C_0b31485b
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801CDA0C_0b31485b
#undef in
#undef D_8008DA88
#undef D_80171CEC
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef func_80006088
#undef func_80006214
#undef func_80146088
#undef func_801CDA0C_StructDesc
#undef func_801CDA0C_StructOut
#undef func_801CDA0C_StructWork
#undef func_801CDCE4_StructPair
#undef func_801CDCE4_StructResource
#undef func_801CE1C8_StructB
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos
#define D_8008DA88 D_8008DA88__func_801CDA0C
#define D_80171CEC D_80171CEC__func_801CDA0C
#define D_801E0DA0 D_801E0DA0__func_801CDA0C
#define D_801E0E00 D_801E0E00__func_801CDA0C
#define D_801E13AC D_801E13AC__func_801CDA0C
#define D_801E4090 D_801E4090__func_801CDA0C
#define D_801E4890 D_801E4890__func_801CDA0C
#define func_80006088 func_80006088__func_801CDA0C
#define func_80006214 func_80006214__func_801CDA0C
#define func_80146088 func_80146088__func_801CDA0C
#define func_801CDCE4_StructPair func_801CDCE4_StructPair__func_801CDA0C
#define func_801CDCE4_StructResource func_801CDCE4_StructResource__func_801CDA0C
#define func_801CE1C8_StructB func_801CE1C8_StructB__func_801CDA0C
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801CDA0C
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801CDA0C
#undef in
#undef D_8008DA88
#undef D_80171CEC
#undef D_801E0DA0
#undef D_801E0E00
#undef D_801E13AC
#undef D_801E4090
#undef D_801E4890
#undef func_80006088
#undef func_80006214
#undef func_80146088
#undef func_801CDCE4_StructPair
#undef func_801CDCE4_StructResource
#undef func_801CE1C8_StructB
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos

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

typedef struct func_801CDCE4_StructPair {
    u16 id;
    u16 index;
} func_801CDCE4_StructPair;

typedef struct func_801CDCE4_StructTable {
    func_801CDCE4_StructPair entries[6];
} func_801CDCE4_StructTable;

typedef struct func_801CDCE4_StructResource {
    u8 pad[4];
    s32 *data;
} func_801CDCE4_StructResource;

extern func_801CDCE4_StructTable D_801E13BC;
extern func_801CDCE4_StructResource *D_80171CEC[];
extern s32 func_801CDA0C(void *, u16, s32, s32);
extern void func_8012D8C8(void *, s32, s32, f32, s32, s32);

u8 func_801CDCE4(func_801CE1C8_StructB *arg0, s32 arg1) {
    func_801CDCE4_StructPair *entry;
    s32 i;
    func_801CDCE4_StructTable table = D_801E13BC;
    u16 id;
    s32 ret;
    u8 result;
    u16 index;
    s32 *data;

    entry = &table.entries[arg0->unk97];
    id = entry->id;
    index = entry->index;
    data = D_80171CEC[id]->data;
    ret = func_801CDA0C(arg0, id, data[index], arg1);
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

typedef struct func_801CDE00_StructEntry {
    u8 pad0[0x30];
    u8 *data;
} func_801CDE00_StructEntry;
typedef struct func_801CDE00_Struct {
    u8 pad0[0x24];
    func_801CDE00_StructEntry *entry;
    u8 pad28[0x6C];
    u8 count;
    u8 pad95[2];
    u8 index;
} func_801CDE00_Struct;
typedef struct func_801CDE00_StructTable {
    u16 entries[7][3];
} func_801CDE00_StructTable;
extern func_801CDE00_StructTable D_801E13E4;
extern void func_8012CF8C(void *, s32 *, u16, s32);

#define D_801E13E4 D_801E13E4__func_801CDE00
#define func_80006214 func_80006214__func_801CDE00
#define func_801CDE00_Struct func_801CDE00_Struct__func_801CDE00
#define func_801CDE00_StructEntry func_801CDE00_StructEntry__func_801CDE00
#define func_801CDE00_StructTable func_801CDE00_StructTable__func_801CDE00
extern s32 func_80006214(void *);

typedef struct func_801CDE00_StructEntry {
    u8 pad0[0x30];
    u8 *data;
} func_801CDE00_StructEntry;
typedef struct func_801CDE00_Struct {
    u8 pad0[0x24];
    func_801CDE00_StructEntry *entry;
    u8 pad28[0x6C];
    u8 count;
    u8 pad95[2];
    u8 index;
} func_801CDE00_Struct;
typedef struct func_801CDE00_StructTable {
    u16 entries[7][3];
} func_801CDE00_StructTable;
extern func_801CDE00_StructTable D_801E13E4;

#undef D_801E13E4
#undef func_80006214
#undef func_801CDE00_Struct
#undef func_801CDE00_StructEntry
#undef func_801CDE00_StructTable
#define D_801E13E4 D_801E13E4__func_801CDE00_009de858
#define func_80006214 func_80006214__func_801CDE00_009de858
#define func_801CDA0C func_801CDA0C__func_801CDE00_009de858
#define func_801CDE00_Struct func_801CDE00_Struct__func_801CDE00_009de858
#define func_801CDE00_StructEntry func_801CDE00_StructEntry__func_801CDE00_009de858
#define func_801CDE00_StructTable func_801CDE00_StructTable__func_801CDE00_009de858
extern s32 func_80006214(void *);
s32 func_801CDA0C(void *arg0, u16 arg1, s32 arg2, s32 arg3);


typedef struct func_801CDE00_StructEntry {
    u8 pad0[0x30];
    u8 *data;
} func_801CDE00_StructEntry;
typedef struct func_801CDE00_Struct {
    u8 pad0[0x24];
    func_801CDE00_StructEntry *entry;
    u8 pad28[0x6C];
    u8 count;
    u8 pad95[2];
    u8 index;
} func_801CDE00_Struct;
typedef struct func_801CDE00_StructTable {
    u16 entries[7][3];
} func_801CDE00_StructTable;
extern func_801CDE00_StructTable D_801E13E4;

u8 func_801CDE00(func_801CDE00_Struct *arg0, s32 arg1) {
    void **entry;
    s32 *data;
    func_801CDE00_StructTable table = D_801E13E4;
    u16 id;
    s32 value;

    {
        s32 i;
        u8 result;
        u8 index;

        index = arg0->index - 6;
        id = table.entries[index][0];
        value = table.entries[index][1];
        i =func_801CDA0C(arg0, id, D_801E13D4[table.entries[index][2]], arg1);
        result = i;
        if (i != 0) {
            return result;
        }
        data = (s32 *)(arg0->entry->data + 0x40);
        func_8012CF8C(arg0, data, id, value);
        if (arg0->count >= 2) {
            func_80006214(arg0);
            i = 1;
            if (arg0->count >= 2) {
                entry = (void **)((u8 *)D_8008DA88 + 4);
                do {
                    *(s32 *)(*(u8 **)((u8 *)*entry + 0x30) + 0x40) = *data;
                    i++;
                    entry++;
                } while (i < arg0->count);
            }
        }
        return result;
    }
}
#undef D_801E13E4
#undef func_80006214
#undef func_801CDA0C
#undef func_801CDE00_Struct
#undef func_801CDE00_StructEntry
#undef func_801CDE00_StructTable
#define D_801E13E4 D_801E13E4__func_801CDE00
#define func_80006214 func_80006214__func_801CDE00
#define func_801CDE00_Struct func_801CDE00_Struct__func_801CDE00
#define func_801CDE00_StructEntry func_801CDE00_StructEntry__func_801CDE00
#define func_801CDE00_StructTable func_801CDE00_StructTable__func_801CDE00
#undef D_801E13E4
#undef func_80006214
#undef func_801CDE00_Struct
#undef func_801CDE00_StructEntry
#undef func_801CDE00_StructTable


typedef struct func_801CDF5C_Struct {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[2];
    u8 unk94;
    u8 pad95[2];
    u8 unk97;
} func_801CDF5C_Struct;

typedef struct func_801CDF5C_StructTable {
    u16 entries[9][3];
} func_801CDF5C_StructTable;

extern func_801CDF5C_StructTable D_801E1410;

u8 func_801CDF5C(func_801CDF5C_Struct *arg0, s32 arg1) {
    s32 i;
    s32 mode;
    func_801CDF5C_StructTable table;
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
    temp = func_801CDA0C(arg0, first, D_801E13D4[table.entries[index][2]], arg1);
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

#define func_801CE898 func_801CE898__func_801CE0E8
extern s32 D_801CDCE4(void *, s32);
extern s32 D_801CDE00(void *, s32);
extern s32 D_801CDF5C(void *, s32);
extern void func_800058DC(void *arg0, s32 arg1);
extern void func_801CE898();
typedef struct func_801CE0E8_Struct { u8 pad[0x97]; u8 unk97; } func_801CE0E8_Struct;
s32 func_801CE0E8(void *arg0, s8 *a1) {
    u8 t;
    s32 r;
    if (((func_801CE0E8_Struct *)arg0)->unk97 < 6) {
        t = r = D_801CDCE4(arg0, (s32)a1);
    } else if (((func_801CE0E8_Struct *)arg0)->unk97 < 0xD) {
        t = r = D_801CDE00(arg0, (s32)a1);
    } else {
        t = r = D_801CDF5C(arg0, (s32)a1);
    }
    if (r != 0) {
        func_800058DC(arg0, (s32)func_801CE898);
    }
    return t;
}
#undef func_801CE898


typedef struct func_801CE170_Struct {
    u8 pad0[5];
    u8 unk5;
    u8 pad6[2];
} func_801CE170_Struct;

extern func_801CE170_Struct D_801E1200;

func_801CE170_Struct *func_801CE170(u8 arg0) {
    func_801CE170_Struct *var_v1;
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
extern func_801CE1C8_StructB *func_80005670(func_801CE1C8_StructA *, void *);

func_801CE1C8_StructB *func_801CE1C8(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15, u8 arg16, u8 arg17, u8 arg18, u8 arg19, u8 arg20, u8 arg21, u16 arg22, f32 arg23, f32 arg24, f32 arg25, f32 arg26, u8 arg27) {
    func_801CE1C8_StructB *r;
    func_801CE1C8_StructC *sp18;

    sp18 = (func_801CE1C8_StructC *)func_801CE170(arg1);
    *(s32 *)(D_801E1398 + 0xC) = sp18->unk0;
    r = func_80005670(arg0, &D_801E1398);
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


extern void func_80006088(void *);

typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;

void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0->unk94 > 0) {
        do {
            func_80006088(arg1[var_s0]);
            var_s0 = (var_s0 + 1) & 0xFFFF;
        } while (var_s0 < arg0->unk94);
    }
}




extern s32 func_8012C6B4(s32);

struct func_801CE6F8_Struct;

typedef struct func_801CE618_In {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801CE618_In;

typedef struct func_801CE618_Out {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801CE618_Out;

void func_801CE618(s32 arg0, struct func_801CE6F8_Struct *arg1) {
    func_801CE618_In *in = (func_801CE618_In *)arg0;
    func_801CE618_Out *out = (func_801CE618_Out *)arg1;

    out->unk4 = (f32) ((f64) (f32) (func_8012C6B4(0x64) - 0x32) / 10.0 + (f64) in->unk6C);
    out->unk8 = (f32) ((f64) func_8012C6B4(0x14) * 0.1 + (f64) in->unk70);
    out->unkC = (f32) ((f64) (f32) (func_8012C6B4(0x64) - 0x32) / 10.0 + (f64) in->unk74);
}

#define func_801CE618 func_801CE618__func_801CE6F8

typedef struct func_801CE6F8_Struct {
    u8 pad0[0x8];
    f32 unk8;
} func_801CE6F8_Struct;

extern void func_801CE618(s32 arg0, func_801CE6F8_Struct *arg1);

void func_801CE6F8(s32 arg0, func_801CE6F8_Struct *arg1) {
    func_801CE618(arg0, arg1);
    arg1->unk8 = (f32) ((f64) arg1->unk8 + 18.0);
}
#undef func_801CE618



typedef struct func_801CE73C_Struct {
    u8 pad[0x8C];
    s32 unk8C;
} func_801CE73C_Struct;

void func_801CE73C(func_801CE73C_Struct *arg0, s32 arg1) {
    func_800058DC(arg0, arg0->unk8C);
}

#define func_801CE7A8 func_801CE7A8__func_801CE760

typedef struct func_801CE760_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE760_Struct;

extern void func_801CE7A8();

void func_801CE760(func_801CE760_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1F) == 0) {
        func_800058DC(arg0, (s32) func_801CE7A8);
    }
}
#undef func_801CE7A8

#define func_801CD878 func_801CD878__func_801CE7A8
#define func_801CE898 func_801CE898__func_801CE7A8

typedef struct func_801CE7A8_StructB {
    u8 pad0[0x30];
    struct func_801CE7A8_StructC *unk30;
} func_801CE7A8_StructB;
typedef struct func_801CE7A8_StructC {
    u8 pad0[0x3E];
    u16 unk3E;
} func_801CE7A8_StructC;
typedef struct func_801CE7A8_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE7A8_StructD;
typedef struct func_801CE7A8_Struct {
    u8 pad0[0xC];
    func_801CE7A8_StructD *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
    u8 pad94[3];
    u8 unk97;
} func_801CE7A8_Struct;

extern void func_801CD878(void *arg0, void **arg1);
extern void func_801CE898();

#undef func_801CD878
#undef func_801CE898
#define func_8012D7A8 func_8012D7A8__func_801CE7A8_53dc394b
#define func_801CD878 func_801CD878__func_801CE7A8_53dc394b
#define func_801CE7A8_Struct func_801CE7A8_Struct__func_801CE7A8_53dc394b
#define func_801CE7A8_StructB func_801CE7A8_StructB__func_801CE7A8_53dc394b
#define func_801CE7A8_StructC func_801CE7A8_StructC__func_801CE7A8_53dc394b
#define func_801CE7A8_StructD func_801CE7A8_StructD__func_801CE7A8_53dc394b
#define func_801CE898 func_801CE898__func_801CE7A8_53dc394b
extern void func_8012D7A8(void);

typedef struct func_801CE7A8_StructB {
    u8 pad0[0x30];
    struct func_801CE7A8_StructC *unk30;
} func_801CE7A8_StructB;
typedef struct func_801CE7A8_StructC {
    u8 pad0[0x3E];
    u16 unk3E;
} func_801CE7A8_StructC;
typedef struct func_801CE7A8_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE7A8_StructD;
typedef struct func_801CE7A8_Struct {
    u8 pad0[0xC];
    func_801CE7A8_StructD *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
    u8 pad94[3];
    u8 unk97;
} func_801CE7A8_Struct;
extern void func_801CD878(void *arg0, void **arg1);
extern void func_801CE898();

void func_801CE7A8(func_801CE7A8_Struct *arg0, func_801CE7A8_StructB **arg1) {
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
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_8012D7A8
#undef func_801CD878
#undef func_801CE7A8_Struct
#undef func_801CE7A8_StructB
#undef func_801CE7A8_StructC
#undef func_801CE7A8_StructD
#undef func_801CE898
#define func_801CD878 func_801CD878__func_801CE7A8
#define func_801CE898 func_801CE898__func_801CE7A8
#undef func_801CD878
#undef func_801CE898


extern void func_80005700();

typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;

typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;

void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1) {
    func_801CE898_StructInner *temp_v0;

    temp_v0 = arg0->unkC;
    temp_v0->unk4C = temp_v0->unk4C + 1;
    func_80005700();
}


typedef struct func_801CE8C8_StructInner {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
} func_801CE8C8_StructInner;

typedef struct func_801CE8C8_StructOuter {
    u8 pad0[0x30];
    func_801CE8C8_StructInner *unk30;
} func_801CE8C8_StructOuter;

typedef struct func_801CE8C8_Struct {
    u8 pad0[0x94];
    u8 unk94;
} func_801CE8C8_Struct;

extern void func_801CE9DC();

void func_801CE8C8(func_801CE8C8_Struct *arg0, void **arg1) {
    s32 var_a1;
    s8 sp2B;
    s32 var_v1;
    void **var_a2;
    func_801CE8C8_StructInner *temp_v0;

    sp2B = 0;
    if (func_801CE0E8(arg0, &sp2B) == 0) {
        var_a1 = 0;
        var_a2 = arg1;
        var_v1 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                var_a1 += 1;
                temp_v0 = ((func_801CE8C8_StructOuter *) *var_a2)->unk30;
                temp_v0->unk10 = (s16) (var_v1 / (s32) arg0->unk94);
                var_a2 += 1;
                temp_v0->unk12 = (s16) (var_v1 / (s32) arg0->unk94);
                temp_v0->unk14 = (s16) (var_v1 / (s32) arg0->unk94);
                var_v1 += 0x2000;
            } while (var_a1 < (s32) arg0->unk94);
        }
        func_800058DC(arg0, (s32) func_801CE9DC);
    }
}



#define D_801E3578 D_801E3578__func_801CE9DC
#define func_801CD878 func_801CD878__func_801CE9DC
#define func_801CE5B0 func_801CE5B0__func_801CE9DC
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CE9DC
#define func_801CE898 func_801CE898__func_801CE9DC
#define func_801CE898_StructInner func_801CE898_StructInner__func_801CE9DC
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801CE9DC
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


extern const f64 D_801E3578;

typedef struct func_801CE9DC_StructB {
    u8 pad[0x10];
    s16 unk10;
} func_801CE9DC_StructB;
typedef struct func_801CE9DC_StructA {
    u8 pad[0x30];
    func_801CE9DC_StructB *unk30;
} func_801CE9DC_StructA;
typedef struct func_801CE9DC_Struct {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801CE9DC_Struct;

void func_801CE9DC(func_801CE9DC_Struct *arg0, func_801CE9DC_StructA **arg1) {
    u8 i;
    func_801CE9DC_StructB *p;

    func_801CD878(arg0, (void **)arg1);
    i = 0;
    if (i < arg0->unk94) {
        f64 bias = (0.4);

        do {
            p = arg1[i]->unk30;
            p->unk10 += 16.0 * ((f64)(i - arg0->unk94 / 2) - bias);
            p->unk10 &= 0x1FFF;
            i++;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef D_801E3578
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter

#define func_801CE0E8 func_801CE0E8__func_801CEAF8
#define func_801CEB64 func_801CEB64__func_801CEAF8
typedef struct func_801CEB64_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CEB64_StructC;
typedef struct func_801CEB64_StructArg0 {
    u8 pad0[0x0C];
    func_801CEB64_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u16 unk90;
    u16 unk92;
} func_801CEB64_StructArg0;
void func_801CEB64(func_801CEB64_StructArg0 *arg0, void **arg1);
extern s32 func_801CE0E8(void *, s8 *);

typedef struct func_801CEAF8_StructD {
    u8 pad0[0x12];
    s16 unk12;
} func_801CEAF8_StructD;

typedef struct func_801CEAF8_StructC {
    u8 pad0[0x2C];
    func_801CEAF8_StructD *unk2C;
} func_801CEAF8_StructC;

typedef struct func_801CEAF8_StructB {
    u8 pad0[0x24];
    func_801CEAF8_StructC *unk24;
} func_801CEAF8_StructB;

typedef struct func_801CEAF8_StructA {
    u8 pad0[0xC];
    func_801CEAF8_StructB *unkC;
} func_801CEAF8_StructA;

typedef struct func_801CEAF8_StructTop {
    u8 pad0[0xC];
    func_801CEAF8_StructA *unkC;
    u8 pad10[0x94 - 0x10];
    u8 unk94;
} func_801CEAF8_StructTop;

typedef struct func_801CEAF8_StructF {
    u8 pad0[0x12];
    s16 unk12;
} func_801CEAF8_StructF;

typedef struct func_801CEAF8_StructE {
    u8 pad0[0x30];
    func_801CEAF8_StructF *unk30;
} func_801CEAF8_StructE;

void func_801CEAF8(func_801CEAF8_StructTop *arg0, func_801CEAF8_StructE **arg1) {
    func_801CEAF8_StructF *dst;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1B) == 0) {
        dst = (*arg1)->unk30;
        dst->unk12 = arg0->unkC->unkC->unk24->unk2C->unk12;
        func_800058DC(arg0, (s32) func_801CEB64);
    }
}
#undef func_801CE0E8
#undef func_801CEB64

#define func_801CD878 func_801CD878__func_801CEB64
#define func_801CD994 func_801CD994__func_801CEB64

typedef struct func_801CEB64_StructInner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801CEB64_StructInner;

typedef struct func_801CEB64_StructOuter {
    u8 pad0[0x30];
    func_801CEB64_StructInner *unk30;
} func_801CEB64_StructOuter;



extern void func_8012D7A8(void);
extern void func_801CBD70(void);
extern void func_801CD878(void *arg0, void **arg1);
extern void func_801CD994(u8 arg0, u8 arg1, u8 arg2, u8 arg3);

void func_801CEB64(func_801CEB64_StructArg0 *arg0, void **arg1) {
    func_801CEB64_StructInner *temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v0 = ((func_801CEB64_StructOuter *) *arg1)->unk30;
    func_8012D7A8();
    func_801CD878(arg0, arg1);
    func_801CD994(temp_v0->unk48, temp_v0->unk49, temp_v0->unk4A, temp_v0->unk4B);
    temp_v0_2 = arg0->unk92;
    temp_v1 = (s32) arg0->unk90 < temp_v0_2;
    arg0->unk92 = (u16) (temp_v0_2 + 1);
    if (temp_v1 || (arg0->unkC->unk4C & 0x8000)) {
        func_801CBD70();
        func_801CE5B0((func_801CE5B0_Struct *) arg0, (s32 *) arg1);
        func_800058DC(arg0, (s32) func_801CE898);
    }
}
#undef func_801CD878
#undef func_801CD994


typedef struct func_801CEC10_StructInner {
    u8 pad[0x30];
    func_801CE6F8_Struct *unk30;
} func_801CEC10_StructInner;

typedef struct func_801CEC10_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} func_801CEC10_StructOuter;

extern void func_801CECA4();

void func_801CEC10(func_801CEC10_StructOuter *arg0, func_801CEC10_StructInner **arg1) {
    s32 var_s0;
    s8 sp2B;

    sp2B = 0;
    if (func_801CE0E8((void *) arg0, &sp2B) == 0) {
        var_s0 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                func_801CE618((s32) arg0, arg1[var_s0]->unk30);
                var_s0 = (var_s0 + 1) & 0xFF;
            } while (var_s0 < (s32) arg0->unk94);
        }
        func_800058DC((void *) arg0, (s32) func_801CECA4);
    }
}





#define D_801CD5E0 D_801CD5E0__func_801CECA4
#define D_801CD728 D_801CD728__func_801CECA4
#define D_801E3580 D_801E3580__func_801CECA4
#define func_801CE5B0 func_801CE5B0__func_801CECA4
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CECA4
#define func_801CE618 func_801CE618__func_801CECA4
#define func_801CE6F8_Struct func_801CE6F8_Struct__func_801CECA4
#define func_801CE898 func_801CE898__func_801CECA4
#define func_801CEB64_StructC func_801CEB64_StructC__func_801CECA4
extern void D_801CD5E0(void *, void *, s32);
extern void D_801CD728(u8 *, u8 *, s32);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE6F8_Struct {
    u8 pad0[0x8];
    f32 unk8;
} func_801CE6F8_Struct;
void func_801CE618(s32 arg0, struct func_801CE6F8_Struct *arg1);
extern void func_801CE898();
typedef struct func_801CEB64_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CEB64_StructC;


typedef struct func_801CECA4_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad0C[8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CECA4_StructB;
typedef struct func_801CECA4_StructA {
    u8 pad0[0xC];
    func_801CEB64_StructC *unkC;
    u8 pad10[0x30 - 0x10];
    func_801CECA4_StructB *unk30;
} func_801CECA4_StructA;
typedef struct func_801CECA4_Struct {
    u8 pad0[0xC];
    func_801CEB64_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801CECA4_Struct;
extern f64 D_801E3580;

#undef D_801CD5E0
#undef D_801CD728
#undef D_801E3580
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE618
#undef func_801CE6F8_Struct
#undef func_801CE898
#undef func_801CEB64_StructC
#define D_801CD5E0 D_801CD5E0__func_801CECA4_7fd21281
#define D_801CD728 D_801CD728__func_801CECA4_7fd21281
#define func_801CE5B0 func_801CE5B0__func_801CECA4_7fd21281
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CECA4_7fd21281
#define func_801CE618 func_801CE618__func_801CECA4_7fd21281
#define func_801CE6F8_Struct func_801CE6F8_Struct__func_801CECA4_7fd21281
#define func_801CE898 func_801CE898__func_801CECA4_7fd21281
#define func_801CEB64_StructC func_801CEB64_StructC__func_801CECA4_7fd21281
#define func_801CECA4_Struct func_801CECA4_Struct__func_801CECA4_7fd21281
#define func_801CECA4_StructA func_801CECA4_StructA__func_801CECA4_7fd21281
#define func_801CECA4_StructB func_801CECA4_StructB__func_801CECA4_7fd21281
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE6F8_Struct {
    u8 pad0[0x8];
    f32 unk8;
} func_801CE6F8_Struct;
void func_801CE618(s32 arg0, struct func_801CE6F8_Struct *arg1);
extern void func_801CE898();
typedef struct func_801CEB64_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CEB64_StructC;


typedef struct func_801CECA4_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad0C[8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CECA4_StructB;
typedef struct func_801CECA4_StructA {
    u8 pad0[0xC];
    func_801CEB64_StructC *unkC;
    u8 pad10[0x30 - 0x10];
    func_801CECA4_StructB *unk30;
} func_801CECA4_StructA;
typedef struct func_801CECA4_Struct {
    u8 pad0[0xC];
    func_801CEB64_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801CECA4_Struct;

void func_801CECA4(func_801CECA4_Struct *arg0, func_801CECA4_StructA **arg1) {
    f32 t;
    f32 v;
    u8 i;
    s32 old;
    s32 c;
    func_801CECA4_StructB *s;

    i = 0;
    if (arg0->unk94 > 0) {
        do {
            t = (f64)((arg0->unk92 + i) % 20) / 20.0;
            s = arg1[i]->unk30;
            if (t < 0.1) {
                func_801CE618((s32)arg0, (void *)s);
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
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE618
#undef func_801CE6F8_Struct
#undef func_801CE898
#undef func_801CEB64_StructC
#undef func_801CECA4_Struct
#undef func_801CECA4_StructA
#undef func_801CECA4_StructB
#define D_801CD5E0 D_801CD5E0__func_801CECA4
#define D_801CD728 D_801CD728__func_801CECA4
#define D_801E3580 D_801E3580__func_801CECA4
#define func_801CE5B0 func_801CE5B0__func_801CECA4
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CECA4
#define func_801CE618 func_801CE618__func_801CECA4
#define func_801CE6F8_Struct func_801CE6F8_Struct__func_801CECA4
#define func_801CE898 func_801CE898__func_801CECA4
#define func_801CEB64_StructC func_801CEB64_StructC__func_801CECA4
#undef D_801CD5E0
#undef D_801CD728
#undef D_801E3580
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE618
#undef func_801CE6F8_Struct
#undef func_801CE898
#undef func_801CEB64_StructC


typedef struct func_801CEEF0_StructInner {
    u8 pad[0x30];
    func_801CE6F8_Struct *unk30;
} func_801CEEF0_StructInner;

typedef struct func_801CEEF0_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} func_801CEEF0_StructOuter;

extern void func_801CEF84();

void func_801CEEF0(func_801CEEF0_StructOuter *arg0, func_801CEEF0_StructInner **arg1) {
    s32 var_s0;
    s8 sp2B;

    sp2B = 0;
    if (func_801CE0E8((void *) arg0, &sp2B) == 0) {
        var_s0 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                func_801CE618((s32) arg0, arg1[var_s0]->unk30);
                var_s0 = (var_s0 + 1) & 0xFF;
            } while (var_s0 < (s32) arg0->unk94);
        }
        func_800058DC((void *) arg0, (s32) func_801CEF84);
    }
}

#define D_801CD5E0 D_801CD5E0__func_801CEF84
#define D_801CD728 D_801CD728__func_801CEF84
#define func_801CE5B0 func_801CE5B0__func_801CEF84
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CEF84
#define func_801CE618 func_801CE618__func_801CEF84
#define func_801CE6F8_Struct func_801CE6F8_Struct__func_801CEF84
#define func_801CE898 func_801CE898__func_801CEF84
extern void D_801CD5E0(void *, void *, f32);
#define func_801CD5E0 D_801CD5E0
extern void D_801CD728(void *, void *, f32);
#define func_801CD728 D_801CD728
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE6F8_Struct {
    u8 pad0[0x8];
    f32 unk8;
} func_801CE6F8_Struct;
void func_801CE618(s32 arg0, struct func_801CE6F8_Struct *arg1);
extern void func_801CE898();


typedef struct func_801CEF84_StructE {
    u8 pad0[8];
    f32 unk8;
    u8 padC[8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CEF84_StructE;
typedef struct func_801CEF84_StructI {
    u8 pad0[0x30];
    func_801CEF84_StructE *unk30;
} func_801CEF84_StructI;
typedef struct func_801CEF84_StructQ {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CEF84_StructQ;
typedef struct func_801CEF84_StructP {
    u8 pad0[0xC];
    func_801CEF84_StructQ *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801CEF84_StructP;

void func_801CEF84(func_801CEF84_StructP *arg0, func_801CEF84_StructI **arg1) {
    f32 t;
    f32 v;
    u8 i;
    func_801CEF84_StructE *e;

    for (i = 0; i < arg0->unk94; i++) {
        t = (f64)((arg0->unk92 + i) % 10) / 10.0;
        e = arg1[i]->unk30;
        if ((f64)t < 0.1) {
            func_801CE618((s32)arg0, (void *)e);
        }
        e->unk8 = (f64)e->unk8 + 0.5;
        e->unk14 = (f64)e->unk14 + 256.0 * ((f64)(i - arg0->unk94 / 2) - 0.5);
        e->unk14 = e->unk14 & 0x1FFF;
        func_801CD5E0((void *)arg0, (void *)e, t);
        func_801CD728((void *)arg0, (void *)e, t);
        v = (f64)arg0->unk60 * (1.0 - (f64)t);
        e->unk20 = v;
        e->unk1C = v;
        e->unk18 = v;
    }
    {
        s32 c = arg0->unk90 < arg0->unk92++;
        if (c || (arg0->unkC->unk4C & 0x8000)) {
            func_801CE5B0((void *)arg0, (void *)arg1);
            func_800058DC(arg0, (s32)func_801CE898);
        }
    }
}
#undef func_801CD5E0
#undef func_801CD728
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE618
#undef func_801CE6F8_Struct
#undef func_801CE898



#define D_801E3590 D_801E3590__func_801CF1D0
#define func_801CE0E8 func_801CE0E8__func_801CF1D0
#define func_801CF2D4 func_801CF2D4__func_801CF1D0
s32 func_801CE0E8(void *arg0, s8 *a1);


extern f64 D_801E3590;
extern u8 func_801CF2D4[];

typedef struct func_801CF1D0_Struct2 {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CF1D0_Struct2;

typedef struct func_801CF1D0_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    func_801CF1D0_Struct2 *unk30;
} func_801CF1D0_Struct1;

typedef struct func_801CF1D0_Struct {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad1[0x30];
    u8 unk94;
} func_801CF1D0_Struct;

#undef D_801E3590
#undef func_801CE0E8
#undef func_801CF2D4
#define func_801CE0E8 func_801CE0E8__func_801CF1D0_c6f62ab5
#define func_801CE1C8_StructA func_801CE1C8_StructA__func_801CF1D0_c6f62ab5
#define func_801CF1D0_Struct func_801CF1D0_Struct__func_801CF1D0_c6f62ab5
#define func_801CF1D0_Struct1 func_801CF1D0_Struct1__func_801CF1D0_c6f62ab5
#define func_801CF1D0_Struct2 func_801CF1D0_Struct2__func_801CF1D0_c6f62ab5
#define func_801CF2D4 func_801CF2D4__func_801CF1D0_c6f62ab5
#define func_801CF2D4_Obj func_801CF2D4_Obj__func_801CF1D0_c6f62ab5
#define func_801CF2D4_Slot func_801CF2D4_Slot__func_801CF1D0_c6f62ab5
#define func_801CF2D4_Struct func_801CF2D4_Struct__func_801CF1D0_c6f62ab5
typedef struct func_801CF2D4_Obj {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CF2D4_Obj;
typedef struct func_801CF2D4_Slot {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801CF2D4_Obj *unk30;
} func_801CF2D4_Slot;
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
typedef struct func_801CF2D4_Struct {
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
} func_801CF2D4_Struct;
void func_801CF2D4(func_801CF2D4_Struct *arg0, func_801CF2D4_Slot **arg1);
s32 func_801CE0E8(void *arg0, s8 *a1);

typedef struct func_801CF1D0_Struct2 {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CF1D0_Struct2;

typedef struct func_801CF1D0_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    func_801CF1D0_Struct2 *unk30;
} func_801CF1D0_Struct1;

typedef struct func_801CF1D0_Struct {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad1[0x30];
    u8 unk94;
} func_801CF1D0_Struct;

void func_801CF1D0(func_801CF1D0_Struct *arg0, func_801CF1D0_Struct1 **arg1) {
    s8 flags[8];
    s32 i;
    func_801CF1D0_Struct2 *p;
    f32 t;

    flags[3] = 0;
    if (func_801CE0E8(arg0, &flags[3]) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            arg1[i]->unk22 = 0;
            p = arg1[i]->unk30;
            p->unk8 = p->unk8 + (1.0 + ((f64)i * 20.0) / (f64)(u32)arg0->unk94);
            t = arg0->unk60 * 0.001;
            p->unk20 = t;
            p->unk1C = t;
            p->unk18 = t;
        }
        func_800058DC(arg0, (s32)func_801CF2D4);
    }
}
#undef func_801CE0E8
#undef func_801CE1C8_StructA
#undef func_801CF1D0_Struct
#undef func_801CF1D0_Struct1
#undef func_801CF1D0_Struct2
#undef func_801CF2D4
#undef func_801CF2D4_Obj
#undef func_801CF2D4_Slot
#undef func_801CF2D4_Struct
#define D_801E3590 D_801E3590__func_801CF1D0
#define func_801CE0E8 func_801CE0E8__func_801CF1D0
#define func_801CF2D4 func_801CF2D4__func_801CF1D0
#undef D_801E3590
#undef func_801CE0E8
#undef func_801CF2D4



#define D_801CD5E0 D_801CD5E0__func_801CF2D4
#define D_801CD728 D_801CD728__func_801CF2D4
#define D_801E3598 D_801E3598__func_801CF2D4
#define D_801E35A0 D_801E35A0__func_801CF2D4
#define func_801CE1C8_StructA func_801CE1C8_StructA__func_801CF2D4
#define func_801CE330 func_801CE330__func_801CF2D4
#define func_801CE5B0 func_801CE5B0__func_801CF2D4
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CF2D4
#define func_801CE898 func_801CE898__func_801CF2D4
#define func_801CE898_StructInner func_801CE898_StructInner__func_801CF2D4
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801CF2D4
extern void D_801CD5E0(void *, void *, s32);
extern void D_801CD728(u8 *, u8 *, s32);
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


typedef struct func_801CF2D4_Obj {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CF2D4_Obj;
typedef struct func_801CF2D4_Slot {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801CF2D4_Obj *unk30;
} func_801CF2D4_Slot;
typedef struct func_801CF2D4_Struct {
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
} func_801CF2D4_Struct;

extern f64 D_801E3598;
extern f32 D_801E35A0;

#undef D_801CD5E0
#undef D_801CD728
#undef D_801E3598
#undef D_801E35A0
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#define D_801CD5E0 D_801CD5E0__func_801CF2D4_a74d747a
#define D_801CD728 D_801CD728__func_801CF2D4_a74d747a
#define func_801CE1C8_StructA func_801CE1C8_StructA__func_801CF2D4_a74d747a
#define func_801CE330 func_801CE330__func_801CF2D4_a74d747a
#define func_801CE5B0 func_801CE5B0__func_801CF2D4_a74d747a
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CF2D4_a74d747a
#define func_801CE898 func_801CE898__func_801CF2D4_a74d747a
#define func_801CF2D4_Obj func_801CF2D4_Obj__func_801CF2D4_a74d747a
#define func_801CF2D4_Slot func_801CF2D4_Slot__func_801CF2D4_a74d747a
#define func_801CF2D4_Struct func_801CF2D4_Struct__func_801CF2D4_a74d747a
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();
typedef struct func_801CF2D4_Obj {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CF2D4_Obj;
typedef struct func_801CF2D4_Slot {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801CF2D4_Obj *unk30;
} func_801CF2D4_Slot;
typedef struct func_801CF2D4_Struct {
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
} func_801CF2D4_Struct;

void func_801CF2D4(func_801CF2D4_Struct *arg0, func_801CF2D4_Slot **arg1) {
    f32 fs2;
    f32 s;
    u8 i;
    u16 sp8C;
    s16 t;
    func_801CF2D4_Obj *o;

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
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CF2D4_Obj
#undef func_801CF2D4_Slot
#undef func_801CF2D4_Struct
#define D_801CD5E0 D_801CD5E0__func_801CF2D4
#define D_801CD728 D_801CD728__func_801CF2D4
#define D_801E3598 D_801E3598__func_801CF2D4
#define D_801E35A0 D_801E35A0__func_801CF2D4
#define func_801CE1C8_StructA func_801CE1C8_StructA__func_801CF2D4
#define func_801CE330 func_801CE330__func_801CF2D4
#define func_801CE5B0 func_801CE5B0__func_801CF2D4
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CF2D4
#define func_801CE898 func_801CE898__func_801CF2D4
#undef D_801CD5E0
#undef D_801CD728
#undef D_801E3598
#undef D_801E35A0
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter

#define func_801CF758 func_801CF758__func_801CF5F0

extern void func_801CF758();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);

#undef func_801CF758
#define func_801CE0E8 func_801CE0E8__func_801CF5F0_20693fe1
#define func_801CF758 func_801CF758__func_801CF5F0_20693fe1
s32 func_801CE0E8(void *arg0, s8 *a1);
extern void func_801CF758();

void func_801CF5F0(u8 *arg0, s32 *arg1) {
    f32 *s0;
    s16 temp_s2;
    s16 temp_s3;
    u8 i;
    s8 sp44[2];

    sp44[1] = 0;
    if (func_801CE0E8(arg0, &sp44[1]) == 0) {
        temp_s3 = func_8012C6B4(0x2000);
        for (i = 0; i < arg0[0x94]; i++) {
            temp_s2 = (s16)((i << 13) / arg0[0x94] + temp_s3) & 0x1FFF;
            s0 = (f32 *)*(s32 *)(arg1[i] + 0x30);
            s0[1] += 6.5 * func_8001EB64(temp_s2);
            s0[3] += 6.5 * func_8001EAD0(temp_s2);
        }
        func_800058DC(arg0, (s32)func_801CF758);
    }
}
#undef func_801CE0E8
#undef func_801CF758
#define func_801CF758 func_801CF758__func_801CF5F0
#undef func_801CF758


typedef struct func_801CF758_StructConfig {
    u8 pad[0x4C];
    u16 unk4C;
} func_801CF758_StructConfig;

typedef struct func_801CF758_StructLink {
    u8 pad[0xC];
    func_801CF758_StructConfig *unkC;
} func_801CF758_StructLink;

typedef struct func_801CF758_StructObj {
    u8 pad0[0xC];
    func_801CF758_StructLink *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
} func_801CF758_StructObj;

typedef struct func_801CF758_StructData {
    u8 pad[0x3E];
    u16 unk3E;
} func_801CF758_StructData;

typedef struct func_801CF758_StructInput {
    u8 pad[0x30];
    func_801CF758_StructData *unk30;
} func_801CF758_StructInput;

#define func_801CF758_StructConfig func_801CF758_StructConfig__func_801CF758
#define func_801CF758_StructData func_801CF758_StructData__func_801CF758
#define func_801CF758_StructInput func_801CF758_StructInput__func_801CF758
#define func_801CF758_StructLink func_801CF758_StructLink__func_801CF758
#define func_801CF758_StructObj func_801CF758_StructObj__func_801CF758

typedef struct func_801CF758_StructConfig {
    u8 pad[0x4C];
    u16 unk4C;
} func_801CF758_StructConfig;

typedef struct func_801CF758_StructLink {
    u8 pad[0xC];
    func_801CF758_StructConfig *unkC;
} func_801CF758_StructLink;

typedef struct func_801CF758_StructObj {
    u8 pad0[0xC];
    func_801CF758_StructLink *unkC;
    u8 pad10[0x20];
    s32 unk30;
    u8 pad34[0x5C];
    u16 unk90;
    u16 unk92;
} func_801CF758_StructObj;

typedef struct func_801CF758_StructData {
    u8 pad[0x3E];
    u16 unk3E;
} func_801CF758_StructData;

typedef struct func_801CF758_StructInput {
    u8 pad[0x30];
    func_801CF758_StructData *unk30;
} func_801CF758_StructInput;

void func_801CF758(func_801CF758_StructObj *arg0, func_801CF758_StructInput **arg1) {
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
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_801CF758_StructConfig
#undef func_801CF758_StructData
#undef func_801CF758_StructInput
#undef func_801CF758_StructLink
#undef func_801CF758_StructObj

#define func_800058DC func_800058DC__func_801CF824
#define func_801CE0E8 func_801CE0E8__func_801CF824

extern s32 func_801CE0E8(void *, s8 *);
extern void func_800058DC(void *, void *);
extern void func_801CF894();

void func_801CF824(void *arg0, void **arg1) {
    s32 i;
    s8 sp23;
    void **p;

    sp23 = 0;
    if (func_801CE0E8(arg0, &sp23) == 0) {
        i = 0;
        p = arg1;
        if (((u8 *) arg0)[0x94] > 0) {
            do {
                ((u8 *) *p)[0x22] = 0;
                i++;
                p++;
            } while (i < (s32) ((u8 *) arg0)[0x94]);
        }
        func_800058DC(arg0, func_801CF894);
    }
}
#undef func_800058DC
#undef func_801CE0E8



#define D_801CD5E0 D_801CD5E0__func_801CF894
#define D_801CD728 D_801CD728__func_801CF894
#define func_801CE5B0 func_801CE5B0__func_801CF894
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CF894
#define func_801CE898 func_801CE898__func_801CF894
#define func_801CE898_StructInner func_801CE898_StructInner__func_801CF894
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801CF894
extern void D_801CD5E0(void *, void *, s32);
extern void D_801CD728(u8 *, u8 *, s32);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


typedef struct func_801CF894_StructCfg {
    u8 pad0[0x4C];
    u16 flags;
} func_801CF894_StructCfg;

typedef struct func_801CF894_StructObj {
    u8 pad0[0x8];
    f32 unk8;
} func_801CF894_StructObj;

typedef struct func_801CF894_StructArg {
    u8 pad0[0xC];
    func_801CF894_StructCfg *config;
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
} func_801CF894_StructArg;

typedef struct func_801CF894_StructE {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_801CF894_StructObj *unk30;
} func_801CF894_StructE;

#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#define D_801CD5E0 D_801CD5E0__func_801CF894_fed96f9d
#define D_801CD728 D_801CD728__func_801CF894_fed96f9d
#define func_801CE5B0 func_801CE5B0__func_801CF894_fed96f9d
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CF894_fed96f9d
#define func_801CE898 func_801CE898__func_801CF894_fed96f9d
#define func_801CF894_StructArg func_801CF894_StructArg__func_801CF894_fed96f9d
#define func_801CF894_StructCfg func_801CF894_StructCfg__func_801CF894_fed96f9d
#define func_801CF894_StructE func_801CF894_StructE__func_801CF894_fed96f9d
#define func_801CF894_StructObj func_801CF894_StructObj__func_801CF894_fed96f9d
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();


typedef struct func_801CF894_StructCfg {
    u8 pad0[0x4C];
    u16 flags;
} func_801CF894_StructCfg;

typedef struct func_801CF894_StructObj {
    u8 pad0[0x8];
    f32 unk8;
} func_801CF894_StructObj;

typedef struct func_801CF894_StructArg {
    u8 pad0[0xC];
    func_801CF894_StructCfg *config;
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
} func_801CF894_StructArg;

typedef struct func_801CF894_StructE {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_801CF894_StructObj *unk30;
} func_801CF894_StructE;

void func_801CF894(func_801CF894_StructArg *arg0, func_801CF894_StructE **arg1) {
    f32 scale;
    s16 rem;
    u8 i;
    s32 base;
    func_801CF894_StructObj *obj;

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
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CF894_StructArg
#undef func_801CF894_StructCfg
#undef func_801CF894_StructE
#undef func_801CF894_StructObj
#define D_801CD5E0 D_801CD5E0__func_801CF894
#define D_801CD728 D_801CD728__func_801CF894
#define func_801CE5B0 func_801CE5B0__func_801CF894
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CF894
#define func_801CE898 func_801CE898__func_801CF894
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter

#define func_801CFD44 func_801CFD44__func_801CFCA0

struct func_801CFCA0_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad1[0x94 - 0x7B];
    u8 unk94;
};

struct func_801CFCA0_Inner {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad1[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct func_801CFCA0_Outer {
    u8 pad0[0x30];
    struct func_801CFCA0_Inner *unk30;
};

extern void func_801CFD44();

void func_801CFCA0(struct func_801CFCA0_Struct *arg0, struct func_801CFCA0_Outer **arg1) {
    f32 temp_fv0;
    s8 sp2B;
    struct func_801CFCA0_Inner *temp_v0;

    sp2B = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp2B) == 0) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = 0x800;
        temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 * 0.001);
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        temp_v0->unk18 = temp_fv0;
        func_801CD924(arg0->unk78, arg0->unk79, arg0->unk7A, 0x3F4CCCCD);
        func_800058DC(arg0, (s32) func_801CFD44);
    }
}
#undef func_801CFD44


typedef struct func_801CFD44_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CFD44_StructC;
typedef struct func_801CFD44_StructV {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x27];
    u8 unk4B;
} func_801CFD44_StructV;
typedef struct func_801CFD44_StructE {
    u8 pad0[0x30];
    func_801CFD44_StructV *unk30;
} func_801CFD44_StructE;
typedef struct func_801CFD44_Struct {
    u8 pad0[0xC];
    func_801CFD44_StructC *unkC;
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
} func_801CFD44_Struct;

#define func_801CD878 func_801CD878__func_801CFD44
#define func_801CD994 func_801CD994__func_801CFD44
#define func_801CE5B0 func_801CE5B0__func_801CFD44
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801CFD44
#define func_801CE898 func_801CE898__func_801CFD44
#define func_801CFD44_Struct func_801CFD44_Struct__func_801CFD44
#define func_801CFD44_StructC func_801CFD44_StructC__func_801CFD44
#define func_801CFD44_StructE func_801CFD44_StructE__func_801CFD44
#define func_801CFD44_StructV func_801CFD44_StructV__func_801CFD44
void func_801CD878(void *arg0, void **arg1);
void func_801CD994(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();


typedef struct func_801CFD44_StructC { u8 pad0[0x4C]; u16 unk4C; } func_801CFD44_StructC;
typedef struct func_801CFD44_StructV { u8 pad0[0x18]; f32 unk18, unk1C, unk20; u8 pad24[0x27]; u8 unk4B; } func_801CFD44_StructV;
typedef struct func_801CFD44_StructE { u8 pad0[0x30]; func_801CFD44_StructV *unk30; } func_801CFD44_StructE;
typedef struct func_801CFD44_Struct {
    u8 pad0[0xC]; func_801CFD44_StructC *unkC; u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78, unk79, unk7A; u8 pad7B[0x15]; u16 unk90, unk92; u8 unk94;
} func_801CFD44_Struct;

void func_801CFD44(func_801CFD44_Struct *arg0, func_801CFD44_StructE **arg1) {
    func_801CFD44_StructV *v;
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
        func_801CBD70();
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_801CD878
#undef func_801CD994
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CFD44_Struct
#undef func_801CFD44_StructC
#undef func_801CFD44_StructE
#undef func_801CFD44_StructV

#define func_801CFFF4 func_801CFFF4__func_801CFF50

typedef struct func_801CFF50_StructInner {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad12[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801CFF50_StructInner;

typedef struct func_801CFF50_StructOuter {
    u8 pad0[0x30];
    func_801CFF50_StructInner *unk30;
} func_801CFF50_StructOuter;

typedef struct func_801CFF50_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x94 - 0x7B];
    u8 unk94;
} func_801CFF50_Struct;

extern void func_801CFFF4();

void func_801CFF50(func_801CFF50_Struct *arg0, func_801CFF50_StructOuter **arg1) {
    func_801CFF50_StructInner *temp_v0;
    s8 sp2B;
    f32 temp_fv0;

    sp2B = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp2B) == 0) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = 0x800;
        temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 * 0.001);
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        temp_v0->unk18 = temp_fv0;
        func_801CD924(arg0->unk78, arg0->unk79, arg0->unk7A, 0x3F4CCCCD);
        func_800058DC(arg0, (s32) &func_801CFFF4);
    }
}
#undef func_801CFFF4

#define func_801D0164 func_801D0164__func_801CFFF4

struct func_801D0164_Struct;
void func_801D0164(struct func_801D0164_Struct *arg0, s32 arg1);

void func_801CFFF4(func_801CE1C8_StructB *arg0, s32 **arg1) {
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
        func_801CE1C8_StructA *q = *(func_801CE1C8_StructA **)((u8 *)arg0 + 0xC);
        s32 c = q->unk4C;
        if (c & 0x8000) {
            q->unk4C = c + 1;
            func_801CBD70();
            func_801CE5B0((void *)arg0, (s32 *)arg1);
            return;
        }
        q = (func_801CE1C8_StructA *)(u32)arg0->unk92;
        c = (s32)arg0->unk90 < (s32)(u32)q;
        arg0->unk92 = (u32)q + 1;
        if (c) {
            q = *(func_801CE1C8_StructA **)((u8 *)arg0 + 0xC);
            arg0->unk92 = 0;
            q->unk4C++;
            func_800058DC(arg0, (s32)&func_801D0164);
        }
    }
}
#undef func_801D0164

#define func_801D01DC func_801D01DC__func_801D0164

typedef struct func_801D0164_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D0164_StructInner;

typedef struct func_801D0164_Struct {
    u8 pad0[0xC];
    func_801D0164_StructInner *unkC;
    u8 pad10[0x90 - 0x10];
    u16 unk90;
    u16 unk92;
} func_801D0164_Struct;

extern void func_801D01DC();

#undef func_801D01DC
#define func_801CE5B0 func_801CE5B0__func_801D0164_8a817644
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D0164_8a817644
#define func_801D0164_Struct func_801D0164_Struct__func_801D0164_8a817644
#define func_801D0164_StructInner func_801D0164_StructInner__func_801D0164_8a817644
#define func_801D01DC func_801D01DC__func_801D0164_8a817644
#define func_801D01DC_Struct func_801D01DC_Struct__func_801D0164_8a817644
#define func_801D01DC_StructC func_801D01DC_StructC__func_801D0164_8a817644
#define func_801D01DC_StructE func_801D01DC_StructE__func_801D0164_8a817644
#define func_801D01DC_StructF func_801D01DC_StructF__func_801D0164_8a817644
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801D01DC_StructC { u8 pad0[0x4C]; u16 unk4C; } func_801D01DC_StructC;
typedef struct func_801D01DC_Struct {
    u8 pad0[0xC]; func_801D01DC_StructC *unkC;
    u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78; u8 unk79; u8 unk7A;
    u8 pad7B[0x15]; u16 unk90; u16 unk92; u8 unk94;
} func_801D01DC_Struct;
typedef struct func_801D01DC_StructF { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; u8 pad24[0x27]; u8 unk4B; } func_801D01DC_StructF;
typedef struct func_801D01DC_StructE { u8 pad0[0x30]; struct func_801D01DC_StructF *unk30; u8 pad34[0x17]; u8 unk4B; } func_801D01DC_StructE;
void func_801D01DC(func_801D01DC_Struct *arg0, func_801D01DC_StructE **arg1);


typedef struct func_801D0164_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D0164_StructInner;

typedef struct func_801D0164_Struct {
    u8 pad0[0xC];
    func_801D0164_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
} func_801D0164_Struct;

void func_801D0164(func_801D0164_Struct *arg0, s32 arg1)
{
    s32 count;
    s32 exceeded;
    if (arg0->unkC->unk4C & 0x8000) {
        func_801CBD70();
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        return;
    }
    count = arg0->unk92;
    exceeded = (arg0->unk90 << 1) < count;
    arg0->unk92 = count + 1;
    if (exceeded) {
        arg0->unk92 = 0;
        func_800058DC(arg0, (s32)func_801D01DC);
    }
}
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801D0164_Struct
#undef func_801D0164_StructInner
#undef func_801D01DC
#undef func_801D01DC_Struct
#undef func_801D01DC_StructC
#undef func_801D01DC_StructE
#undef func_801D01DC_StructF
#define func_801D01DC func_801D01DC__func_801D0164
#undef func_801D01DC


typedef struct func_801D01DC_StructC { u8 pad0[0x4C]; u16 unk4C; } func_801D01DC_StructC;
typedef struct func_801D01DC_StructE { u8 pad0[0x30]; struct func_801D01DC_StructF *unk30; u8 pad34[0x17]; u8 unk4B; } func_801D01DC_StructE;
typedef struct func_801D01DC_StructF { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; u8 pad24[0x27]; u8 unk4B; } func_801D01DC_StructF;
typedef struct func_801D01DC_Struct {
    u8 pad0[0xC]; func_801D01DC_StructC *unkC;
    u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78; u8 unk79; u8 unk7A;
    u8 pad7B[0x15]; u16 unk90; u16 unk92; u8 unk94;
} func_801D01DC_Struct;

void func_801D01DC(func_801D01DC_Struct *arg0, func_801D01DC_StructE **arg1) {
    func_801D01DC_StructF *v;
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
            func_801CBD70();
            func_801CE5B0((void *)arg0, (s32 *)arg1);
            func_800058DC(arg0, (s32)func_801CE898);
        }
    }
}

#define D_801CD5E0 D_801CD5E0__func_801D03F4
#define D_801CD728 D_801CD728__func_801D03F4
#define func_801CE6F8_Struct func_801CE6F8_Struct__func_801D03F4
#define func_801CEC10_StructOuter func_801CEC10_StructOuter__func_801D03F4
#define func_801D0594 func_801D0594__func_801D03F4
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct func_801CE6F8_Struct {
    u8 pad0[0x8];
    f32 unk8;
} func_801CE6F8_Struct;
typedef struct func_801CEC10_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} func_801CEC10_StructOuter;

typedef struct func_801D03F4_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D03F4_StructB;
typedef struct func_801D03F4_StructC {
    u8 pad0[0x30];
    func_801D03F4_StructB *unk30;
} func_801D03F4_StructC;
extern void func_801D0594();

void func_801D03F4(func_801CEC10_StructOuter *arg0, func_801D03F4_StructC **arg1) {
    f64 d;
    s16 k;
    s8 sp75;
    f32 t;
    s32 i;
    s32 n;
    func_801D03F4_StructB *p;

    sp75 = 0;
    if (func_801CE0E8(arg0, &sp75) == 0) {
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
                func_801CE6F8((s32)arg0, (func_801CE6F8_Struct *)p);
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
        func_800058DC(arg0, (s32)func_801D0594);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE6F8_Struct
#undef func_801CEC10_StructOuter
#undef func_801D0594

#define D_801CD5E0 D_801CD5E0__func_801D0594
#define D_801CD728 D_801CD728__func_801D0594
#define func_801CE5B0 func_801CE5B0__func_801D0594
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D0594
#define func_801CE6F8 func_801CE6F8__func_801D0594
#define func_801CE6F8_Struct func_801CE6F8_Struct__func_801D0594
#define func_801CE898 func_801CE898__func_801D0594
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D0594
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801D0594
extern void D_801CD5E0(void *, void *, s32);
#define func_801CD5E0 D_801CD5E0
extern void D_801CD728(u8 *, u8 *, s32);
#define func_801CD728 D_801CD728
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE6F8_Struct {
    u8 pad0[0x8];
    f32 unk8;
} func_801CE6F8_Struct;
void func_801CE6F8(s32 arg0, func_801CE6F8_Struct *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


typedef struct func_801D0594_StructB {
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
} func_801D0594_StructB;

typedef struct func_801D0594_StructC {
    u8 pad0[0x30];
    func_801D0594_StructB *unk30;
} func_801D0594_StructC;

typedef struct func_801D0594_Struct {
    u8 pad0[0xC];
    struct { u8 pad0[0x4C]; u16 unk4C; } *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D0594_Struct;


#undef D_801CD5E0
#undef D_801CD728
#undef func_801CD5E0
#undef func_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE6F8
#undef func_801CE6F8_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter
#define D_801CD5E0 D_801CD5E0__func_801D0594_b04a8456
#define D_801CD728 D_801CD728__func_801D0594_b04a8456
#define func_801CE5B0 func_801CE5B0__func_801D0594_b04a8456
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D0594_b04a8456
#define func_801CE6F8 func_801CE6F8__func_801D0594_b04a8456
#define func_801CE6F8_Struct func_801CE6F8_Struct__func_801D0594_b04a8456
#define func_801CE898 func_801CE898__func_801D0594_b04a8456
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D0594_b04a8456
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801D0594_b04a8456
#define func_801D0594_Struct func_801D0594_Struct__func_801D0594_b04a8456
#define func_801D0594_StructB func_801D0594_StructB__func_801D0594_b04a8456
#define func_801D0594_StructC func_801D0594_StructC__func_801D0594_b04a8456
extern void D_801CD5E0(void *, void *, f32);
#define func_801CD5E0 D_801CD5E0
extern void D_801CD728(void *, void *, f32);
#define func_801CD728 D_801CD728
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE6F8_Struct {
    u8 pad0[0x8];
    f32 unk8;
} func_801CE6F8_Struct;
void func_801CE6F8(s32 arg0, func_801CE6F8_Struct *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


typedef struct func_801D0594_StructB {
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
} func_801D0594_StructB;

typedef struct func_801D0594_StructC {
    u8 pad0[0x30];
    func_801D0594_StructB *unk30;
} func_801D0594_StructC;

typedef struct func_801D0594_Struct {
    u8 pad0[0xC];
    struct { u8 pad0[0x4C]; u16 unk4C; } *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D0594_Struct;


void func_801D0594(func_801D0594_Struct *arg0, func_801D0594_StructC **arg1) {
    f32 temp_fs2;
    f32 temp;
    f64 var_fs1;
    u32 temp_v0;
    u8 j;
    s32 i;
    func_801D0594_StructB *s0;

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
                func_801CE6F8((s32)arg0, (func_801CE6F8_Struct *)s0);
            }
            s0->unk8 = s0->unk8 - 0.9f;
            s0->unk14 = (s16)(s32)((f64)s0->unk14 + 4096.0 * ((f64)(i - arg0->unk94 / 2) - 0.5));
            s0->unk14 = s0->unk14 & 0x1FFF;
            temp_fs2 = (f32)(var_fs1 / 10.0);
            func_801CD5E0(arg0, s0, temp_fs2);
            func_801CD728(arg0, s0, temp_fs2);
            temp = (f32)((f64)arg0->unk60 * (1.0 - (f64)temp_fs2));
            s0->unk20 = temp;
            s0->unk1C = temp;
            s0->unk18 = temp;
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0(arg0, arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_801CD5E0
#undef func_801CD728
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE6F8
#undef func_801CE6F8_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter
#undef func_801D0594_Struct
#undef func_801D0594_StructB
#undef func_801D0594_StructC
#define D_801CD5E0 D_801CD5E0__func_801D0594
#define D_801CD728 D_801CD728__func_801D0594
#define func_801CE5B0 func_801CE5B0__func_801D0594
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D0594
#define func_801CE6F8 func_801CE6F8__func_801D0594
#define func_801CE6F8_Struct func_801CE6F8_Struct__func_801D0594
#define func_801CE898 func_801CE898__func_801D0594
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D0594
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801D0594
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE6F8
#undef func_801CE6F8_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter


typedef struct func_801D080C_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D080C_Data;
typedef struct func_801D080C_Obj {
    u8 pad0[0x30];
    func_801D080C_Data *unk30;
} func_801D080C_Obj;
typedef struct func_801D080C_Arg {
    u8 pad0[0x88];
    f32 unk88;
    u8 pad8C[8];
    u8 unk94;
} func_801D080C_Arg;

extern s16 D_801BBE22;

#define func_801CE0E8 func_801CE0E8__func_801D080C
#define func_801CE7A8 func_801CE7A8__func_801D080C
#define func_801D080C_Arg func_801D080C_Arg__func_801D080C
#define func_801D080C_Data func_801D080C_Data__func_801D080C
#define func_801D080C_Obj func_801D080C_Obj__func_801D080C
s32 func_801CE0E8(void *arg0, s8 *a1);
extern void func_801CE7A8();


typedef struct func_801D080C_StructData {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D080C_Data;
typedef struct func_801D080C_StructObj {
    u8 pad0[0x30];
    func_801D080C_Data *unk30;
} func_801D080C_Obj;
typedef struct func_801D080C_StructArg {
    u8 pad0[0x88];
    f32 unk88;
    u8 pad8C[8];
    u8 unk94;
} func_801D080C_Arg;

void func_801D080C(func_801D080C_Arg *arg0, func_801D080C_Obj **arg1) {
    f32 fs0;
    f32 fs1;
    f32 fv;
    s16 s0;
    s16 s2;
    s32 j;
    s8 sp53;
    u8 i;
    func_801D080C_Data *d;

    s0 = (s16)(D_801BBE22 - 0x800) & 0x1FFF;
    fs0 = func_8001EB64(s0);
    fs1 = func_8001EAD0(s0);
    sp53 = 0;
    if (func_801CE0E8(arg0, &sp53) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                d = arg1[i]->unk30;
                j = i;
                s2 = func_8012C6B4((0x2000 / arg0->unk94) / 2) + ((j << 13) / arg0->unk94);
                fv = func_8001EB64(s2);
                d->unk4 = d->unk4 + arg0->unk88 * fv * fs0;
                d->unkC = d->unkC + arg0->unk88 * fv * fs1;
                fv = func_8001EAD0(s2);
                d->unk8 = d->unk8 + arg0->unk88 * fv;
                i++;
            } while (i < arg0->unk94);
        }
        func_800058DC(arg0, (s32)func_801CE7A8);
    }
}
#undef func_801CE0E8
#undef func_801CE7A8
#undef func_801D080C_Arg
#undef func_801D080C_Data
#undef func_801D080C_Obj

#define func_8002FC20 func_8002FC20__func_801D09F8
#define func_801CE0E8 func_801CE0E8__func_801D09F8
#define func_801D0C1C func_801D0C1C__func_801D09F8
#define func_801D0C1C_StructA func_801D0C1C_StructA__func_801D09F8
#define func_801D0C1C_StructB func_801D0C1C_StructB__func_801D09F8
#define func_801D0C1C_StructC func_801D0C1C_StructC__func_801D09F8
#define func_801D0C1C_StructD func_801D0C1C_StructD__func_801D09F8
extern f32 func_8002FC20(f32);
s32 func_801CE0E8(void *arg0, s8 *a1);
typedef struct func_801D0C1C_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D0C1C_StructB;
typedef struct func_801D0C1C_StructA {
    u8 pad0[0xC];
    func_801D0C1C_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D0C1C_StructA;
typedef struct func_801D0C1C_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D0C1C_StructC;
typedef struct func_801D0C1C_StructD {
    u8 pad0[0x30];
    func_801D0C1C_StructC *unk30;
} func_801D0C1C_StructD;
void func_801D0C1C(func_801D0C1C_StructA *arg0, func_801D0C1C_StructD **arg1);


void func_801D09F8(func_801D0C1C_StructA *arg0, func_801D0C1C_StructD **arg1) {
    f32 x, y, z, d;
    func_801D0C1C_StructC *p;
    f32 r;
    s8 sp7F;
    u8 i;

    sp7F = 0;
    if (func_801CE0E8(arg0, &sp7F) == 0) {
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
            r = (f32)func_8012C6B4(100) / 100.0 + 0.1;
            p->unk4 += (x + (f32)(func_8012C6B4(200) - 100) / 1000.0) * r;
            p->unk8 += (y + (f32)(func_8012C6B4(200) - 100) / 1000.0) * r;
            p->unkC += (z + (f32)(func_8012C6B4(200) - 100) / 1000.0) * r;
        }
        func_800058DC(arg0, (s32)func_801D0C1C);
    }
}
#undef func_8002FC20
#undef func_801CE0E8
#undef func_801D0C1C
#undef func_801D0C1C_StructA
#undef func_801D0C1C_StructB
#undef func_801D0C1C_StructC
#undef func_801D0C1C_StructD

#define func_801CD878 func_801CD878__func_801D0C1C
#define func_801CE5B0 func_801CE5B0__func_801D0C1C
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D0C1C
#define func_801CE898 func_801CE898__func_801D0C1C
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();


typedef struct func_801D0C1C_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D0C1C_StructB;

typedef struct func_801D0C1C_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D0C1C_StructC;

typedef struct func_801D0C1C_StructD {
    u8 pad0[0x30];
    func_801D0C1C_StructC *unk30;
} func_801D0C1C_StructD;

typedef struct func_801D0C1C_StructA {
    u8 pad0[0xC];
    func_801D0C1C_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D0C1C_StructA;

#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#define func_801CD878 func_801CD878__func_801D0C1C_80cbbed5
#define func_801CE5B0 func_801CE5B0__func_801D0C1C_80cbbed5
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D0C1C_80cbbed5
#define func_801CE898 func_801CE898__func_801D0C1C_80cbbed5
#define func_801D0C1C_StructA func_801D0C1C_StructA__func_801D0C1C_80cbbed5
#define func_801D0C1C_StructB func_801D0C1C_StructB__func_801D0C1C_80cbbed5
#define func_801D0C1C_StructC func_801D0C1C_StructC__func_801D0C1C_80cbbed5
#define func_801D0C1C_StructD func_801D0C1C_StructD__func_801D0C1C_80cbbed5
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();
typedef struct func_801D0C1C_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D0C1C_StructB;
typedef struct func_801D0C1C_StructA {
    u8 pad0[0xC];
    func_801D0C1C_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D0C1C_StructA;
typedef struct func_801D0C1C_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D0C1C_StructC;
typedef struct func_801D0C1C_StructD {
    u8 pad0[0x30];
    func_801D0C1C_StructC *unk30;
} func_801D0C1C_StructD;


void func_801D0C1C(func_801D0C1C_StructA *arg0, func_801D0C1C_StructD **arg1) {
    func_801D0C1C_StructB *b = arg0->unkC;
    f32 x = b->unk6C;
    f32 y = b->unk70;
    f32 z = b->unk74;
    u8 i;
    func_801D0C1C_StructC *p;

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
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D0C1C_StructA
#undef func_801D0C1C_StructB
#undef func_801D0C1C_StructC
#undef func_801D0C1C_StructD
#define func_801CD878 func_801CD878__func_801D0C1C
#define func_801CE5B0 func_801CE5B0__func_801D0C1C
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D0C1C
#define func_801CE898 func_801CE898__func_801D0C1C
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898

#define func_801D0E2C func_801D0E2C__func_801D0DE4

typedef struct func_801D0DE4_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801D0DE4_Struct;

extern void func_801D0E2C();

void func_801D0DE4(func_801D0DE4_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1F) == 0) {
        func_800058DC(arg0, (s32) func_801D0E2C);
    }
}
#undef func_801D0E2C


typedef struct func_801D0E2C_Vec {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D0E2C_Vec;

typedef struct func_801D0E2C_Obj {
    u8 pad0[0x30];
    func_801D0E2C_Vec *unk30;
} func_801D0E2C_Obj;

typedef struct func_801D0E2C_Inner {
    u8 pad[0x4C];
    u16 unk4C;
} func_801D0E2C_Inner;

typedef struct func_801D0E2C_Struct {
    u8 pad0[0xC];
    func_801D0E2C_Inner *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D0E2C_Struct;

void func_801D0E2C(func_801D0E2C_Struct *arg0, func_801D0E2C_Obj **arg1) {
    s32 i;
    func_801D0E2C_Vec *v;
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
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#define func_801CE0E8 func_801CE0E8__func_801D0F54
#define func_801D1080 func_801D1080__func_801D0F54
#define func_801D1080_Struct func_801D1080_Struct__func_801D0F54
#define func_801D1080_StructB func_801D1080_StructB__func_801D0F54
#define func_801D1080_StructC func_801D1080_StructC__func_801D0F54
#define func_801D1080_StructD func_801D1080_StructD__func_801D0F54
s32 func_801CE0E8(void *arg0, s8 *a1);
typedef struct func_801D1080_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D1080_StructD;
typedef struct func_801D1080_Struct {
    u8 pad0[0xC];
    func_801D1080_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D1080_Struct;
typedef struct func_801D1080_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} func_801D1080_StructB;
typedef struct func_801D1080_StructC {
    u8 pad0[0x30];
    func_801D1080_StructB *unk30;
} func_801D1080_StructC;
void func_801D1080(func_801D1080_Struct *arg0, func_801D1080_StructC **arg1);

typedef struct func_801D0F54_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801D0F54_Struct;

typedef struct func_801D0F54_StructData {
    u8 pad[4];
    f32 unk4, unk8, unkC;
} func_801D0F54_StructData;

typedef struct func_801D0F54_StructEntry {
    u8 pad[0x30];
    func_801D0F54_StructData *unk30;
} func_801D0F54_StructEntry;

void func_801D0F54(func_801D0F54_Struct *arg0, func_801D0F54_StructEntry **arg1) {
    func_801D0F54_StructData *data;
    s8 sp3B;
    u8 i;

    sp3B = 0;
    if (func_801CE0E8(arg0, &sp3B) == 0) {
        i = 0;
        if ((s32)arg0->unk94 > 0) {
            do {
            data = arg1[i]->unk30;
            data->unk4 += (f64)(func_8012C6B4(200) - 100) / 500.0;
            data->unk8 += (f64)(func_8012C6B4(200) - 100) / 500.0;
            data->unkC += (f64)(func_8012C6B4(200) - 100) / 500.0;
            i++;
            } while (i < (s32)arg0->unk94);
        }
        func_800058DC(arg0, (s32)func_801D1080);
    }
}
#undef func_801CE0E8
#undef func_801D1080
#undef func_801D1080_Struct
#undef func_801D1080_StructB
#undef func_801D1080_StructC
#undef func_801D1080_StructD


typedef struct func_801D1080_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} func_801D1080_StructB;
typedef struct func_801D1080_StructC {
    u8 pad0[0x30];
    func_801D1080_StructB *unk30;
} func_801D1080_StructC;
typedef struct func_801D1080_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D1080_StructD;
typedef struct func_801D1080_Struct {
    u8 pad0[0xC];
    func_801D1080_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D1080_Struct;

void func_801D1080(func_801D1080_Struct *arg0, func_801D1080_StructC **arg1) {
    u8 i;
    f32 x, y, z;
    func_801D1080_StructB *v0;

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
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}

#define func_801D12FC func_801D12FC__func_801D12A0

extern void func_801D12FC();

typedef struct func_801D12A0_StructInner {
    u8 pad0[0x10];
    s16 unk10;
} func_801D12A0_StructInner;

typedef struct func_801D12A0_StructOuter {
    u8 pad0[0x30];
    func_801D12A0_StructInner *unk30;
} func_801D12A0_StructOuter;

typedef struct func_801D12A0_Struct {
    u8 pad0[0x94];
    u8 unk94;
} func_801D12A0_Struct;

void func_801D12A0(func_801D12A0_Struct *arg0, func_801D12A0_StructOuter **arg1) {
    func_801D12A0_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk10 = 0x800;
        func_800058DC(arg0, (s32) func_801D12FC);
    }
}
#undef func_801D12FC


struct func_801D12FC_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct func_801D12FC_Obj {
    u8 pad0[0x30];
    struct func_801D12FC_Sub *unk30;
};

struct func_801D12FC_Cfg {
    u8 pad0[0x4C];
    u16 unk4C;
};

struct func_801D12FC_Struct {
    u8 pad0[0x0C];
    struct func_801D12FC_Cfg *unkC;
    u8 pad1[0x90 - 0x10];
    u16 unk90;
    u16 unk92;
    u8 unk94;
};

void func_801D12FC(struct func_801D12FC_Struct *arg0, s32 *arg1)
{
  struct func_801D12FC_Sub *temp_v0;
  unsigned int new_var;
  f64 temp_fv1;
  f32 temp_fv0;
  s32 var_v1;
  s32 temp_v0_2;
  func_801CD878(arg0, (void **) arg1);
  var_v1 = 0;
  if (arg0->unk94 > 0)
  {
    temp_fv1 = 1.1;
    do
    {
      temp_v0 = ((struct func_801D12FC_Obj *) arg1[var_v1])->unk30;
      var_v1 = (var_v1 + 1) & 0xFF;
      temp_v0->unk20 = (f32) (((f64) temp_v0->unk20) * temp_fv1);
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
    func_801CE5B0((func_801CE5B0_Struct *) arg0, arg1);
    func_800058DC(arg0, (s32) func_801CE898);
  }
}

#define func_801D1428 func_801D1428__func_801D13CC

extern void func_801D1428();

typedef struct func_801D13CC_StructInner {
    u8 pad0[0x10];
    s16 unk10;
} func_801D13CC_StructInner;

typedef struct func_801D13CC_StructOuter {
    u8 pad0[0x30];
    func_801D13CC_StructInner *unk30;
} func_801D13CC_StructOuter;

typedef struct func_801D13CC_Struct {
    u8 pad0[0x94];
    u8 unk94;
} func_801D13CC_Struct;

void func_801D13CC(func_801D13CC_Struct *arg0, func_801D13CC_StructOuter **arg1) {
    func_801D13CC_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk10 = 0x800;
        func_800058DC(arg0, (s32) func_801D1428);
    }
}
#undef func_801D1428


typedef struct func_801D1428_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x24];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801D1428_StructB;
typedef struct func_801D1428_StructC {
    u8 pad0[0x30];
    func_801D1428_StructB *unk30;
} func_801D1428_StructC;
typedef struct func_801D1428_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D1428_StructD;
typedef struct func_801D1428_Struct {
    u8 pad0[0xC];
    func_801D1428_StructD *unkC;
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
} func_801D1428_Struct;

extern u8 D_801CD500(s32, u8, f32);

void func_801D1428(func_801D1428_Struct *arg0, func_801D1428_StructC **arg1) {
    u8 temp_v0;
    u8 i;
    func_801D1428_StructB *v1;
    f32 f;
    f64 k;
    f32 r;

    r = ((f64)(u32)arg0->unk92 + 1.0) / ((f64)(u32)arg0->unk90 + 1.0);
    temp_v0 = D_801CD500(arg0->unk7B, arg0->unk7F, r);
    i = 0;
    if (i < arg0->unk94) {
        k = 0.8;
        do {
        v1 = arg1[i]->unk30;
        i++;
        v1->unk48 = arg0->unk7C;
        v1->unk49 = arg0->unk7D;
        v1->unk4A = arg0->unk7E;
        v1->unk4B = temp_v0;
        v1->unk20 = (f32)((f64)v1->unk20 * k);
        f = v1->unk20;
        v1->unk1C = f;
        v1->unk18 = f;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}


typedef struct func_801D1598_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801D1598_Struct;
typedef struct func_801D1598_Inner {
    u8 pad[0x30];
    f32 *unk30;
} func_801D1598_Inner;

void func_801D1598(func_801D1598_Struct *arg0, func_801D1598_Inner **arg1) {
    f32 *p;
    s8 sp43;
    u8 i;

    sp43 = 0;
    if (func_801CE0E8(arg0, &sp43) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            p = arg1[i]->unk30;
            p[1] += ((f32)func_8012C6B4(0xC8) - 100.0) / 10.0;
            p[3] += ((f32)func_8012C6B4(0xC8) - 100.0) / 10.0;
        }
        func_800058DC(arg0, (s32)func_801CE7A8);
    }
}


typedef struct func_801D16BC_StructA {
    u8 pad0[0x94];
    u8 unk94;
} func_801D16BC_StructA;
typedef struct func_801D16BC_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D16BC_StructC;
typedef struct func_801D16BC_StructB {
    u8 pad0[0x30];
    func_801D16BC_StructC *unk30;
} func_801D16BC_StructB;


void func_801D16BC(func_801D16BC_StructA *arg0, func_801D16BC_StructB **arg1) {
    f32 temp_fs1;
    f32 temp_fs3;
    f32 temp_fs4;
    s16 temp_s0;
    s32 i;
    s8 sp5B;
    func_801D16BC_StructC *p;

    temp_s0 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    temp_fs3 = func_8001EB64(temp_s0);
    temp_fs4 = func_8001EAD0(temp_s0);
    sp5B = 0;
    if (func_801CE0E8(arg0, &sp5B) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                temp_fs1 = func_8012C6B4(0x14) / 20.0;
                p = arg1[i]->unk30;
                p->unk4 += temp_fs3 * temp_fs1 + func_8012C6B4(0x14) / 20.0;
                p->unkC += temp_fs4 * temp_fs1 + func_8012C6B4(0x14) / 20.0;
                p->unk8 += func_8012C6B4(0x14) / 20.0;
                p->unk20 *= func_8012C6B4(8) + 2.0;
                i = (i + 1) & 0xFF;
                p->unk1C = p->unk20;
                p->unk18 = p->unk20;
            } while (i < arg0->unk94);
        }
        func_800058DC(arg0, (s32)func_801CE7A8);
    }
}


typedef struct func_801D18BC_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} func_801D18BC_StructInner;

typedef struct func_801D18BC_StructOuter {
    u8 pad0[0x30];
    func_801D18BC_StructInner *unk30;
} func_801D18BC_StructOuter;

typedef struct func_801D18BC_Struct {
    u8 pad0[0x94];
    u8 unk94;
    u8 pad95[0x98 - 0x95];
    s16 unk98;
} func_801D18BC_Struct;

extern void func_801D1918();

void func_801D18BC(func_801D18BC_Struct *arg0, func_801D18BC_StructOuter **arg1) {
    func_801D18BC_StructInner *inner;
    s8 sp1B;

    sp1B = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1B) == 0) {
        inner = (*arg1)->unk30;
        inner->unk12 = arg0->unk98;
        func_800058DC(arg0, (s32) func_801D1918);
    }
}



#define D_801E3608 D_801E3608__func_801D1918
#define func_801CE898 func_801CE898__func_801D1918
#define func_801CEB64_StructC func_801CEB64_StructC__func_801D1918
#define func_801CEB64_StructInner func_801CEB64_StructInner__func_801D1918
#define func_801CEB64_StructOuter func_801CEB64_StructOuter__func_801D1918
typedef struct func_801CEB64_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CEB64_StructC;
typedef struct func_801CEB64_StructInner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801CEB64_StructInner;
typedef struct func_801CEB64_StructOuter {
    u8 pad0[0x30];
    func_801CEB64_StructInner *unk30;
} func_801CEB64_StructOuter;

typedef struct func_801D1918_Struct {
    u8 pad0[0xC];
    func_801CEB64_StructC *unkC;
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
} func_801D1918_Struct;

extern f64 D_801E3608;
extern void func_801CE898();

#undef D_801E3608
#undef func_801CE898
#undef func_801CEB64_StructC
#undef func_801CEB64_StructInner
#undef func_801CEB64_StructOuter
#define func_801CE5B0 func_801CE5B0__func_801D1918_f98e8736
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D1918_f98e8736
#define func_801CE898 func_801CE898__func_801D1918_f98e8736
#define func_801CEB64_StructC func_801CEB64_StructC__func_801D1918_f98e8736
#define func_801CEB64_StructInner func_801CEB64_StructInner__func_801D1918_f98e8736
#define func_801CEB64_StructOuter func_801CEB64_StructOuter__func_801D1918_f98e8736
#define func_801D1918_Struct func_801D1918_Struct__func_801D1918_f98e8736
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CEB64_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CEB64_StructC;
typedef struct func_801CEB64_StructInner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_801CEB64_StructInner;
typedef struct func_801CEB64_StructOuter {
    u8 pad0[0x30];
    func_801CEB64_StructInner *unk30;
} func_801CEB64_StructOuter;


typedef struct func_801D1918_Struct {
    u8 pad0[0xC];
    func_801CEB64_StructC *unkC;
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
} func_801D1918_Struct;
extern void func_801CE898();

void func_801D1918(func_801D1918_Struct *arg0, func_801CEB64_StructOuter **arg1) {
    f32 r;
    u8 v;
    s32 i;
    f64 k;
    func_801CEB64_StructInner *p;

    r = (f64)(arg0->unk92 + 1.0) / (f64)(arg0->unk90 + 1.0);
    v = D_801CD500(arg0->unk7B, arg0->unk7F, r);
    i = 0;
    if (arg0->unk94 > 0) {
        k = 0.8;
        do {
            p = arg1[i]->unk30;
            i = (i + 1) & 0xFF;
            p->unk48 = arg0->unk7C;
            p->unk49 = arg0->unk7D;
            p->unk4A = arg0->unk7E;
            p->unk4B = v;
            ((f32 *)p)[8] = ((f32 *)p)[8] * k;
            ((f32 *)p)[7] = ((f32 *)p)[8];
            ((f32 *)p)[6] = ((f32 *)p)[8];
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CEB64_StructC
#undef func_801CEB64_StructInner
#undef func_801CEB64_StructOuter
#undef func_801D1918_Struct
#define D_801E3608 D_801E3608__func_801D1918
#define func_801CE898 func_801CE898__func_801D1918
#define func_801CEB64_StructC func_801CEB64_StructC__func_801D1918
#define func_801CEB64_StructInner func_801CEB64_StructInner__func_801D1918
#define func_801CEB64_StructOuter func_801CEB64_StructOuter__func_801D1918
#undef D_801E3608
#undef func_801CE898
#undef func_801CEB64_StructC
#undef func_801CEB64_StructInner
#undef func_801CEB64_StructOuter


typedef struct func_801D1A88_StructA {
    u8 pad0[0x30];
    struct func_801D1A88_StructB *unk30;
} func_801D1A88_StructA;
typedef struct func_801D1A88_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D1A88_StructB;
typedef struct func_801D1A88_Struct {
    u8 pad0[0x88];
    f32 unk88;
    u8 pad8C[8];
    u8 unk94;
    u8 pad95[3];
    s16 unk98;
} func_801D1A88_Struct;

void func_801D1A88(func_801D1A88_Struct *arg0, func_801D1A88_StructA **arg1) {
    f32 fs0;
    f32 fs1;
    s16 s4;
    u8 i;
    s32 s2;
    func_801D1A88_StructB *s0;
    s8 sp53;
    f32 v;

    fs0 = func_8001EB64(arg0->unk98);
    fs1 = func_8001EAD0(arg0->unk98);
    sp53 = 0;
    if (func_801CE0E8(arg0, &sp53) == 0) {
        s4 = func_8012C6B4(0x2000);
        for (i = 0; i < arg0->unk94; i++) {
            s2 = i << 13;
            s0 = arg1[i]->unk30;
            v = func_8001EB64((s16)(s2 / arg0->unk94 + s4));
            s0->unk4 = s0->unk4 + arg0->unk88 * v * fs0;
            s0->unkC = s0->unkC + arg0->unk88 * v * fs1;
            v = func_8001EAD0((s16)(s2 / arg0->unk94 + s4));
            s0->unk8 = s0->unk8 + arg0->unk88 * v;
        }
        func_800058DC(arg0, (s32)func_801CE7A8);
    }
}

typedef struct func_801D1C44_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D1C44_StructB;
typedef struct func_801D1C44_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    func_801D1C44_StructB *unk30;
} func_801D1C44_StructA;

void func_801D1C44(func_801CDF5C_Struct *arg0, func_801D1C44_StructA **arg1) {
    s32 i;
    s32 j;
    f32 sp6C;
    f32 sp68;
    s32 temp_s2;
    s8 sp63;
    s16 temp_s0 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    s16 temp_s3;
    f32 fv;
    func_801D1C44_StructB *p;

    sp6C = func_8001EB64(temp_s0);
    sp68 = func_8001EAD0(temp_s0);
    sp63 = 0;
    if (func_801CDF5C(arg0, (s32)&sp63) != 0) {
        func_800058DC(arg0, (s32)func_801CE898);
        return;
    }
    temp_s3 = func_8012C6B4(0x2000);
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
    func_800058DC(arg0, (s32)func_801CE7A8);
}







#define func_8002FC20 func_8002FC20__func_801D1E64
#define func_801CE0E8 func_801CE0E8__func_801D1E64
#define func_801D0C1C func_801D0C1C__func_801D1E64
#define func_801D0C1C_StructA func_801D0C1C_StructA__func_801D1E64
#define func_801D0C1C_StructB func_801D0C1C_StructB__func_801D1E64
#define func_801D0C1C_StructC func_801D0C1C_StructC__func_801D1E64
#define func_801D0C1C_StructD func_801D0C1C_StructD__func_801D1E64
extern f32 func_8002FC20(f32);
s32 func_801CE0E8(void *arg0, s8 *a1);
typedef struct func_801D0C1C_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D0C1C_StructB;
typedef struct func_801D0C1C_StructA {
    u8 pad0[0xC];
    func_801D0C1C_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D0C1C_StructA;
typedef struct func_801D0C1C_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D0C1C_StructC;
typedef struct func_801D0C1C_StructD {
    u8 pad0[0x30];
    func_801D0C1C_StructC *unk30;
} func_801D0C1C_StructD;
void func_801D0C1C(func_801D0C1C_StructA *arg0, func_801D0C1C_StructD **arg1);


void func_801D1E64(func_801D0C1C_StructA *arg0, func_801D0C1C_StructD **arg1) {
    f32 x, y, z, d;
    func_801D0C1C_StructC *p;
    f32 r;
    s8 sp7F;
    u8 i;

    sp7F = 0;
    if (func_801CE0E8(arg0, &sp7F) == 0) {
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
            r = (f32)func_8012C6B4(100) / 100.0 + 0.1;
            p->unk4 += (x + (f32)(func_8012C6B4(200) - 100) / 1000.0) * r;
            p->unk8 += (y + (f32)(func_8012C6B4(200) - 100) / 1000.0) * r;
            p->unkC += (z + (f32)(func_8012C6B4(200) - 100) / 1000.0) * r;
        }
        func_800058DC(arg0, (s32)func_801D0C1C);
    }
}
#undef func_8002FC20
#undef func_801CE0E8
#undef func_801D0C1C
#undef func_801D0C1C_StructA
#undef func_801D0C1C_StructB
#undef func_801D0C1C_StructC
#undef func_801D0C1C_StructD


typedef struct func_801D2088_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} func_801D2088_Struct;

void func_801D2088(s32 arg0, s32 arg1, s32 arg2) {
    func_801D2088_Struct *p = (func_801D2088_Struct *)arg0;
    f64 d;
    f64 e;

    p->unk4 += (func_8012C6B4(60) - 30.0) / 100.0;
    d = *(f32 *)&arg1;
    if (p->unk4 > d + 1.0) p->unk4 = d + 1.0;
    if (p->unk4 < d - 1.0) p->unk4 = d - 1.0;
    p->unkC += (func_8012C6B4(60) - 30.0) / 100.0;
    e = *(f32 *)&arg2;
    if (p->unkC > e + 1.0) p->unkC = e + 1.0;
    if (p->unkC < e - 1.0) p->unkC = e - 1.0;
}

#define func_801D22B4 func_801D22B4__decl3224
extern u8 func_801D22B4[];
typedef struct func_801D2200_StructE { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; struct func_801D2200_StructF *unk30; } func_801D2200_StructE;
typedef struct func_801D2200_StructF { u8 pad0[8]; f32 unk8; u8 padC[4]; u16 unk10; } func_801D2200_StructF;
void func_801D2200(func_801CE5B0_Struct *arg0, func_801D2200_StructE **arg1) {
    s32 i;
    s8 sp23;
    func_801D2200_StructF *t;
    sp23 = 0;
    if (func_801CE0E8(arg0, &sp23) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            arg1[i]->unk22 = 0;
            t = arg1[i]->unk30;
            t->unk10 = 0x800;
            t->unk8 = t->unk8 + (i + 1) * 3.0;
        }
        func_800058DC(arg0, (s32)func_801D22B4);
    }
}
#undef func_801D22B4

/* hh-block asm/nonmatchings/file009/801CD500/_ro_regular_937f2b8fde109c44.s {"functions":[],"rodata":[],"rodata_bytes":[2149463592,5853368,16],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file009/801CD500/_ro_regular_937f2b8fde109c44.s")

#define B_801CD5E0 B_801CD5E0__func_801D22B4
#define D_801CD5E0 D_801CD5E0__func_801D22B4
#define D_801CD728 D_801CD728__func_801D22B4
#define func_801CE5B0 func_801CE5B0__func_801D22B4
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D22B4
#define func_801CE898 func_801CE898__func_801D22B4
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D22B4
#define func_801D2088 func_801D2088__func_801D22B4
#define func_801D2530 func_801D2530__func_801D22B4
#define func_801D2530_Elem func_801D2530_Elem__func_801D22B4
#define func_801D2530_Struct func_801D2530_Struct__func_801D22B4
#define func_801D2530_StructC func_801D2530_StructC__func_801D22B4
extern void D_801CD5E0(void *, void *, s32);
extern void D_801CD728(u8 *, u8 *, s32);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
void func_801D2088(s32 arg0, s32 arg1, s32 arg2);
typedef struct func_801D2530_Elem {
    u8 pad0[0x30];
    s32 unk30;
} func_801D2530_Elem;
typedef struct func_801D2530_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D2530_StructC;
typedef struct func_801D2530_Struct {
    u8 pad0[0xC];
    func_801D2530_StructC *unkC;
    u8 pad10[0x6C - 0x10];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x88 - 0x78];
    f32 unk88;
    u8 pad8C[0x92 - 0x8C];
    u16 unk92;
    u8 unk94;
} func_801D2530_Struct;
void func_801D2530(func_801D2530_Struct *arg0, func_801D2530_Elem **arg1);

extern void B_801CD5E0(void *, void *, s32);

typedef struct func_801D22B4_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    f32 *unk30;
} func_801D22B4_StructB;

typedef struct func_801D22B4_StructA {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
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
} func_801D22B4_StructA;


#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801D2088
#undef func_801D2530
#undef func_801D2530_Elem
#undef func_801D2530_Struct
#undef func_801D2530_StructC
#define D_801CD5E0 D_801CD5E0__func_801D22B4_bfd69ad0
#define D_801CD728 D_801CD728__func_801D22B4_bfd69ad0
#define func_801CE5B0 func_801CE5B0__func_801D22B4_bfd69ad0
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D22B4_bfd69ad0
#define func_801CE898 func_801CE898__func_801D22B4_bfd69ad0
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D22B4_bfd69ad0
#define func_801D2088 func_801D2088__func_801D22B4_bfd69ad0
#define func_801D22B4_StructA func_801D22B4_StructA__func_801D22B4_bfd69ad0
#define func_801D22B4_StructB func_801D22B4_StructB__func_801D22B4_bfd69ad0
#define func_801D2530 func_801D2530__func_801D22B4_bfd69ad0
#define func_801D2530_Elem func_801D2530_Elem__func_801D22B4_bfd69ad0
#define func_801D2530_Struct func_801D2530_Struct__func_801D22B4_bfd69ad0
#define func_801D2530_StructC func_801D2530_StructC__func_801D22B4_bfd69ad0
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
void func_801D2088(s32 arg0, s32 arg1, s32 arg2);
typedef struct func_801D2530_Elem {
    u8 pad0[0x30];
    s32 unk30;
} func_801D2530_Elem;
typedef struct func_801D2530_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D2530_StructC;
typedef struct func_801D2530_Struct {
    u8 pad0[0xC];
    func_801D2530_StructC *unkC;
    u8 pad10[0x6C - 0x10];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x88 - 0x78];
    f32 unk88;
    u8 pad8C[0x92 - 0x8C];
    u16 unk92;
    u8 unk94;
} func_801D2530_Struct;
void func_801D2530(func_801D2530_Struct *arg0, func_801D2530_Elem **arg1);


typedef struct func_801D22B4_StructP {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D22B4_StructP;

typedef struct func_801D22B4_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D22B4_StructP *unk30;
} func_801D22B4_StructB;

typedef struct func_801D22B4_StructA {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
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
} func_801D22B4_StructA;

void func_801D22B4(func_801D22B4_StructA *arg0, func_801D22B4_StructB **arg1) {
    u8 n;
    s32 m;
    u16 i;
    s32 d;
    s32 offset;
    f32 t;
    func_801D22B4_StructP *p;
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
            func_801D2088((s32)p, arg0->unk6C, arg0->unk74);
        }
        m = n = arg0->unk94;
    }
    r = (f32)(((f64)(f32)arg0->unk92 / 10.0) / (f64)(f32)n);
    if ((f64)r >= 1.0) {
        r = 1.0f;
    }
    D_801CD924(0x30, 0x80, 0xA0, r);
    if (arg0->unkC->unk4C & 0x8000) {
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
        return;
    }
    if (arg0->unk90 < arg0->unk92++) {
        arg0->unkC->unk4C = arg0->unkC->unk4C + 1;
        func_800058DC(arg0, (s32)func_801D2530);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801D2088
#undef func_801D22B4_StructA
#undef func_801D22B4_StructB
#undef func_801D2530
#undef func_801D2530_Elem
#undef func_801D2530_Struct
#undef func_801D2530_StructC
#define D_801CD5E0 D_801CD5E0__func_801D22B4
#define D_801CD728 D_801CD728__func_801D22B4
#define func_801CE5B0 func_801CE5B0__func_801D22B4
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D22B4
#define func_801CE898 func_801CE898__func_801D22B4
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D22B4
#define func_801D2088 func_801D2088__func_801D22B4
#define func_801D2530 func_801D2530__func_801D22B4
#define func_801D2530_Elem func_801D2530_Elem__func_801D22B4
#define func_801D2530_Struct func_801D2530_Struct__func_801D22B4
#define func_801D2530_StructC func_801D2530_StructC__func_801D22B4
#undef B_801CD5E0
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801D2088
#undef func_801D2530
#undef func_801D2530_Elem
#undef func_801D2530_Struct
#undef func_801D2530_StructC

#define func_801D2088 func_801D2088__func_801D2530

typedef struct func_801D2530_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D2530_StructC;
typedef struct func_801D2530_Struct {
    u8 pad0[0xC];
    func_801D2530_StructC *unkC;
    u8 pad10[0x6C - 0x10];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x88 - 0x78];
    f32 unk88;
    u8 pad8C[0x92 - 0x8C];
    u16 unk92;
    u8 unk94;
} func_801D2530_Struct;
typedef struct func_801D2530_Elem {
    u8 pad0[0x30];
    s32 unk30;
} func_801D2530_Elem;
extern void func_801D2088(s32, s32, s32);
extern void func_80020718(s32);
#define func_801D2638 func_801D2638__decl2491
extern u8 func_801D2638[];
#define func_801D277C func_801D277C__decl2104
extern u8 func_801D277C[];

void func_801D2530(func_801D2530_Struct *arg0, func_801D2530_Elem **arg1) {
    u16 i;
    s32 v;

    for (i = 0; i < arg0->unk94; i++) {
        func_801D2088(arg1[i]->unk30, arg0->unk6C, arg0->unk74);
    }
    v = arg0->unkC->unk4C;
    if (v & 0x8000) {
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
        return;
    }
    if (v >= 3) {
        arg0->unk92 = 0;
        if (arg0->unk88 == 1.0f) {
            func_80020718(0x10E);
            func_800058DC(arg0, (s32)func_801D2638);
        } else {
            func_80020718(0x10F);
            func_800058DC(arg0, (s32)func_801D277C);
        }
    }
}
#undef func_801D2638
#undef func_801D277C
#undef func_801D2088



#define D_801E3628 D_801E3628__func_801D2638
#define D_801E3630 D_801E3630__func_801D2638
#define func_801CE5B0 func_801CE5B0__func_801D2638
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D2638
#define func_801CE898 func_801CE898__func_801D2638
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D2638
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801D2638
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


extern f64 D_801E3628;
extern f64 D_801E3630;

typedef struct func_801D2638_StructVec {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[8];
    f32 sx, sy, sz;
} func_801D2638_StructVec;
typedef struct func_801D2638_StructEntry {
    u8 pad0[0x30];
    func_801D2638_StructVec *unk30;
} func_801D2638_StructEntry;
typedef struct func_801D2638_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[9];
    func_801D2638_StructVec *unk2C;
} func_801D2638_StructNode;
typedef struct func_801D2638_StructLink {
    u8 pad0[0x24];
    func_801D2638_StructNode *unk24;
} func_801D2638_StructLink;
typedef struct func_801D2638_StructInner {
    u8 pad0[0xC];
    func_801D2638_StructLink *unkC;
    u8 pad10[0x3C];
    u16 unk4C;
} func_801D2638_StructInner;
typedef struct func_801D2638_Struct {
    u8 pad0[0xC];
    func_801D2638_StructInner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x1A];
    u16 unk92;
    u8 unk94;
} func_801D2638_Struct;

void func_801D2638(func_801D2638_Struct *arg0, func_801D2638_StructEntry **arg1) {
    f32 scale;
    f32 value;
    u16 i;
    func_801D2638_StructVec *vec;

    scale = 1.0 - (f32)(u32)arg0->unk92 / 20.0;
    for (i = 0; i < arg0->unk94 && (value = scale * D_801E3628, 1);) {
        do {
        vec = arg1[i]->unk30;
        vec->x = arg0->unk6C;
        vec->z = arg0->unk74;
        vec->sx = value;
        vec->sy = value;
        vec->sz = value;
        i++;
        } while (i < arg0->unk94);
        break;
    }
    value = scale * D_801E3630;
    vec = arg0->unkC->unkC->unk24->unk2C;
    vec->sx = vec->sz = value;
    if ((arg0->unkC->unk4C & 0x8000) || arg0->unk92++ >= 21) {
        arg0->unkC->unkC->unk24->unk22 = 0;
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef D_801E3628
#undef D_801E3630
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter

#define D_801CD5E0 D_801CD5E0__func_801D277C
#define D_801CD728 D_801CD728__func_801D277C
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D277C
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;

extern void D_801CD5E0(void *, void *, s32);
extern void D_801CD728(u8 *, u8 *, s32);

typedef struct func_801D277C_StructConfig {
    u8 pad[0x4C];
    u16 flags;
} func_801D277C_StructConfig;
typedef struct func_801D277C_Struct {
    u8 pad0[0xC];
    func_801D277C_StructConfig *config;
    u8 pad10[0x50];
    f32 value;
    u8 pad64[0x2E];
    u16 timer;
    u8 count;
} func_801D277C_Struct;
typedef struct func_801D277C_StructData {
    u8 pad[0x18];
    f32 x, y, z;
} func_801D277C_StructData;
typedef struct func_801D277C_StructEntry {
    u8 pad[0x22];
    u8 active;
    u8 pad23[0xD];
    func_801D277C_StructData *data;
} func_801D277C_StructEntry;

#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0_Struct
#define D_801CD5E0 D_801CD5E0__func_801D277C_ca25956c
#define D_801CD728 D_801CD728__func_801D277C_ca25956c
#define func_801CE5B0 func_801CE5B0__func_801D277C_ca25956c
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D277C_ca25956c
#define func_801CE898 func_801CE898__func_801D277C_ca25956c
#define func_801D277C_Struct func_801D277C_Struct__func_801D277C_ca25956c
#define func_801D277C_StructConfig func_801D277C_StructConfig__func_801D277C_ca25956c
#define func_801D277C_StructData func_801D277C_StructData__func_801D277C_ca25956c
#define func_801D277C_StructEntry func_801D277C_StructEntry__func_801D277C_ca25956c
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();


extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);

typedef struct func_801D277C_StructConfig {
    u8 pad[0x4C];
    u16 flags;
} func_801D277C_StructConfig;
typedef struct func_801D277C_Struct {
    u8 pad0[0xC];
    func_801D277C_StructConfig *config;
    u8 pad10[0x50];
    f32 value;
    u8 pad64[0x2E];
    u16 timer;
    u8 count;
} func_801D277C_Struct;
typedef struct func_801D277C_StructData {
    u8 pad[0x18];
    f32 x, y, z;
} func_801D277C_StructData;
typedef struct func_801D277C_StructEntry {
    u8 pad[0x22];
    u8 active;
    u8 pad23[0xD];
    func_801D277C_StructData *data;
} func_801D277C_StructEntry;

void func_801D277C(func_801D277C_Struct *arg0, func_801D277C_StructEntry **arg1) {
    f32 fade;
    f32 value;
    f64 fadeD;
    f64 inverse;
    s32 i;
    u32 timer;
    func_801D277C_StructEntry **entry;
    func_801D277C_StructData *data;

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
        func_801CE5B0((func_801CE5B0_Struct *) arg0, (s32 *) arg1);
        func_800058DC(arg0, (s32) func_801CE898);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D277C_Struct
#undef func_801D277C_StructConfig
#undef func_801D277C_StructData
#undef func_801D277C_StructEntry
#define D_801CD5E0 D_801CD5E0__func_801D277C
#define D_801CD728 D_801CD728__func_801D277C
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D277C
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0_Struct

#define func_801D2AA4 func_801D2AA4__func_801D2914
void func_801D2AA4();
typedef struct func_801D2914_StructA { u8 pad0[0x30]; u8 *unk30; } func_801D2914_StructA;
typedef struct func_801D2914_StructB { u8 pad0[0x94]; u8 unk94; } func_801D2914_StructB;
typedef struct func_801D2914_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } func_801D2914_StructC;

void func_801D2914(func_801D2914_StructB *arg0, func_801D2914_StructA **arg1) {
    f32 spd;
    func_801D2914_StructC *s0;
    s16 ang;
    u8 sp5D;
    s32 i;

    sp5D = 0;
    if (func_801CE0E8(arg0, (s8 *)&sp5D) != 0) {
        func_800058DC(arg0, (s32)func_801CE898);
        return;
    }
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            spd = (f32)((f64)(f32)func_8012C6B4(0x14) / 20.0 + 4.0);
            ang = func_8012C6B4(0x2000);
            s0 = (func_801D2914_StructC *)arg1[i]->unk30;
            s0->unk8 += (f64)(f32)func_8012C6B4(0xB4) / 10.0;
            s0->unk4 += spd * func_8001EB64(ang);
            s0->unkC += spd * func_8001EAD0(ang);
            i = (i + 1) & 0xFF;
        } while (i < arg0->unk94);
    }
    func_800058DC(arg0, (s32)func_801D2AA4);
}
#undef func_801D2AA4


typedef struct func_801D2AA4_Inner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D2AA4_Inner;

typedef struct func_801D2AA4_Obj {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D2AA4_Obj;

typedef struct func_801D2AA4_Struct {
    u8 pad0[0xC];
    func_801D2AA4_Inner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D2AA4_Struct;

#define func_801CD878 func_801CD878__func_801D2AA4
#define func_801CE5B0 func_801CE5B0__func_801D2AA4
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D2AA4
#define func_801CE898 func_801CE898__func_801D2AA4
#define func_801D2AA4_Inner func_801D2AA4_Inner__func_801D2AA4
#define func_801D2AA4_Obj func_801D2AA4_Obj__func_801D2AA4
#define func_801D2AA4_Struct func_801D2AA4_Struct__func_801D2AA4
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();


typedef struct func_801D2AA4_Inner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D2AA4_Inner;

typedef struct func_801D2AA4_Obj {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D2AA4_Obj;

typedef struct func_801D2AA4_Struct {
    u8 pad0[0xC];
    func_801D2AA4_Inner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D2AA4_Struct;

void func_801D2AA4(func_801D2AA4_Struct *arg0, s32 **arg1) {
    s32 i;
    func_801D2AA4_Obj *o;
    f64 k1;
    f64 k9;
    f32 x;
    f32 z;

    func_801CD878(arg0, arg1);
    i = 0;
    if (arg0->unk94 > 0) {
        k9 = 0.9;
        k1 = 0.1;
        do {
            o = *(func_801D2AA4_Obj **)((u8 *)arg1[i] + 0x30);
            i = (i + 1) & 0xFF;
            x = o->unk4;
            z = o->unkC;
            goto l;
        l:
            o->unk4 = x + (x - arg0->unk6C) * k1;
            o->unkC = z + (z - arg0->unk74) * k1;
            o->unk20 = o->unk20 * k9;
            o->unk1C = o->unk20;
            goto m;
        m:
            o->unk18 = o->unk20;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ ||(arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)&func_801CE898);
    }
}
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D2AA4_Inner
#undef func_801D2AA4_Obj
#undef func_801D2AA4_Struct


typedef struct func_801D2BC4_StructInner {
    u8 pad0[0x80];
    f32 unk80;
    f32 unk84;
    f32 unk88;
} func_801D2BC4_StructInner;

typedef struct func_801D2BC4_Struct {
    u8 pad0[0xC];
    func_801D2BC4_StructInner *unkC;
    u8 pad10[0x54 - 0x10];
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 pad60[0x94 - 0x60];
    u8 unk94;
} func_801D2BC4_Struct;

extern void func_801D2C28();

void func_801D2BC4(func_801D2BC4_Struct *arg0, s32 arg1) {
    s8 sp1F;
    func_801D2BC4_StructInner *temp_v0;

    sp1F = 0;
    temp_v0 = arg0->unkC;
    arg0->unk54 = temp_v0->unk80;
    arg0->unk58 = temp_v0->unk84;
    arg0->unk5C = temp_v0->unk88;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1F) == 0) {
        func_800058DC(arg0, (s32) func_801D2C28);
    }
}

#define D_8008DA88 D_8008DA88__func_801D2C28
#define D_801CD5E0 D_801CD5E0__func_801D2C28
#define D_801CD728 D_801CD728__func_801D2C28
#define func_80006214 func_80006214__func_801D2C28
#define func_8002FC20 func_8002FC20__func_801D2C28
#define func_8013A334 func_8013A334__func_801D2C28
#define func_801CE1C8_StructA func_801CE1C8_StructA__func_801D2C28
#define func_801CE330 func_801CE330__func_801D2C28
#define func_801CE5B0 func_801CE5B0__func_801D2C28
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D2C28
#define func_801CE898 func_801CE898__func_801D2C28
#define func_801D2F78 func_801D2F78__func_801D2C28
#define func_801D2F78_StructInner func_801D2F78_StructInner__func_801D2C28
#define func_801D2F78_StructOuter func_801D2F78_StructOuter__func_801D2C28
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801D2C28
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801D2C28
typedef struct func_801D35BC_StructPos {
    u8 pad[4];
    f32 x, y, z;
} func_801D35BC_StructPos;
typedef struct func_801D35BC_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D35BC_StructPos *unk30;
} func_801D35BC_StructObj;
extern struct func_801D35BC_StructObj *D_8008DA88[];
extern s32 func_80006214(void *);
extern void D_801CD5E0(void *, void *, s32);
#define func_801CD5E0 D_801CD5E0
extern void D_801CD728(u8 *, u8 *, s32);
#define func_801CD728 D_801CD728
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();
typedef struct func_801D2F78_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D2F78_StructInner;
typedef struct func_801D2F78_StructOuter {
    u8 pad0[0xC];
    func_801D2F78_StructInner *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
} func_801D2F78_StructOuter;
void func_801D2F78(func_801D2F78_StructOuter *arg0, s32 *arg1);


typedef struct func_801D2C28_StructIn {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x7C - 0x4E];
    u8 unk7C;
    u8 unk7D;
    u8 pad7E[0x90 - 0x7E];
    struct func_801D2C28_Struct *unk90;
} func_801D2C28_StructIn;
typedef struct func_801D2C28_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801D2C28_Vec;
typedef struct func_801D2C28_Elem {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_801D2C28_Vec *unk30;
} func_801D2C28_Elem;
typedef struct func_801D2C28_Struct {
    u8 pad0[0xC];
    func_801D2C28_StructIn *unkC;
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
} func_801D2C28_Struct;
extern f32 func_8002FC20(f32);
extern void *func_8013A334(void *, void *, void *, u16);

extern int abs(int);

#undef D_8008DA88
#undef D_801CD5E0
#undef D_801CD728
#undef func_80006214
#undef func_8002FC20
#undef func_8013A334
#undef func_801CD5E0
#undef func_801CD728
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D2F78
#undef func_801D2F78_StructInner
#undef func_801D2F78_StructOuter
#define D_801CD5E0 D_801CD5E0__func_801D2C28_56c26b9b
#define D_801CD728 D_801CD728__func_801D2C28_56c26b9b
#define func_80006214 func_80006214__func_801D2C28_56c26b9b
#define func_8002FC20 func_8002FC20__func_801D2C28_56c26b9b
#define func_8013A334 func_8013A334__func_801D2C28_56c26b9b
#define func_801CE1C8_StructA func_801CE1C8_StructA__func_801D2C28_56c26b9b
#define func_801CE330 func_801CE330__func_801D2C28_56c26b9b
#define func_801CE5B0 func_801CE5B0__func_801D2C28_56c26b9b
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D2C28_56c26b9b
#define func_801CE898 func_801CE898__func_801D2C28_56c26b9b
#define func_801D2C28_Elem func_801D2C28_Elem__func_801D2C28_56c26b9b
#define func_801D2C28_Struct func_801D2C28_Struct__func_801D2C28_56c26b9b
#define func_801D2C28_StructIn func_801D2C28_StructIn__func_801D2C28_56c26b9b
#define func_801D2C28_Vec func_801D2C28_Vec__func_801D2C28_56c26b9b
#define func_801D2F78 func_801D2F78__func_801D2C28_56c26b9b
#define func_801D2F78_StructInner func_801D2F78_StructInner__func_801D2C28_56c26b9b
#define func_801D2F78_StructOuter func_801D2F78_StructOuter__func_801D2C28_56c26b9b
extern s32 func_80006214(void *);
extern f32 func_8002FC20(f32);
extern void *func_8013A334(void *, void *, void *, u16);
extern void D_801CD5E0(void *, void *, f32);
#define func_801CD5E0 D_801CD5E0
extern void D_801CD728(void *, void *, f32);
#define func_801CD728 D_801CD728
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();
typedef struct func_801D2F78_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D2F78_StructInner;
typedef struct func_801D2F78_StructOuter {
    u8 pad0[0xC];
    func_801D2F78_StructInner *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
} func_801D2F78_StructOuter;
void func_801D2F78(func_801D2F78_StructOuter *arg0, s32 *arg1);

typedef struct func_801D2C28_StructIn {
    u8 pad0[0x4C]; u16 unk4C; u8 pad4E[0x2E]; u8 unk7C, unk7D;
    u8 pad7E[0x12]; struct func_801D2C28_Struct *unk90;
} func_801D2C28_StructIn;
typedef struct func_801D2C28_Vec {
    u8 pad0[4]; f32 unk4, unk8, unkC;
} func_801D2C28_Vec;
typedef struct func_801D2C28_Elem {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; func_801D2C28_Vec *unk30;
} func_801D2C28_Elem;
typedef struct func_801D2C28_Struct {
    u8 pad0[0xC]; func_801D2C28_StructIn *unkC; u8 pad10[0x44];
    f32 unk54, unk58, unk5C; u8 pad60[0x18]; u8 unk78, unk79, unk7A;
    u8 pad7B[0x17]; u16 unk92; u8 unk94;
} func_801D2C28_Struct;

void func_801D2C28(func_801D2C28_Struct *arg0, func_801D2C28_Elem **arg1) {
    f32 fs0, fs1, fs2, fv0, k, blend;
    s32 i;
    s32 m;
    func_801D2C28_Elem **p;
    func_801D2C28_Vec *s0;
    f32 sp[3];
    f32 distanceSquared;

    if (arg0->unkC->unk7C != 0) {
        s0 = (func_801D2C28_Vec *)*(s32 *)((u8 *)arg0->unkC->unk90 + 0x5C);
        func_80006214(arg0->unkC->unk90);
        func_8013A334(sp, (s32)D_8008DA88, s0, 0x1A);
        arg0->unk54 = sp[0];
        arg0->unk58 = sp[1];
        arg0->unk5C = sp[2];
        func_80006214(arg0);
    }
    i = 0;
    p = arg1;
    if (arg0->unk94 > 0) {
        k = 0.100000001f;
        do {
            s0 = (*p)->unk30;
            m = arg0->unk92 % 9;
            blend = (f32)((f64)(f32)((m - 4) < 0 ? -(m - 4) : (m - 4)) * 0.25);
            func_801CD5E0(arg0, s0, blend);
            func_801CD728(arg0, s0, blend);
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
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)&func_801CE898);
        return;
    }
    if (arg0->unkC->unk7D != 0) {
        func_800058DC(arg0, (s32)&func_801D2F78);
    }
}
#undef func_801CD5E0
#undef func_801CD728
#undef D_801CD5E0
#undef D_801CD728
#undef func_80006214
#undef func_8002FC20
#undef func_8013A334
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D2C28_Elem
#undef func_801D2C28_Struct
#undef func_801D2C28_StructIn
#undef func_801D2C28_Vec
#undef func_801D2F78
#undef func_801D2F78_StructInner
#undef func_801D2F78_StructOuter
#define D_8008DA88 D_8008DA88__func_801D2C28
#define D_801CD5E0 D_801CD5E0__func_801D2C28
#define D_801CD728 D_801CD728__func_801D2C28
#define func_80006214 func_80006214__func_801D2C28
#define func_8002FC20 func_8002FC20__func_801D2C28
#define func_8013A334 func_8013A334__func_801D2C28
#define func_801CE1C8_StructA func_801CE1C8_StructA__func_801D2C28
#define func_801CE330 func_801CE330__func_801D2C28
#define func_801CE5B0 func_801CE5B0__func_801D2C28
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D2C28
#define func_801CE898 func_801CE898__func_801D2C28
#define func_801D2F78 func_801D2F78__func_801D2C28
#define func_801D2F78_StructInner func_801D2F78_StructInner__func_801D2C28
#define func_801D2F78_StructOuter func_801D2F78_StructOuter__func_801D2C28
#undef D_8008DA88
#undef D_801CD5E0
#undef D_801CD728
#undef func_80006214
#undef func_8002FC20
#undef func_8013A334
#undef func_801CE1C8_StructA
#undef func_801CE330
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D2F78
#undef func_801D2F78_StructInner
#undef func_801D2F78_StructOuter
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos


typedef struct func_801D2F78_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D2F78_StructInner;

typedef struct func_801D2F78_StructOuter {
    u8 pad0[0xC];
    func_801D2F78_StructInner *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
} func_801D2F78_StructOuter;

void func_801D2F78(func_801D2F78_StructOuter *arg0, s32 *arg1) {
    if (!(arg0->unkC->unk4C & 0x8000)) {
        if ((s32) arg0->unk4C < (s32) arg0->unk4E) {
            return;
        }
    }
    func_801CE5B0((func_801CE5B0_Struct *) arg0, arg1);
    func_800058DC(arg0, (s32) func_801CE898);
}

#define func_801CF758 func_801CF758__func_801D2FD0

typedef struct func_801D2FD0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801D2FD0_Struct;

extern void func_801CF758();

void func_801D2FD0(func_801D2FD0_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1F) == 0) {
        func_800058DC(arg0, (s32) func_801CF758);
    }
}
#undef func_801CF758

#define func_801CE0E8 func_801CE0E8__func_801D3018
#define func_801D12FC func_801D12FC__func_801D3018
extern s32 func_801CE0E8(void *, s8 *);
void func_801D12FC(struct func_801D12FC_Struct *arg0, s32 *arg1);

typedef struct func_801D3018_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801D3018_Struct;


void func_801D3018(func_801D3018_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1F) == 0) {
        func_800058DC(arg0, (s32) func_801D12FC);
    }
}
#undef func_801CE0E8
#undef func_801D12FC

#define D_8017BC7C D_8017BC7C__func_801D3060
#define D_801E1448 D_801E1448__func_801D3060
#define func_8013A334 func_8013A334__func_801D3060
typedef struct func_801D3060_V { f32 x, y, z; } func_801D3060_V;
typedef struct func_801D3060_T { u16 h[5]; } func_801D3060_T;
extern void *func_8013A334(void *, void *, void *, u16);
extern u16 D_8017BC7C[];
extern func_801D3060_T D_801E1448;
func_801D3060_V func_801D3060(void *arg1, s32 arg2) {
    u8 *sp44;
    func_801D3060_V a;
    func_801D3060_V b;
    u16 v;
    u16 w;
    sp44 = *(u8 **)((u8 *)arg1 + 0x5C);
    v = func_8012C6B4(*(u16 *)(sp44 + 0xC));
    if (v < 2) {
        func_801D3060_T t;
        t = D_801E1448;
        v = t.h[func_8012C6B4(5)];
    }
    w = D_8017BC7C[v];
    func_8013A334(&a.x, arg2, sp44, v);
    func_8013A334(&b.x, arg2, sp44, w);
    a.x += (b.x - a.x) * func_8012C6B4(100) / 100.0;
    a.y += (b.y - a.y) * func_8012C6B4(100) / 100.0;
    a.z += (b.z - a.z) * func_8012C6B4(100) / 100.0;
    return a;
}
#undef D_8017BC7C
#undef D_801E1448
#undef func_8013A334

#define D_8008DA88 D_8008DA88__func_801D3200

extern void func_801D337C();
struct func_801D35BC_StructObj;
#define func_801D3060 func_801D3060__decl3257
extern void func_801D3060(f32 *, void *, struct func_801D35BC_StructObj **);
extern struct func_801D35BC_StructObj *D_8008DA88[];

typedef struct func_801D3200_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    void *unk30;
} func_801D3200_StructObj;

typedef struct func_801D3200_StructB {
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
} func_801D3200_StructB;

typedef struct func_801D3200_StructA {
    u8 pad[0xC];
    void *unkC;
} func_801D3200_StructA;

typedef struct func_801D3200_Struct {
    u8 pad0[0xC];
    func_801D3200_StructA *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x30];
    u8 unk94;
} func_801D3200_Struct;

extern s32 func_80006214(void *);
void func_801D3200(func_801D3200_Struct *arg0, s32 arg1) {
    void *s6;
    func_801D3200_StructB *s0;
    f32 sp5C[3];
    s8 sp5B;
    u8 i;

    s6 = arg0->unkC->unkC;
    sp5B = 0;
    if (func_801CE0E8(arg0, &sp5B) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                func_80006214(s6);
                func_801D3060(sp5C, s6, D_8008DA88);
                func_80006214(arg0);
                s0 = ((func_801D3200_StructObj *)D_8008DA88[i])->unk30;
                s0->unk4 = sp5C[0];
                s0->unk8 = sp5C[1];
                s0->unkC = sp5C[2];
                s0->unk18 = s0->unk1C = s0->unk20 = (((f64)func_8012C6B4(0xA) + 5.0) * arg0->unk60) / 10.0;
                s0->unk3B = func_8012C6B4(8);
                if (i >= 2) {
                    ((func_801D3200_StructObj *)D_8008DA88[i])->unk22 = 0;
                }
                i++;
            } while (i < arg0->unk94);
        }
        func_800058DC(arg0, (s32)func_801D337C);
    }
}
#undef func_801D3060
#undef D_8008DA88

#define D_801D3060 D_801D3060__func_801D337C
#define func_80006214 func_80006214__func_801D337C
#define func_801CD878 func_801CD878__func_801D337C
#define func_801CE5B0 func_801CE5B0__func_801D337C
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D337C
#define func_801CE898 func_801CE898__func_801D337C
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D337C
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801D337C
extern s32 func_80006214(void *);
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


typedef struct func_801D337C_StructC {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} func_801D337C_StructC;

typedef struct func_801D337C_StructA {
    u8 pad0[0xC];
    func_801D337C_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D337C_StructA;

typedef struct func_801D337C_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
} func_801D337C_StructE;

typedef struct func_801D337C_StructD {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D337C_StructE *unk30;
} func_801D337C_StructD;

extern void D_801D3060(f32 *, void *, void *);

#undef D_801D3060
#undef func_80006214
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#define D_801D3060 D_801D3060__func_801D337C_41ca2879
#define func_80006214 func_80006214__func_801D337C_41ca2879
#define func_801CD878 func_801CD878__func_801D337C_41ca2879
#define func_801CE5B0 func_801CE5B0__func_801D337C_41ca2879
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D337C_41ca2879
#define func_801CE898 func_801CE898__func_801D337C_41ca2879
#define func_801D337C_StructA func_801D337C_StructA__func_801D337C_41ca2879
#define func_801D337C_StructC func_801D337C_StructC__func_801D337C_41ca2879
#define func_801D337C_StructD func_801D337C_StructD__func_801D337C_41ca2879
#define func_801D337C_StructE func_801D337C_StructE__func_801D337C_41ca2879
extern s32 func_80006214(void *);
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();

extern void D_801D3060(f32 *, void *, void *);

typedef struct func_801D337C_StructC {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} func_801D337C_StructC;
typedef struct func_801D337C_StructA {
    u8 pad0[0xC];
    func_801D337C_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D337C_StructA;
typedef struct func_801D337C_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
} func_801D337C_StructE;
typedef struct func_801D337C_StructD {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D337C_StructE *unk30;
} func_801D337C_StructD;

void func_801D337C(func_801D337C_StructA *arg0, func_801D337C_StructD **arg1) {
    void *s6;
    func_801D337C_StructE *s0;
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
        func_801D337C_StructD *d;
        m = (arg0->unk92 + i / 2) % 20;
        d = arg1[i];
        s0 = d->unk30;
        if (m == 0) {
            d->unk22 = 1;
            func_80006214(s6);
            D_801D3060(sp7C, s6, D_8008DA88);
            func_80006214(arg0);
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
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef D_801D3060
#undef func_80006214
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D337C_StructA
#undef func_801D337C_StructC
#undef func_801D337C_StructD
#undef func_801D337C_StructE
#define D_801D3060 D_801D3060__func_801D337C
#define func_80006214 func_80006214__func_801D337C
#define func_801CD878 func_801CD878__func_801D337C
#define func_801CE5B0 func_801CE5B0__func_801D337C
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D337C
#define func_801CE898 func_801CE898__func_801D337C
#undef D_801D3060
#undef func_80006214
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter

#define D_8008DA88 D_8008DA88__func_801D35BC
#define func_801D3060 func_801D3060__func_801D35BC

typedef struct func_801D35BC_StructPos {
    u8 pad[4];
    f32 x, y, z;
} func_801D35BC_StructPos;
typedef struct func_801D35BC_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D35BC_StructPos *unk30;
} func_801D35BC_StructObj;
typedef struct func_801D35BC_StructInner {
    u8 pad[0xC];
    void *unkC;
} func_801D35BC_StructInner;
typedef struct func_801D35BC_Struct {
    u8 pad0[0xC];
    func_801D35BC_StructInner *unkC;
    u8 pad10[0x84];
    u8 unk94;
} func_801D35BC_Struct;

extern s32 func_80006214(void *);
extern void func_801D3060(f32 *, void *, func_801D35BC_StructObj **);
extern void func_801D36C0();
extern func_801D35BC_StructObj *D_8008DA88[];

void func_801D35BC(func_801D35BC_Struct *arg0, s32 arg1) {
    s32 i;
    void *inner;
    struct { f32 x, y, z; } pos;
    s8 flag;
    func_801D35BC_StructPos *dest;

    inner = arg0->unkC->unkC;
    flag = 0;
    if (func_801CE0E8(arg0, &flag) == 0) {

        i = 0;
        arg1 = 0;
        if ((s32)arg0->unk94 > 0) {
            do {
                func_80006214(inner);
                func_801D3060(&pos.x, inner, D_8008DA88);
                func_80006214(arg0);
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
        func_800058DC(arg0, (s32)func_801D36C0);
    }
}
#undef D_8008DA88
#undef func_801D3060

#define func_801CD878 func_801CD878__func_801D36C0
#define func_801CE5B0 func_801CE5B0__func_801D36C0
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D36C0
#define func_801CE898 func_801CE898__func_801D36C0
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D36C0
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801D36C0
#define func_801D3060 func_801D3060__func_801D36C0
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801D36C0
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801D36C0
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);
typedef struct func_801D35BC_StructPos {
    u8 pad[4];
    f32 x, y, z;
} func_801D35BC_StructPos;
typedef struct func_801D35BC_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D35BC_StructPos *unk30;
} func_801D35BC_StructObj;
extern void func_801D3060(f32 *, void *, struct func_801D35BC_StructObj **);


typedef struct func_801D36C0_StructInner {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} func_801D36C0_StructInner;
typedef struct func_801D36C0_Struct {
    u8 pad0[0xC];
    func_801D36C0_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D36C0_Struct;
typedef struct func_801D36C0_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[4];
    s16 angle;
} func_801D36C0_StructPos;
typedef struct func_801D36C0_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D36C0_StructPos *unk30;
} func_801D36C0_StructObj;

#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D3060
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos
#define func_801CD878 func_801CD878__func_801D36C0_ffb99b48
#define func_801CE5B0 func_801CE5B0__func_801D36C0_ffb99b48
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D36C0_ffb99b48
#define func_801CE898 func_801CE898__func_801D36C0_ffb99b48
#define func_801D3060 func_801D3060__func_801D36C0_ffb99b48
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801D36C0_ffb99b48
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801D36C0_ffb99b48
#define func_801D36C0_Struct func_801D36C0_Struct__func_801D36C0_ffb99b48
#define func_801D36C0_StructInner func_801D36C0_StructInner__func_801D36C0_ffb99b48
#define func_801D36C0_StructObj func_801D36C0_StructObj__func_801D36C0_ffb99b48
#define func_801D36C0_StructPos func_801D36C0_StructPos__func_801D36C0_ffb99b48
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();
typedef struct func_801D35BC_StructPos {
    u8 pad[4];
    f32 x, y, z;
} func_801D35BC_StructPos;
typedef struct func_801D35BC_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D35BC_StructPos *unk30;
} func_801D35BC_StructObj;
extern void func_801D3060(f32 *, void *, struct func_801D35BC_StructObj **);

typedef struct func_801D36C0_StructInner {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} func_801D36C0_StructInner;
typedef struct func_801D36C0_Struct {
    u8 pad0[0xC];
    func_801D36C0_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D36C0_Struct;
typedef struct func_801D36C0_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[4];
    s16 angle;
} func_801D36C0_StructPos;
typedef struct func_801D36C0_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D36C0_StructPos *unk30;
} func_801D36C0_StructObj;

void func_801D36C0(func_801D36C0_Struct *arg0, func_801D36C0_StructObj **arg1) {
    f64 scale;
    f32 pos[3];
    s32 pad;
    u8 i;
    func_801D36C0_StructObj *obj;
    func_801D36C0_StructPos *p;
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
            func_80006214(parent);
            func_801D3060(pos, parent, (struct func_801D35BC_StructObj **)D_8008DA88);
            func_80006214(arg0);
            p->x = pos[0];
            p->y = pos[1];
            p->z = pos[2];
        }
        p->y += 1.0 - (f32)(u32)arg0->unk92 * scale;
        p->angle += 4096.0 * ((i - arg0->unk94 / 2) - 0.5);
        p->angle &= 0x1FFF;
    }
    if (arg0->unk90 < arg0->unk92++ ||(arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D3060
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos
#undef func_801D36C0_Struct
#undef func_801D36C0_StructInner
#undef func_801D36C0_StructObj
#undef func_801D36C0_StructPos
#define func_801CD878 func_801CD878__func_801D36C0
#define func_801CE5B0 func_801CE5B0__func_801D36C0
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D36C0
#define func_801CE898 func_801CE898__func_801D36C0
#define func_801D3060 func_801D3060__func_801D36C0
#define func_801D35BC_StructObj func_801D35BC_StructObj__func_801D36C0
#define func_801D35BC_StructPos func_801D35BC_StructPos__func_801D36C0
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter
#undef func_801D3060
#undef func_801D35BC_StructObj
#undef func_801D35BC_StructPos

#define func_801D3998 func_801D3998__func_801D3950

typedef struct func_801D3950_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801D3950_Struct;

extern void func_801D3998();

void func_801D3950(func_801D3950_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1F) == 0) {
        func_800058DC(arg0, (s32) func_801D3998);
    }
}
#undef func_801D3998


typedef struct func_801D3998_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} func_801D3998_Struct2;
typedef struct func_801D3998_Struct1 {
    u8 pad0[0x30];
    func_801D3998_Struct2 *unk30;
} func_801D3998_Struct1;
typedef struct func_801D3998_Struct0 {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x6B];
    u8 unk7B;
    u8 pad7C[0x14];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D3998_Struct0;

void func_801D3998(func_801D3998_Struct0 *arg0, func_801D3998_Struct1 **arg1) {
    s32 i;
    f64 t;
    f64 d;
    s32 c;
    func_801D3998_Struct2 *o;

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
            func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
            func_800058DC(arg0, (s32)func_801CE898);
        }
    }
}


typedef struct func_801D3B78_StructA {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad64[8];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D3B78_StructA;

typedef struct func_801D3B78_StructB {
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
} func_801D3B78_StructB;

void func_801D3B78(func_801D3B78_StructA *arg0, func_801D3B78_StructB *arg1) {
    f32 t;

    arg1->unk8 = (f32) (((f64) func_8012C6B4(0xC8) / 10.0) + (f64) arg0->unk70);
    arg1->unk4 = (f32) ((((f64) func_8012C6B4(0x64) - 50.5) / 10.0) + (f64) arg0->unk6C);
    arg1->unkC = (f32) ((((f64) func_8012C6B4(0x64) - 50.5) / 10.0) + (f64) arg0->unk74);
    arg1->unk10 = func_8012C6B4(0x2000);
    arg1->unk12 = func_8012C6B4(0x2000);
    arg1->unk14 = func_8012C6B4(0x2000);
    t = (f32) ((f64) ((f32) (func_8012C6B4(0x32) + 0x32) * arg0->unk60) / 100.0);
    arg1->unk20 = t;
    arg1->unk1C = t;
    arg1->unk18 = t;
}


typedef struct func_801D3CC8_StructInner {
    u8 pad[0x30];
    func_801CE6F8_Struct *unk30;
} func_801D3CC8_StructInner;

typedef struct func_801D3CC8_StructOuter {
    u8 pad[0x94];
    u8 unk94;
} func_801D3CC8_StructOuter;

extern void func_801D3D5C();

void func_801D3CC8(func_801D3CC8_StructOuter *arg0, func_801D3CC8_StructInner **arg1) {
    s32 var_s0;
    s8 sp2B;

    sp2B = 0;
    if (func_801CE0E8((void *) arg0, &sp2B) == 0) {
        var_s0 = 0;
        if ((s32) arg0->unk94 > 0) {
            do {
                func_801D3B78((s32) arg0, arg1[var_s0]->unk30);
                var_s0 = (var_s0 + 1) & 0xFF;
            } while (var_s0 < (s32) arg0->unk94);
        }
        func_800058DC((void *) arg0, (s32) func_801D3D5C);
    }
}



#define func_8002FC20 func_8002FC20__func_801D3D5C
#define func_801CD878 func_801CD878__func_801D3D5C

typedef struct func_801D3D5C_Entry {
    u8 pad0[0x30];
    func_801D3B78_StructB *unk30;
} func_801D3D5C_Entry;

typedef struct func_801D3D5C_Object {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D3D5C_Object;
extern f32 func_8002FC20(f32);
extern void func_801CD878(void *arg0, void **arg1);

void func_801D3D5C(func_801D3D5C_Object *arg0, func_801D3D5C_Entry **arg1) {
    f64 var_fs2;
    f64 var_fs3;
    f64 var_fs4;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_fv1;
    u8 var_s2;
    s32 temp_v0;
    s32 temp_v1;
    func_801D3B78_StructB *temp_s0;

    func_801CD878(arg0, (void **)arg1);
    var_s2 = 0;
    if ((s32) arg0->unk94 > 0) {
        var_fs2 = 0.1;
        var_fs3 = 0.0;
        var_fs4 = 50.0;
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
            if ((f64) var_fv1 <= var_fs3) {
                var_fv1 = 0.01f;
            }
            if ((f64) var_fv1 > var_fs4) {
                func_801D3B78((func_801D3B78_StructA *) arg0, temp_s0);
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
        func_801CE5B0((func_801CE5B0_Struct *) arg0, (s32 *) arg1);
        func_800058DC(arg0, (s32) func_801CE898);
    }
}
#undef func_8002FC20
#undef func_801CD878

#define func_801CE0E8 func_801CE0E8__func_801D3FE0
#define func_801D42BC func_801D42BC__func_801D3FE0
s32 func_801CE0E8(void *arg0, s8 *a1);


typedef struct func_801D3FE0_StructB {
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
} func_801D3FE0_StructB;
typedef struct func_801D3FE0_StructC {
    u8 pad0[0x30];
    func_801D3FE0_StructB *unk30;
} func_801D3FE0_StructC;
typedef struct func_801D3FE0_StructA {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad64[0x30];
    u8 unk94;
} func_801D3FE0_StructA;
#define D_801E3678 0.2
#define D_801E3680 0.6
#define D_801E3688 255.0
extern u8 func_801D42BC[];

void func_801D3FE0(func_801D3FE0_StructA *arg0, func_801D3FE0_StructC **arg1) {
    f64 e;
    f32 t;
    s32 i;
    f32 sc;
    f32 t2;
    s16 ang;
    s8 sp8D;
    s32 j;
    func_801D3FE0_StructB *o;

    sp8D = 0;
    if (func_801CE0E8(arg0, &sp8D) == 0) {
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
                sc = (f32)(e * D_801E3678 + 1.0);
                o->unk4 += sc * func_8001EAD0(ang);
                o->unkC += sc * func_8001EB64(ang);
                t2 = (f32)((f64)(arg0->unk60 * sc) * D_801E3680);
                o->unk12 = j << 8;
                o->unk12 = o->unk12 & 0x1FFF;
                o->unk20 = t2;
                o->unk18 = t2;
                o->unk4B = (u32)((1.0 - t) * D_801E3688);
                i = (i + 1) & 0xFF;
                j = i;
            } while (i < arg0->unk94);
        }
        func_800058DC(arg0, (s32)func_801D42BC);
    }
}
#undef D_801E3678
#undef D_801E3680
#undef D_801E3688
#undef func_801CE0E8
#undef func_801D42BC



#undef func_801CD500
#define func_801CD500 func_801CD500__func_801D42BC
#define func_801CE5B0 func_801CE5B0__func_801D42BC
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D42BC
#define func_801CE898 func_801CE898__func_801D42BC
u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();


typedef struct func_801D42BC_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x4B - 0x14];
    u8 unk4B;
} func_801D42BC_StructB;
typedef struct func_801D42BC_StructC {
    u8 pad0[0x30];
    func_801D42BC_StructB *unk30;
} func_801D42BC_StructC;
typedef struct func_801D42BC_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D42BC_StructD;
typedef struct func_801D42BC_Struct {
    u8 pad0[0xC];
    func_801D42BC_StructD *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x90 - 0x78];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D42BC_Struct;

void func_801D42BC(func_801D42BC_Struct *arg0, func_801D42BC_StructC **arg1) {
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
        func_801D42BC_StructB *s0;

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
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_801CD500
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#define func_801CD500 func_801CD500__decl


typedef struct func_801D4618_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D4618_StructB;
typedef struct func_801D4618_StructA {
    u8 pad0[0x30];
    func_801D4618_StructB *unk30;
} func_801D4618_StructA;

void func_801D4618(u8 *arg0, func_801D4618_StructA **arg1) {
    func_801D4618_StructB *p;
    s16 ang;
    s8 sp59;
    u8 i;
    extern void func_801D47E0();

    sp59 = 0;
    if (func_801CE0E8(arg0, &sp59) == 0) {
        for (i = 0; i < arg0[0x94]; i++) {
            ang = (i << 13) / arg0[0x94];
            p = arg1[i]->unk30;
            p->unk4 += func_8001EAD0(ang) * 5.0;
            p->unkC += func_8001EB64(ang) * 5.0;
            p->unk8 += func_8012C6B4(200) / 10.0;
            p->unk20 *= func_8012C6B4(2) + 1.0;
            p->unk1C = p->unk20;
            p->unk18 = p->unk20;
        }
        func_800058DC(arg0, (s32)func_801D47E0);
    }
}


typedef struct func_801D47E0_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} func_801D47E0_StructB;
typedef struct func_801D47E0_StructC {
    u8 pad0[0x30];
    func_801D47E0_StructB *unk30;
} func_801D47E0_StructC;
typedef struct func_801D47E0_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D47E0_StructD;
typedef struct func_801D47E0_Struct {
    u8 pad0[0xC];
    func_801D47E0_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D47E0_Struct;

#define func_801D47E0_Struct func_801D47E0_Struct__func_801D47E0
#define func_801D47E0_StructB func_801D47E0_StructB__func_801D47E0
#define func_801D47E0_StructC func_801D47E0_StructC__func_801D47E0
#define func_801D47E0_StructD func_801D47E0_StructD__func_801D47E0

typedef struct func_801D47E0_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} func_801D47E0_StructB;
typedef struct func_801D47E0_StructC {
    u8 pad0[0x30];
    func_801D47E0_StructB *unk30;
} func_801D47E0_StructC;
typedef struct func_801D47E0_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D47E0_StructD;
typedef struct func_801D47E0_Struct {
    u8 pad0[0xC];
    func_801D47E0_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D47E0_Struct;

void func_801D47E0(func_801D47E0_Struct *arg0, func_801D47E0_StructC **arg1) {
    s32 i;
    s32 j;
    s16 ang;
    func_801D47E0_StructB *p;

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
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef func_801D47E0_Struct
#undef func_801D47E0_StructB
#undef func_801D47E0_StructC
#undef func_801D47E0_StructD


typedef struct func_801D49F0_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2B];
    u8 unk3B;
    u8 pad3C;
    u8 unk3D;
    u16 unk3E;
} func_801D49F0_Struct;

#define func_801D4B68 func_801D4B68__decl2819
extern u8 func_801D4B68[];

void func_801D49F0(u8 *arg0, s32 *arg1) {
    func_801D49F0_Struct *p;
    u16 t;
    s8 sp49;
    u8 i;

    sp49 = 0;
    if (func_801CE0E8(arg0, &sp49) == 0) {
        for (i = 0; i < arg0[0x94]; i++) {
            t = func_8012C6B4(0x2000);
            p = *(func_801D49F0_Struct **)(arg1[i] + 0x30);
            p->unk4 += func_8001EAD0(t) * 5.0;
            p->unkC += func_8001EB64((s16)t) * 5.0;
            p->unk8 += func_8012C6B4(0xC8) / 10.0;
            p->unk3B = func_8012C6B4(8);
            p->unk3D = 0xA;
            p->unk3E |= 1;
        }
        func_800058DC(arg0, (s32)func_801D4B68);
    }
}
#undef func_801D4B68

#define D_801CD5E0 D_801CD5E0__func_801D4B68
#define D_801CD728 D_801CD728__func_801D4B68
#define func_801D4B68 D_801D4B68
#undef func_801D4B68

extern void D_801CD5E0(void *, void *, s32);
extern void D_801CD728(u8 *, u8 *, s32);

typedef struct func_801D4B68_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x3B - 0x10];
    u8 unk3B;
    u8 unk3C;
} func_801D4B68_StructE;
typedef struct func_801D4B68_StructD {
    u8 pad0[0x30];
    func_801D4B68_StructE *unk30;
} func_801D4B68_StructD;
typedef struct func_801D4B68_StructI {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D4B68_StructI;
typedef struct func_801D4B68_StructA {
    u8 pad0[0xC];
    func_801D4B68_StructI *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x90 - 0x78];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D4B68_StructA;

#undef D_801CD5E0
#undef D_801CD728
#define D_801CD5E0 D_801CD5E0__func_801D4B68_a5d2e66e
#define D_801CD728 D_801CD728__func_801D4B68_a5d2e66e
#define func_801CE5B0 func_801CE5B0__func_801D4B68_a5d2e66e
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D4B68_a5d2e66e
#define func_801CE898 func_801CE898__func_801D4B68_a5d2e66e
#define func_801D4B68_StructA func_801D4B68_StructA__func_801D4B68_a5d2e66e
#define func_801D4B68_StructD func_801D4B68_StructD__func_801D4B68_a5d2e66e
#define func_801D4B68_StructE func_801D4B68_StructE__func_801D4B68_a5d2e66e
#define func_801D4B68_StructI func_801D4B68_StructI__func_801D4B68_a5d2e66e
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();


typedef struct func_801D4B68_StructE {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x3B - 0x10];
    u8 unk3B, unk3C;
} func_801D4B68_StructE;
typedef struct func_801D4B68_StructD {
    u8 pad0[0x30];
    func_801D4B68_StructE *unk30;
} func_801D4B68_StructD;
typedef struct func_801D4B68_StructI {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D4B68_StructI;
typedef struct func_801D4B68_StructA {
    u8 pad0[0xC];
    func_801D4B68_StructI *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C, unk70, unk74;
    u8 pad78[0x90 - 0x78];
    u16 unk90, unk92;
    u8 unk94;
} func_801D4B68_StructA;

void func_801D4B68(func_801D4B68_StructA *arg0, func_801D4B68_StructD **arg1) {
    f32 f;
    s32 i;
    u16 a;
    s32 c;
    func_801D4B68_StructE *s;

    func_8012D7A8();
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            s = arg1[i]->unk30;
            if (s->unk3B == 0 && s->unk3C != 0) {
                a = func_8012C6B4(0x2000);
                s->unk4 = func_8001EAD0(a) * 5.0 + arg0->unk6C;
                s->unkC = func_8001EB64(a) * 5.0 + arg0->unk74;
                s->unk8 = func_8012C6B4(0xC8) / 10.0 + arg0->unk70;
                s->unk3B = func_8012C6B4(3);
            }
            f = (u32)s->unk3B * 0.125;
            D_801CD5E0(arg0, s, f);
            D_801CD728(arg0, s, f);
            i = (i + 1) & 0xFF;
        } while (i < arg0->unk94);
    }
    c = arg0->unk90 < arg0->unk92++;
    if (c || (arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0((void *)arg0, (void *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D4B68_StructA
#undef func_801D4B68_StructD
#undef func_801D4B68_StructE
#undef func_801D4B68_StructI
#define D_801CD5E0 D_801CD5E0__func_801D4B68
#define D_801CD728 D_801CD728__func_801D4B68
#undef D_801CD5E0
#undef D_801CD728


typedef struct func_801D4D74_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2D];
    u8 unk3D;
    u16 unk3E;
} func_801D4D74_StructB;

typedef struct func_801D4D74_StructC {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D4D74_StructB *unk30;
} func_801D4D74_StructC;

typedef struct func_801D4D74_StructA {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x1C];
    u8 unk94;
} func_801D4D74_StructA;

#define func_801D4F88 func_801D4F88__decl4468
extern u8 func_801D4F88[];

void func_801D4D74(func_801D4D74_StructA *arg0, func_801D4D74_StructC **arg1) {
    func_801D4D74_StructB *p;
    u16 v;
    s8 sp61;
    u8 i;

    sp61 = 0;
    if (func_801CE0E8(arg0, &sp61) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                v = func_8012C6B4(0x2000);
                p = arg1[i]->unk30;
                p->unk4 = func_8001EAD0(v) * 5.0 + arg0->unk6C;
                p->unkC = func_8001EB64(v) * 5.0 + arg0->unk74;
                p->unk8 = ((func_8012C6B4(0xF) - 7.0) / 10.0 + arg0->unk70) + (u32)i;
                p->unk3E |= 1;
                p->unk3D = (arg0->unk94 * 10) / 24;
                if (i > 0) {
                    arg1[i]->unk22 = 0;
                }
                i++;
            } while (i < arg0->unk94);
        }
        func_800058DC(arg0, (s32)func_801D4F88);
    }
}
#undef func_801D4F88

#define D_801CD5E0 D_801CD5E0__func_801D4F88
#define D_801CD728 D_801CD728__func_801D4F88
#define func_8012D40C func_8012D40C__func_801D4F88
#define func_801CE5B0 func_801CE5B0__func_801D4F88
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D4F88
#define func_801CE898 func_801CE898__func_801D4F88
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D4F88
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801D4F88
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
extern void func_8012D40C(void *, s32);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


typedef struct func_801D4F88_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x12];
    u8 unk22;
    u8 pad23[0xD];
    struct func_801D4F88_StructB *unk30;
    u8 pad34[7];
    u8 unk3B;
    u8 unk3C;
} func_801D4F88_StructB;

typedef struct func_801D4F88_StructA {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D4F88_StructA;

void func_801D4F88(func_801D4F88_StructA *arg0, func_801D4F88_StructB **arg1) {
    s32 i;
    s32 j;
    u8 n;
    u16 r;
    func_801D4F88_StructB *s;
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
                    r = func_8012C6B4(0x2000);
                    s->unk4 = func_8001EAD0(r) * 5.0 + arg0->unk6C;
                    s->unkC = func_8001EB64(r) * 5.0 + arg0->unk74;
                    s->unk8 = s->unk8 + (f64)(u32)arg0->unk94;
                }
                k = (f64)(u32)s->unk3B * 0.125;
                D_801CD5E0(arg0, s, k);
                D_801CD728(arg0, s, k);
                func_8012D40C(arg0, (u8)i);
                n = arg0->unk94;
            }
            i = (i + 1) & 0xFF;
            j = i;
        } while (i < n);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}
#undef D_801CD5E0
#undef D_801CD728
#undef func_8012D40C
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter

#define func_801D5208 func_801D5208__func_801D51C0

typedef struct func_801D51C0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801D51C0_Struct;

extern void func_801D5208();

void func_801D51C0(func_801D51C0_Struct *arg0, s32 arg1) {
    s8 sp1F;

    sp1F = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp1F) == 0) {
        func_800058DC(arg0, (s32) func_801D5208);
    }
}
#undef func_801D5208


typedef struct func_801D5208_StructB {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D5208_StructB;
typedef struct func_801D5208_StructC {
    u8 pad0[0x30];
    func_801D5208_StructB *unk30;
} func_801D5208_StructC;
typedef struct func_801D5208_StructA {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D5208_StructA;

void func_801D5208(func_801D5208_StructA *arg0, func_801D5208_StructC **arg1) {
    func_801D5208_StructB *p;
    s32 i;
    f64 k;
    extern void func_801CD878();

    func_801CD878();
    i = 0;
    if (arg0->unk94 > 0) {
        k = 0.1;
        do {
            p = arg1[i]->unk30;
            i = (i + 1) & 0xFF;
            p->unk20 = (f32)((f64)p->unk20 + (f64)arg0->unk60 * k);
            p->unk12 = p->unk12 + 0x80;
            p->unk12 = p->unk12 & 0x1FFF;
            p->unk1C = p->unk20;
            p->unk18 = p->unk20;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (*(u16 *)(arg0->unkC + 0x4C) & 0x8000)) {
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        func_800058DC(arg0, (s32)func_801CE898);
    }
}

#define func_801D5380 func_801D5380__func_801D52FC

typedef struct func_801D52FC_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2E];
    u16 unk3E;
} func_801D52FC_StructC;
typedef struct func_801D52FC_StructA {
    u8 pad0[0xC];
    func_801CE618_In *unkC;
    u8 pad10[0x84];
    u8 unk94;
} func_801D52FC_StructA;
typedef struct func_801D52FC_StructB {
    u8 pad0[0x30];
    func_801D52FC_StructC *unk30;
} func_801D52FC_StructB;
extern void func_801D5380();

void func_801D52FC(func_801D52FC_StructA *arg0, func_801D52FC_StructB **arg1) {
    func_801D52FC_StructC *o;
    s8 sp18[2];

    sp18[1] = 0;
    arg0->unk94 = 1;
    if (func_801CE0E8(arg0, &sp18[1]) == 0) {
        o = (*arg1)->unk30;
        o->unk4 = arg0->unkC->unk6C;
        o->unk8 = arg0->unkC->unk70;
        o->unkC = arg0->unkC->unk74;
        o->unk3E |= 1;
        func_800058DC(arg0, (s32)func_801D5380);
    }
}
#undef func_801D5380

extern u8 D_801BCC21;

typedef struct func_801D5380_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D5380_StructC;
typedef struct func_801D5380_StructA {
    u8 pad0[0xC];
    func_801D5380_StructC *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D5380_StructA;
typedef struct func_801D5380_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2B];
    u8 unk3B;
} func_801D5380_StructB;
typedef struct func_801D5380_StructE {
    u8 pad0[0x30];
    func_801D5380_StructB *unk30;
} func_801D5380_StructE;
extern void func_8012D40C(void *, s32);
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);

void func_801D5380(func_801D5380_StructA *arg0, func_801D5380_StructE **arg1) {
    s32 i;
    s32 t;
    s32 c;
    f32 sc;
    func_801D5380_StructB *s;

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
            func_8012D40C(arg0, i & 0xFF);
        }
        t = arg0->unk92;
        c = arg0->unk90 < t;
        arg0->unk92 = t + 1;
        if (c) {
            arg0->unk92 = 0;
        }
        if (arg0->unkC->unk4C & 0x8000) {
            func_801CE5B0((void *)arg0, (s32 *)arg1);
            func_800058DC(arg0, (s32)func_801CE898);
        }
    }
}

#define func_801CE0E8 func_801CE0E8__func_801D54F8
#define func_801CEAF8_StructA func_801CEAF8_StructA__func_801D54F8
#define func_801CEAF8_StructB func_801CEAF8_StructB__func_801D54F8
#define func_801CEAF8_StructC func_801CEAF8_StructC__func_801D54F8
#define func_801CEAF8_StructD func_801CEAF8_StructD__func_801D54F8
#define func_801CEAF8_StructTop func_801CEAF8_StructTop__func_801D54F8
#define func_801D5664 func_801D5664__func_801D54F8
#define func_801D5664_Struct func_801D5664_Struct__func_801D54F8
#define func_801D5664_StructC func_801D5664_StructC__func_801D54F8
#define func_801D5664_StructObj func_801D5664_StructObj__func_801D54F8
#define func_801CD5E0 D_801CD5E0
#define func_801CD728 D_801CD728
s32 func_801CE0E8(void *arg0, s8 *a1);
typedef struct func_801CEAF8_StructD {
    u8 pad0[0x12];
    s16 unk12;
} func_801CEAF8_StructD;
typedef struct func_801CEAF8_StructC {
    u8 pad0[0x2C];
    func_801CEAF8_StructD *unk2C;
} func_801CEAF8_StructC;
typedef struct func_801CEAF8_StructB {
    u8 pad0[0x24];
    func_801CEAF8_StructC *unk24;
} func_801CEAF8_StructB;
typedef struct func_801CEAF8_StructA {
    u8 pad0[0xC];
    func_801CEAF8_StructB *unkC;
} func_801CEAF8_StructA;
typedef struct func_801CEAF8_StructTop {
    u8 pad0[0xC];
    func_801CEAF8_StructA *unkC;
    u8 pad10[0x94 - 0x10];
    u8 unk94;
} func_801CEAF8_StructTop;
typedef struct func_801D5664_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D5664_StructC;
typedef struct func_801D5664_Struct {
    u8 pad0[0xC];
    func_801D5664_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D5664_Struct;
typedef struct func_801D5664_StructObj {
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
} func_801D5664_StructObj;
void func_801D5664(func_801D5664_Struct *arg0, func_801D5664_StructObj **arg1);


typedef struct func_801D54F8_StructB {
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
} func_801D54F8_StructB;
typedef struct func_801D54F8_StructE {
    u8 pad0[0x30];
    func_801D54F8_StructB *unk30;
} func_801D54F8_StructE;

#undef func_801CD5E0
#undef func_801CD728
#undef func_801CE0E8
#undef func_801CEAF8_StructA
#undef func_801CEAF8_StructB
#undef func_801CEAF8_StructC
#undef func_801CEAF8_StructD
#undef func_801CEAF8_StructTop
#undef func_801D5664
#undef func_801D5664_Struct
#undef func_801D5664_StructC
#undef func_801D5664_StructObj
#define func_801CE0E8 func_801CE0E8__func_801D54F8_26788d9d
#define func_801CEAF8_StructA func_801CEAF8_StructA__func_801D54F8_26788d9d
#define func_801CEAF8_StructB func_801CEAF8_StructB__func_801D54F8_26788d9d
#define func_801CEAF8_StructC func_801CEAF8_StructC__func_801D54F8_26788d9d
#define func_801CEAF8_StructD func_801CEAF8_StructD__func_801D54F8_26788d9d
#define func_801CEAF8_StructTop func_801CEAF8_StructTop__func_801D54F8_26788d9d
#define func_801D54F8_StructB func_801D54F8_StructB__func_801D54F8_26788d9d
#define func_801D54F8_StructE func_801D54F8_StructE__func_801D54F8_26788d9d
#define func_801D5664 func_801D5664__func_801D54F8_26788d9d
#define func_801D5664_Struct func_801D5664_Struct__func_801D54F8_26788d9d
#define func_801D5664_StructC func_801D5664_StructC__func_801D54F8_26788d9d
#define func_801D5664_StructObj func_801D5664_StructObj__func_801D54F8_26788d9d
#define func_801CD5E0 D_801CD5E0
#define func_801CD728 D_801CD728
s32 func_801CE0E8(void *arg0, s8 *a1);
typedef struct func_801CEAF8_StructD {
    u8 pad0[0x12];
    s16 unk12;
} func_801CEAF8_StructD;
typedef struct func_801CEAF8_StructC {
    u8 pad0[0x2C];
    func_801CEAF8_StructD *unk2C;
} func_801CEAF8_StructC;
typedef struct func_801CEAF8_StructB {
    u8 pad0[0x24];
    func_801CEAF8_StructC *unk24;
} func_801CEAF8_StructB;
typedef struct func_801CEAF8_StructA {
    u8 pad0[0xC];
    func_801CEAF8_StructB *unkC;
} func_801CEAF8_StructA;
typedef struct func_801CEAF8_StructTop {
    u8 pad0[0xC];
    func_801CEAF8_StructA *unkC;
    u8 pad10[0x94 - 0x10];
    u8 unk94;
} func_801CEAF8_StructTop;
typedef struct func_801D5664_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D5664_StructC;
typedef struct func_801D5664_Struct {
    u8 pad0[0xC];
    func_801D5664_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D5664_Struct;
typedef struct func_801D5664_StructObj {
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
} func_801D5664_StructObj;
void func_801D5664(func_801D5664_Struct *arg0, func_801D5664_StructObj **arg1);


typedef struct func_801D54F8_StructB {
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
} func_801D54F8_StructB;
typedef struct func_801D54F8_StructE {
    u8 pad0[0x30];
    func_801D54F8_StructB *unk30;
} func_801D54F8_StructE;

void func_801D54F8(func_801D5664_Struct *arg0, func_801D54F8_StructE **arg1) {
    f32 t;
    f32 v;
    s32 i;
    func_801D54F8_StructE **p;
    s8 sp50[8];
    func_801D54F8_StructB *s;
    func_801CEAF8_StructD *s4;

    sp50[7] = 0;
    if (func_801CE0E8(arg0, &sp50[7]) == 0) {
        i = 0;
        p = arg1;
        s4 = ((func_801CEAF8_StructTop *)arg0)->unkC->unkC->unk24->unk2C;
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
                func_801CD5E0(arg0, s, t);
                func_801CD728(arg0, s, t);
                i += 1;
                p += 1;
                s->unk4 = arg0->unkC->unk6C;
                s->unk8 = arg0->unkC->unk70;
                s->unkC = arg0->unkC->unk74;
            } while (i < arg0->unk94);
        }
        func_800058DC(arg0, (s32)func_801D5664);
    }
}
#undef func_801CD5E0
#undef func_801CD728
#undef func_801CE0E8
#undef func_801CEAF8_StructA
#undef func_801CEAF8_StructB
#undef func_801CEAF8_StructC
#undef func_801CEAF8_StructD
#undef func_801CEAF8_StructTop
#undef func_801D54F8_StructB
#undef func_801D54F8_StructE
#undef func_801D5664
#undef func_801D5664_Struct
#undef func_801D5664_StructC
#undef func_801D5664_StructObj
#define func_801CE0E8 func_801CE0E8__func_801D54F8
#define func_801CEAF8_StructA func_801CEAF8_StructA__func_801D54F8
#define func_801CEAF8_StructB func_801CEAF8_StructB__func_801D54F8
#define func_801CEAF8_StructC func_801CEAF8_StructC__func_801D54F8
#define func_801CEAF8_StructD func_801CEAF8_StructD__func_801D54F8
#define func_801CEAF8_StructTop func_801CEAF8_StructTop__func_801D54F8
#define func_801D5664 func_801D5664__func_801D54F8
#define func_801D5664_Struct func_801D5664_Struct__func_801D54F8
#define func_801D5664_StructC func_801D5664_StructC__func_801D54F8
#define func_801D5664_StructObj func_801D5664_StructObj__func_801D54F8
#undef func_801CE0E8
#undef func_801CEAF8_StructA
#undef func_801CEAF8_StructB
#undef func_801CEAF8_StructC
#undef func_801CEAF8_StructD
#undef func_801CEAF8_StructTop
#undef func_801D5664
#undef func_801D5664_Struct
#undef func_801D5664_StructC
#undef func_801D5664_StructObj


typedef struct func_801D5664_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D5664_StructC;

typedef struct func_801D5664_StructObj {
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
} func_801D5664_StructObj;

typedef struct func_801D5664_Struct {
    u8 pad0[0xC];
    func_801D5664_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D5664_Struct;

#define func_801CD5E0 D_801CD5E0
#define func_801CD728 D_801CD728

#undef func_801CD5E0
#undef func_801CD728
#define func_801CD878 func_801CD878__func_801D5664
#define func_801CE5B0 func_801CE5B0__func_801D5664
#define func_801CE5B0_Struct func_801CE5B0_Struct__func_801D5664
#define func_801CE898 func_801CE898__func_801D5664
#define func_801D5664_Struct func_801D5664_Struct__func_801D5664
#define func_801D5664_StructC func_801D5664_StructC__func_801D5664
#define func_801D5664_StructObj func_801D5664_StructObj__func_801D5664
#define func_801CD5E0 D_801CD5E0
#define func_801CD728 D_801CD728
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();
typedef struct func_801D5664_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} func_801D5664_StructC;
typedef struct func_801D5664_Struct {
    u8 pad0[0xC];
    func_801D5664_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D5664_Struct;
typedef struct func_801D5664_StructObj {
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
} func_801D5664_StructObj;


#define func_801CD5E0 D_801CD5E0
#define func_801CD728 D_801CD728

void func_801D5664(func_801D5664_Struct *arg0, func_801D5664_StructObj **arg1) {
    f32 t;
    f32 q;
    s32 i;
    func_801D5664_StructObj *o;
    s16 *s3;

    if (D_801BCC21 != 6) {
        {
extern void func_801CD878();
            func_801CD878();
        }
        q = (f32)((f64)(f32)((f64)arg0->unk92 + 1.0) / ((f64)arg0->unk90 + 1.0));
        i = 0;
        s3 = *(s16 **)(*(s32 *)(*(s32 *)(*(s32 *)((u8 *)arg0 + 0xC) + 0xC) + 0x24) + 0x2C);
        if (arg0->unk94 > 0) {
            do {
                t = (f32)(((f64)(u32)i + 1.0) / ((f64)(u32)arg0->unk94 + 1.0) + (f64)q);
                t = t - (f32)(s32)t;
                o = *(func_801D5664_StructObj **)((u8 *)arg1[i] + 0x30);
                o->unk18 = o->unk1C = o->unk20 = (f32)((f64)arg0->unk60 * (1.0 - (f64)t));
                func_801CD5E0(arg0, o, t);
                func_801CD728(arg0, o, t);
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
            func_801CE5B0((void *)arg0, (s32 *)arg1);
            func_800058DC(arg0, (s32)func_801CE898);
        }
    }
}
#undef func_801CD5E0
#undef func_801CD728
#undef func_801CD878
#undef func_801CE5B0
#undef func_801CE5B0_Struct
#undef func_801CE898
#undef func_801D5664_Struct
#undef func_801D5664_StructC
#undef func_801D5664_StructObj
#define func_801CD5E0 D_801CD5E0
#define func_801CD728 D_801CD728


extern u8 D_801D58B8(f32);

u8 func_801D58B8(f32 arg0) {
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



typedef struct func_801D59A8_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801D59A8_StructB;
typedef struct func_801D59A8_StructA {
    u8 pad0[0x30];
    func_801D59A8_StructB *unk30;
} func_801D59A8_StructA;
typedef struct func_801D59A8_StructC {
    u8 pad0[0x94];
    u8 unk94;
} func_801D59A8_StructC;

void func_801D59A8(func_801D59A8_StructC *arg0, func_801D59A8_StructA **arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    func_801D59A8_StructB *obj;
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
        angle = func_8012C6B4(step / 2) + ((i << 0xD) / n);
        obj->unk4 = func_8001EAD0(angle) * arg3 + arg4;
        obj->unkC = func_8001EB64(angle) * arg3 + arg6;
        obj->unk20 *= ((0.1 * ((arg2 * 2) + 0x32)) * (func_8012C6B4(arg2) + 10.0)) / 10.0;
        obj->unk18 = obj->unk1C = obj->unk20;
    }
    arg3 -= 0.7 * 6;
    if (arg3 > 0.0f) {
        func_801D59A8(arg0, arg1, arg2 + n, arg3, arg4, arg5, arg6);
    }
}

#define func_801CE0E8 func_801CE0E8__func_801D5CA8
#define func_801CE898 func_801CE898__func_801D5CA8
#define func_801CE898_StructInner func_801CE898_StructInner__func_801D5CA8
#define func_801CE898_StructOuter func_801CE898_StructOuter__func_801D5CA8
#define func_801D58B8 func_801D58B8__func_801D5CA8
#define func_801D59A8 func_801D59A8__func_801D5CA8
#define func_801D5ED0 func_801D5ED0__func_801D5CA8
s32 func_801CE0E8(void *arg0, s8 *a1);
typedef struct func_801CE898_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801CE898_StructInner;
typedef struct func_801CE898_StructOuter {
    u8 pad0[0xC];
    func_801CE898_StructInner *unkC;
} func_801CE898_StructOuter;
void func_801CE898(func_801CE898_StructOuter *arg0, s32 arg1);


typedef struct func_801D5CA8_Struct {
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
} func_801D5CA8_Struct;
typedef struct func_801D5CA8_Obj {
    u8 pad0[0x30];
    u8 *unk30;
} func_801D5CA8_Obj;
extern u8 func_801D58B8(f32);
extern void func_801D5ED0();
extern void func_801D59A8(void *, void *, u8, f32, f32, f32, f32);

#undef func_801CE0E8
#undef func_801CE898
#undef func_801D58B8
#undef func_801D59A8
#undef func_801D5ED0
#define func_801CE0E8 func_801CE0E8__func_801D5CA8_092dcca7
#define func_801CE898 func_801CE898__func_801D5CA8_092dcca7
#define func_801D58B8 func_801D58B8__func_801D5CA8_092dcca7
#define func_801D59A8 func_801D59A8__func_801D5CA8_092dcca7
#define func_801D5CA8_Obj func_801D5CA8_Obj__func_801D5CA8_092dcca7
#define func_801D5CA8_Struct func_801D5CA8_Struct__func_801D5CA8_092dcca7
#define func_801D5ED0 func_801D5ED0__func_801D5CA8_092dcca7
s32 func_801CE0E8(void *arg0, s8 *a1);
extern void func_801CE898();
u8 func_801D58B8(f32 arg0);


typedef struct func_801D5CA8_Struct {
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
} func_801D5CA8_Struct;
typedef struct func_801D5CA8_Out {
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
} func_801D5CA8_Out;
typedef struct func_801D5CA8_Obj {
    u8 pad0[0x30];
    func_801D5CA8_Out *unk30;
} func_801D5CA8_Obj;
extern void func_801D5ED0();
extern void func_801D59A8(void *, s32, s32, s32, f32, f32, f32);

void func_801D5CA8(func_801D5CA8_Struct *arg0, func_801D5CA8_Obj **arg1) {
    s32 mode;
    s16 timer;
    s8 flag;
    u8 i;
    func_801D5CA8_Out *out;

    mode = 0;
    timer = 0;
    flag = 0;
    arg0->unk94 = func_801D58B8(arg0->unk88);
    if (arg0->unk94 == 0) {
        func_800058DC(arg0, (s32)func_801CE898);
        return;
    }
    if (func_801CE0E8(arg0, &flag) == 0) {
        func_801D59A8(arg0, (s32)arg1, mode, *(s32 *)&arg0->unk88, arg0->unk6C, arg0->unk70, arg0->unk74);
        if (arg0->unk97 == 0x10) {
            i = 0;
            if (arg0->unk94 > 0) {
            do {
                out = arg1[i]->unk30;
                out->unk3B = func_8012C6B4(8);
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
        func_800058DC(arg0, (s32)func_801D5ED0);
    }
}
#undef func_801CE0E8
#undef func_801CE898
#undef func_801D58B8
#undef func_801D59A8
#undef func_801D5CA8_Obj
#undef func_801D5CA8_Struct
#undef func_801D5ED0
#define func_801CE0E8 func_801CE0E8__func_801D5CA8
#define func_801CE898 func_801CE898__func_801D5CA8
#define func_801D58B8 func_801D58B8__func_801D5CA8
#define func_801D59A8 func_801D59A8__func_801D5CA8
#define func_801D5ED0 func_801D5ED0__func_801D5CA8
#undef func_801CE0E8
#undef func_801CE898
#undef func_801CE898_StructInner
#undef func_801CE898_StructOuter
#undef func_801D58B8
#undef func_801D59A8
#undef func_801D5ED0





































































































/* hh-owned-pool func_801CE618 801E3570 801E3578 */
/* hh-owned-pool func_801CE9DC 801E3578 801E3580 */
/* hh-owned-pool func_801CECA4 801E3580 801E3588 */
/* hh-owned-pool func_801CEF84 801E3588 801E3590 */
/* hh-owned-pool func_801CF1D0 801E3590 801E3598 */
/* hh-owned-pool func_801CF2D4 801E3598 801E35A4 */
/* hh-owned-pool func_801CFCA0 801E35A8 801E35B0 */
/* hh-owned-pool func_801CFD44 801E35B0 801E35B8 */
/* hh-owned-pool func_801CFF50 801E35B8 801E35C0 */
/* hh-owned-pool func_801CFFF4 801E35C0 801E35C8 */
/* hh-owned-pool func_801D01DC 801E35C8 801E35D0 */
/* hh-owned-pool func_801D0594 801E35D0 801E35D4 */
/* hh-owned-pool func_801D09F8 801E35D4 801E35E8 */
/* hh-owned-pool func_801D0C1C 801E35E8 801E35F0 */
/* hh-owned-pool func_801D0F54 801E35F0 801E35F8 */
/* hh-owned-pool func_801D12FC 801E35F8 801E3600 */
/* hh-owned-pool func_801D1428 801E3600 801E3608 */
/* hh-owned-pool func_801D1918 801E3608 801E3610 */
/* hh-owned-pool func_801D1E64 801E3610 801E3628 */
/* hh-owned-pool func_801D2AA4 801E3638 801E3648 */
/* hh-owned-pool func_801D2C28 801E3648 801E364C */
/* hh-owned-pool func_801D36C0 801E3650 801E3658 */
/* hh-owned-pool func_801D3B78 801E3658 801E3668 */
/* hh-owned-pool func_801D3FE0 801E3678 801E3690 */
/* hh-owned-pool func_801D42BC 801E3690 801E36A0 */
/* hh-owned-pool func_801D5208 801E36A0 801E36A8 */
/* hh-owned-pool func_801D58B8 801E36A8 801E36B8 */
/* hh-owned-pool func_801D5CA8 801E36D0 801E36D8 */


static const unsigned char rodata_801CD500_801E3440[] = {
    0x65, 0x66, 0x5F, 0x73, 0x75, 0x75, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x20, 0xA5, 0xEF, 0xA1, 0xBC,
    0xA5, 0xAF, 0xA5, 0xAA, 0xA1, 0xBC, 0xA5, 0xD0, 0xA1, 0xBC, 0xA1, 0xA3, 0x20, 0xA3, 0xB1, 0xA4,
    0xC4, 0xA5, 0xA8, 0xA5, 0xD5, 0xA5, 0xA7, 0xA5, 0xAF, 0xA5, 0xC8, 0xA4, 0xCB, 0xBB, 0xC8, 0xA4,
    0xA6, 0x44, 0x4F, 0x42, 0x4A, 0xA4, 0xCF, 0xC6, 0xB1, 0xBB, 0xFE, 0xA4, 0xCB, 0x25, 0x64, 0xB8,
    0xC4, 0xA4, 0xDE, 0xA4, 0xC7, 0xA4, 0xCB, 0xA4, 0xB7, 0xA4, 0xC6, 0xA4, 0xAF, 0xA4, 0xC0, 0xA4,
    0xB5, 0xA4, 0xA4, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x53, 0x44, 0x4F, 0x42, 0x4A, 0xA4, 0xAC, 0xC2,
    0xAD, 0xA4, 0xEA, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xCE, 0xA4, 0xC7, 0xA5, 0xA8, 0xA5, 0xD5, 0xA5,
    0xA7, 0xA5, 0xAF, 0xA5, 0xC8, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0xA4, 0xC7, 0xA4, 0xAD, 0xA4,
    0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x65, 0x66, 0x5F, 0x6B,
    0x69, 0x6E, 0x64, 0x20, 0x25, 0x64, 0x20, 0xA4, 0xCE, 0x20, 0x44, 0x4F, 0x42, 0x4A, 0xA4, 0xAC,
    0xBA, 0xEE, 0xC0, 0xAE, 0xBD, 0xD0, 0xCD, 0xE8, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x20, 0x45,
    0x72, 0x72, 0x6F, 0x72, 0x20, 0x3D, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0xC0, 0xDF, 0xC4, 0xEA,
    0xA4, 0xB5, 0xA4, 0xEC, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xCA, 0xA4, 0xA4, 0xA5, 0xA8, 0xA5, 0xD5,
    0xA5, 0xA7, 0xA5, 0xAF, 0xA5, 0xC8, 0xA4, 0xC7, 0xA4, 0xB9, 0x28, 0x6B, 0x69, 0x6E, 0x64, 0x20,
    0x3D, 0x20, 0x25, 0x64, 0x29, 0x0A, 0x00, 0x00, 0xA5, 0xA8, 0xA5, 0xD5, 0xA5, 0xA7, 0xA5, 0xAF,
    0xA5, 0xC8, 0xA4, 0xCE, 0x47, 0x4F, 0x42, 0x4A, 0xA4, 0xAC, 0xC2, 0xAD, 0xA4, 0xEA, 0xA4, 0xDE,
    0xA4, 0xBB, 0xA4, 0xF3, 0xA1, 0xAA, 0xA1, 0xAA, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xD2, 0xA5, 0xC3,
    0xA5, 0xC8, 0xCD, 0xD1, 0xB1, 0xEC, 0xA4, 0xCE, 0x44, 0x4F, 0x42, 0x4A, 0xA4, 0xAC, 0xBA, 0xEE,
    0xC0, 0xAE, 0xBD, 0xD0, 0xCD, 0xE8, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0x00, 0x00,
};
/* hh-placed-function func_801D22B4 */
/* hh-placed-function func_801D3D5C */
/* hh-rodata-layout [672,[[0,488,16],[16,0,488],[504,504,168]]] */
