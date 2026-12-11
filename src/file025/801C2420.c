#include "common.h"


extern s32 func_800045E8(u32);
extern s32 fileFillTextures(u16, s32);
extern s32 resFindFile(u16);
extern u16 **D_80171CF0[];

typedef struct demoLoadKindFiles_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[4];
    s32 unkC;
    s32 unk10;
} demoLoadKindFiles_Struct;

#define demoLoadKindFiles_Struct demoLoadKindFiles_Struct__demoLoadKindFiles

typedef struct demoLoadKindFiles_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[4];
    s32 unkC;
    s32 unk10;
} demoLoadKindFiles_Struct;

s32 demoLoadKindFiles(s32 arg0, demoLoadKindFiles_Struct *arg1) {
    u16 id;

    id = D_80171CF0[arg0 - 1][0][0] & 0x0FFFFFFF;
    if (resFindFile(id) == -1) {
        if (id) {
            arg1->unk0 = id;
            arg1->unkC = func_800045E8(id);
            fileFillTextures(id, arg1->unkC);
        }
    }
    id = D_80171CF0[arg0 - 1][0][1] & 0x0FFFFFFF;
    if (resFindFile(id) == -1) {
        if (id) {
            arg1->unk4 = id;
            arg1->unk10 = func_800045E8(id);
            fileFillTextures(id, arg1->unk10);
        }
    }
    return 1;
}
#undef demoLoadKindFiles_Struct


extern s32 heapFree(s32);
#define demoRemoveFile demoRemoveFile__decl40
extern s32 demoRemoveFile(s32);

typedef struct demoFreeKindFiles_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
} demoFreeKindFiles_Struct;

s32 demoFreeKindFiles(demoFreeKindFiles_Struct *arg0) {
    if (arg0->unkC != 0) {
        demoRemoveFile(arg0->unk0);
        heapFree(arg0->unkC);
        arg0->unkC = 0;
    }
    if (arg0->unk10 != 0) {
        demoRemoveFile(arg0->unk4);
        heapFree(arg0->unk10);
        arg0->unk10 = 0;
    }
    return 1;
}
#undef demoRemoveFile


#define demoAllocKindFile demoAllocKindFile__decl67
extern s32 demoAllocKindFile(s32, void *, s32);

s32 demoAllocKindFile0(s32 arg0, s32 arg1) {
    return demoAllocKindFile(arg0, arg1, 0);
}
#undef demoAllocKindFile



extern s32 demoAllocKindFile();
void demoAllocKindFile1(s32 arg0, s32 arg1) {
    demoAllocKindFile(arg0, arg1, 1);
}


typedef struct demoFreeKindFile_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demoFreeKindFile_Struct;

extern s32 demoRemoveFile(s32);
s32 demoFreeKindFile(demoFreeKindFile_Struct *arg0) {

    if (arg0->unk8 != 0) {
        demoRemoveFile(arg0->unk0);
        heapFree(arg0->unk8);
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        return 1;
    }
    return 0;
}


typedef struct demoKindFilesSlotsInit_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demoKindFilesSlotsInit_Struct;

void demoKindFilesSlotsInit(s32 arg0, demoKindFilesSlotsInit_Struct *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        arg1[i].unk0 = -1;
        arg1[i].unk4 = -1;
        arg1[i].unkC = 0;
        arg1[i].unk10 = 0;
    }
}


typedef struct demoKindFileSlotsInit_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demoKindFileSlotsInit_Struct;

void demoKindFileSlotsInit(s32 arg0, demoKindFileSlotsInit_Struct *arg1) {
    s32 i;

    for (i = 0; i < arg0; i++) {
        arg1[i].unk0 = -1;
        arg1[i].unk4 = 0;
        arg1[i].unk8 = 0;
    }
}

extern void contPakRumbleInitAll();

void demoRumbleInitAll(s32 arg0, struct contPakRumbleInitAll_Struct *arg1) {
    contPakRumbleInitAll(arg0, arg1);
}



void demoAssert(s32 arg0, s32 arg1, s32 arg2)
{
  u32 var_v0;
  if (arg0 == 0)
  {
    var_v0 = 0;
    do
    {
      var_v0 += 1;

    }
    while (var_v0 != 3);
    while (1)
    {
      var_v0 = var_v0 + 1;
    }

  }
}

#define gKindTable gKindTable__demoAllocKindFile
#define func_80016EAC func_80016EAC__demoAllocKindFile
#define resCount resCount__demoAllocKindFile
#define func_80017014 func_80017014__demoAllocKindFile
#define heapMalloc heapMalloc__demoAllocKindFile
extern s32 resCount(void);
extern s32 func_80017014(s32);
extern void func_80016EAC(u16, s32);
extern s32 heapMalloc(s32);
extern u16 **gKindTable[];

typedef struct demoAllocKindFile_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demoAllocKindFile_Struct;

s32 demoAllocKindFile(s32 arg0, demoAllocKindFile_Struct *arg1, s32 arg2) {
    u16 id;
    s32 temp_v0;

    func_80017014(resCount());
    id = (*gKindTable[arg0])[arg2] & 0x0FFFFFFF;
    if (resFindFile(id) == -1) {
        if (id) {
            if (arg1->unk4 != 0) {
                temp_v0 = arg1->unk4;
                arg1->unk0 = id;
                arg1->unk8 = heapMalloc(temp_v0);
                func_80016EAC(id, arg1->unk8);
                fileFillTextures(id, arg1->unk8);
                return 1;
            }
        }
    }
    return 0;
}
#undef gKindTable
#undef func_80016EAC
#undef resCount
#undef func_80017014
#undef heapMalloc

#define resRemove resRemove__demoRemoveFile
#define func_800177BC func_800177BC__demoRemoveFile
extern s32 resRemove(s32);
extern void func_800177BC(s32);

s32 demoRemoveFile(s32 arg0) {
    s32 temp_v0;

    if (arg0 != -1) {
        temp_v0 = resFindFile(arg0);
        if (temp_v0 == -1) {
            func_800177BC(temp_v0);
            return 0;
        }
        if (resRemove(temp_v0) == -1) {
            return 0;
        }
    }
    return 1;
}
#undef resRemove
#undef func_800177BC

#define D_801D9F30 D_801D9F30__demoSetTileOrigin
#define D_801D9FD8 D_801D9FD8__demoSetTileOrigin
typedef struct demoSetTileOrigin_Struct { s32 a,b,c,d; } demoSetTileOrigin_Struct;
extern demoSetTileOrigin_Struct D_801D9FD8;
extern u32 D_801D9F30[];
void demoSetTileOrigin(demoSetTileOrigin_Struct *arg0) {
    D_801D9FD8 = *arg0;
    D_801D9FD8.a *= 4;
    D_801D9FD8.b *= 4;
    D_801D9FD8.c = 0x80;
    D_801D9FD8.d = 0x80;
    D_801D9F30[0x26] = 0xF2000000 | ((D_801D9FD8.a & 0xFFF) << 12) | (D_801D9FD8.b & 0xFFF), D_801D9F30[0x27] = ((D_801D9FD8.c & 0xFFF) << 12) | (D_801D9FD8.d & 0xFFF);
}
#undef D_801D9F30
#undef D_801D9FD8

