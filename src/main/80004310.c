#include "common.h"


typedef struct fileQueueLoadList_Struct {
    u8 pad[0x1BD];
    u8 unk1BD;
} fileQueueLoadList_Struct;

extern fileQueueLoadList_Struct D_800892B0;
extern s32 D_800894F4[];

#define D_800892B0 D_800892B0__fileQueueLoadList
extern u8 D_800892B0[];


typedef struct fileQueueLoadList_StructState {
    u8 pad[0x1BD];
    u8 count;
    u8 pad2[0x86];
    s32 values[256];
} fileQueueLoadList_StructState;

void fileQueueLoadList(s32 arg0) {
    s8 *counter = (s8 *) &D_800892B0[0x1BD];
    D_800894F4[*(u8 *) counter] = arg0;
    *counter = (u8) *counter + 1;
}
#undef D_800892B0


typedef struct fileLoadQueuedLists_Struct {
    u32 unk0;
    s32 unk4;
} fileLoadQueuedLists_Struct;

s32 fileLoadAtHeapTop(s32, s32);
s32 func_800045E8(s32, s32);
#define fileFillTextures fileFillTextures__decl37
extern s32 fileFillTextures(u16, s32);
s32 resCount();
s32 func_80017014(s32);

extern s8 D_8008946D;

extern s32 resFindFile();
extern s32 fileLoadAt(s32, s32);
void fileLoadQueuedLists(void) {
    s32 *var_s6;
    s32 var_s7;
    fileLoadQueuedLists_Struct *temp_v0;
    fileLoadQueuedLists_Struct *var_s1;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_a1;
    s32 var_v0;

    var_s6 = D_800894F4;
    for (var_s7 = 0; var_s7 < 8; var_s7 = (var_s7 + 1) & 0xFF) {
        temp_v0 = (fileLoadQueuedLists_Struct *) *var_s6;
        if (temp_v0 != NULL) {
            var_s1 = temp_v0;
loop_2:
            if (func_80017014(resCount()) == 0) {
                temp_s0 = var_s1->unk0 & 0x0FFFFFFF;
                temp_s2 = temp_s0 & 0xFFFF;
                if (resFindFile((u16) temp_s2) != -1) {
                    if (!(var_s1->unk0 & 0x40000000)) {
                        var_s1++;
                        goto loop_2;
                    }
                } else {
                    temp_a1 = var_s1->unk4;
                    if (temp_a1 == 0) {
                        goto zero_case;
                    }
                    if (temp_a1 != -1) {
                        goto other_case;
                    }
                    var_v0 = fileLoadAtHeapTop(temp_s0, temp_a1);
                    goto join;
zero_case:
                    var_v0 = func_800045E8(temp_s0, temp_a1);
                    goto join;
other_case:
                    var_v0 = fileLoadAt(temp_s0, temp_a1);
join:
                    fileFillTextures(temp_s2, var_v0);
                    if (!(var_s1->unk0 & 0x40000000)) {
                        var_s1++;
                        goto loop_2;
                    }
                }
            }
            *var_s6 = 0;
        }
        var_s6++;
    }
    D_8008946D = 0;
}
#undef fileFillTextures

extern s32 D_801BBC10;

#define fileLoad fileLoad__fileLoadAtHeapTop
#define DPRINT(args) ((void)(args))
extern s32 fileLoad(s32, s32);

/* stripped debug print: the call stays in the source, the print itself compiles to nothing */
#define DPRINT(args) ((void)(args))

s32 fileLoadAtHeapTop(s32 file, s32 dst) {
    s32 size;
    s32 addr;

    dst = (D_801BBC10 + 7) & ~7;
    addr = dst;
    size = fileLoad(file, dst);
    dst += size;
    DPRINT((dst));
    return addr;
}
#undef DPRINT
#undef fileLoad


extern s32 gOverlayLoadPtr;

#define fileLoad fileLoad__fileLoadOverlay
extern s32 fileLoad(s32, s32);



s32 fileLoadOverlay(s32 arg0) {
    s32 new_end;
    s32 temp_a1;

    temp_a1 = (gOverlayLoadPtr + 7) & ~7;
    new_end = fileLoad(arg0, temp_a1);
    gOverlayLoadPtr = new_end;
    return temp_a1;
}
#undef fileLoad


s32 fileLoadStep(s32, s32);

s32 fileLoadAtHeapTopStep(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    var_a1 = *(s32 *)((u8 *)&D_800892B0 + 0x42A8);
    temp_v0 = (D_801BBC10 + 7) & ~7;
    if (var_a1 == 0) {
        *(s32 *)((u8 *)&D_800892B0 + 0x42A8) = temp_v0;
        var_a1 = temp_v0;
    }
    if (fileLoadStep(arg0, var_a1) == 0) {
        return 0;
    }
    return *(s32 *)((u8 *)&D_800892B0 + 0x42A8);
}

#define gFileRamRangeTable gFileRamRangeTable__fileLoadAllocStep
#define D_800892B0 D_800892B0__fileLoadAllocStep
#define D_8008D558 D_8008D558__fileLoadAllocStep
#define fileQueueLoadList_Struct fileQueueLoadList_Struct__fileLoadAllocStep
#define resRefRegister resRefRegister__fileLoadAllocStep
#define heapMalloc heapMalloc__fileLoadAllocStep
extern s32 gFileRamRangeTable[];
typedef struct fileQueueLoadList_Struct {
    u8 pad[0x1BD];
    u8 unk1BD;
} fileQueueLoadList_Struct;
extern fileQueueLoadList_Struct D_800892B0;
extern s32 heapMalloc();


typedef struct fileLoadAllocStep_StructEntry {
    s32 start;
    s32 end;
} fileLoadAllocStep_StructEntry;

typedef struct fileLoadAllocStep_StructState {
    u8 pad[0x42A8];
    s32 data;
} fileLoadAllocStep_StructState;

extern s32 D_8008D558;
extern s32 resRefRegister(u16, s32);

s32 fileLoadAllocStep(s32 arg0) {
    fileLoadAllocStep_StructEntry *entry;

    if (D_8008D558 == 0) {
        entry = (fileLoadAllocStep_StructEntry *) ((s32) &gFileRamRangeTable[arg0 * 2] - 8);
        ((fileLoadAllocStep_StructState *) &D_800892B0)->data =
            heapMalloc(entry->end - entry->start);
        resRefRegister(arg0, ((fileLoadAllocStep_StructState *) &D_800892B0)->data);
    }
    if (fileLoadStep(arg0, ((fileLoadAllocStep_StructState *) &D_800892B0)->data) == 0) {
        return 0;
    }
    return ((fileLoadAllocStep_StructState *) &D_800892B0)->data;
}
#undef gFileRamRangeTable
#undef D_800892B0
#undef D_8008D558
#undef fileQueueLoadList_Struct
#undef resRefRegister
#undef heapMalloc

extern s32 gFileRamRangeTable[];
extern s32 heapMalloc();
extern s32 fileLoad(s32, s32);
extern void func_80016EAC();

s32 func_800045E8(s32 arg0, s32 arg1) {
    s32 r;
    s32 *p;
    if (arg0 == 0 || (u32)arg0 >= 0x271) {
        return 0;
    }
    p = (s32 *)((s32)&gFileRamRangeTable[arg0 * 2] - 8);
    r = heapMalloc(p[1] - p[0], arg1);
    fileLoad(arg0, r);
    func_80016EAC(arg0 & 0xFFFF, r, arg0);
    return r;
}



s32 fileLoadAt(s32 arg0, s32 arg1) {
    func_80016EAC((u16) arg0);
    fileLoad(arg0, arg1);
    return arg1;
}

#define D_80038FE0 D_80038FE0__fileLoad
#define gFileLoaderBusy gFileLoaderBusy__fileLoad
#define dmaReadRom dmaReadRom__fileLoad
#define romDecode romDecode__fileLoad
#define osWritebackDCache osWritebackDCache__fileLoad
#define osInvalICache osInvalICache__fileLoad
#define osInvalDCache osInvalDCache__fileLoad
extern s8 gFileLoaderBusy;
extern void dmaReadRom(s32, s32, s32);
extern void osWritebackDCache(u8 *, s32);
extern void osInvalICache(u8 *, s32);
extern void osInvalDCache(u8 *, s32);


typedef struct fileLoad_StructRomTable {
    u8 header[0x10];
    s32 offsets[625];
} fileLoad_StructRomTable;
extern fileLoad_StructRomTable D_80038FE0;
extern u8 *romDecode(u32 rom, u8 *dst, s32 size);

s32 fileLoad(s32 file, s32 arg1) {
    u32 rom;
    u32 size;
    u8 i = 16;
    u8 *end;
    u8 *p;
    u8 *ram = (u8 *)arg1;

    p = ram;
    if ((u32)file < 1 || (u32)file > 624) {
        return 0;
    }
    rom = D_80038FE0.offsets[(u32)file - 1] & 0x7FFFFFFF;
    size = (D_80038FE0.offsets[(u32)file - 1 + 1] & 0x7FFFFFFF) - rom;
    end = ram + (gFileRamRangeTable[((u32)file - 1) * 2 + 1] - gFileRamRangeTable[((u32)file - 1) * 2]);
    gFileLoaderBusy = 1;
    if (size != 0) {
        if (D_80038FE0.offsets[(u32)file - 1] & 0x80000000) {
            p = romDecode(rom, ram, (s32)(D_80038FE0.offsets[(u32)file - 1 + 1] & 0x7FFFFFFF) - (s32)rom);
            osWritebackDCache(ram, (u32)p - (u32)ram);
            osInvalICache(ram, p - ram);
            osInvalDCache(ram, p - ram);
        } else {
            dmaReadRom(D_80038FE0.offsets[(u32)file - 1], (s32)ram, (size + 1) & ~1);
            p += (size + 1) & ~1;
        }
    }
    while (i--) {
    }
    gFileLoaderBusy *= 0;
    while (p < end) {
        *p++ = 0;
    }
    return (s32)end;
}
#undef D_80038FE0
#undef gFileLoaderBusy
#undef dmaReadRom
#undef romDecode
#undef osWritebackDCache
#undef osInvalICache
#undef osInvalDCache

#define D_80038FE0 D_80038FE0__fileLoadStep
#define D_800892B0 D_800892B0__fileLoadStep
#define gFileLoaderBusy gFileLoaderBusy__fileLoadStep
#define dmaReadRom dmaReadRom__fileLoadStep
#define romDecodeStep romDecodeStep__fileLoadStep
#define fileQueueLoadList_Struct fileQueueLoadList_Struct__fileLoadStep
#define fileFillTexturesStep_StructEntry fileFillTexturesStep_StructEntry__fileLoadStep
#define fileFillTexturesStep_StructState fileFillTexturesStep_StructState__fileLoadStep
#define osWritebackDCache osWritebackDCache__fileLoadStep
#define osInvalICache osInvalICache__fileLoadStep
#define osInvalDCache osInvalDCache__fileLoadStep
#define DPRINT(args) ((void)(args))
typedef struct fileFillTexturesStep_StructEntry {
    s32 command;
    s32 address;
} fileFillTexturesStep_StructEntry;
typedef struct fileFillTexturesStep_StructState {
    u8 pad[0x42BC];
    s32 used;
    u8 pad2[0x8];
    u8 active;
    u8 pad3[0x3];
    u32 limit;
    s32 total;
    u8 pad4[0x20];
    fileFillTexturesStep_StructEntry *current;
} fileFillTexturesStep_StructState;
#define ST ((fileFillTexturesStep_StructState *)&D_800892B0)
typedef struct fileQueueLoadList_Struct {
    u8 pad[0x1BD];
    u8 unk1BD;
} fileQueueLoadList_Struct;
extern fileQueueLoadList_Struct D_800892B0;
extern s8 gFileLoaderBusy;
extern void dmaReadRom(s32, s32, s32);
extern void osWritebackDCache(u8 *, s32);
extern void osInvalICache(u8 *, s32);
extern void osInvalDCache(u8 *, s32);


typedef struct fileLoadStep_StructRomTable {
    u8 header[0x10];
    s32 offsets[625];
} fileLoadStep_StructRomTable;
extern fileLoadStep_StructRomTable D_80038FE0;
extern u8 *romDecodeStep(u32 rom, u8 *dst, s32 size);

typedef struct fileLoadStep_StructState {
    u8 pad[0x42AD];
    u8 active;
    u8 pad2[2];
    s32 source;
    s32 dest;
    u32 remaining;
    u32 used;
    u8 pad3[0xC];
    u32 limit;
    u8 pad4[0x28];
    u32 total;
} fileLoadStep_StructState;

/* stripped debug print: the flag test stays in the source, the print itself compiles to nothing */
#define DPRINT(args) ((void)(args))
#define ST ((fileLoadStep_StructState *)&D_800892B0)
/* context.h types these as s32 / s8; the code uses them as a pointer and an unsigned byte flag */
#define RAM ((u8 *)arg1)
#define BUSY (*(u8 *)&gFileLoaderBusy)

s32 fileLoadStep(s32 file, s32 arg1) {
    u32 rom;
    u32 size;
    u8 i;
    u8 *end;
    u8 *p;
    u32 left;

    i = 16;
    p = RAM;
    if (ST->used != 0) DPRINT(file);
    if ((u32)file < 1 || (u32)file > 624) {
        return 0;
    }
    rom = D_80038FE0.offsets[(u32)file - 1] & 0x7FFFFFFF;
    size = (D_80038FE0.offsets[(u32)file - 1 + 1] & 0x7FFFFFFF) - rom;
    end = RAM + (gFileRamRangeTable[((u32)file - 1) * 2 + 1] - gFileRamRangeTable[((u32)file - 1) * 2]);
    if (BUSY != 0) DPRINT(BUSY);
    BUSY = 1;
    if (ST->active == 0) {
        ST->active = 1;
        ST->remaining = (size + 1) & ~1;
        ST->used = (size + 1) & ~1;
        ST->source = D_80038FE0.offsets[(u32)file - 1];
        ST->dest = arg1;
    }
    if (size != 0) {
        if (D_80038FE0.offsets[(u32)file - 1] & 0x80000000) {
            p = romDecodeStep(rom, RAM, (D_80038FE0.offsets[(u32)file - 1 + 1] & 0x7FFFFFFF) - rom);
            osWritebackDCache(RAM, p - RAM);
            osInvalICache(RAM, p - RAM);
            osInvalDCache(RAM, p - RAM);
            if (p == NULL) {
                while (i--) {
                }
                BUSY = 0;
                return 0;
            }
            ST->used = ST->total - ST->used;
        } else {
            if (ST->limit != 0) DPRINT(ST->limit);
            left = ST->remaining;
            if (ST->limit < left) {
                dmaReadRom(ST->source, ST->dest, ST->limit);
                ST->remaining -= ST->limit;
                ST->source += ST->limit;
                ST->dest += ST->limit;
                while (i--) {
                }
                BUSY = 0;
                return 0;
            }
            dmaReadRom(ST->source, ST->dest, left);
            p = RAM + ((size + 1) & ~1);
        }
    }
    ST->active = 0;
    while (p < end) {
        *p++ = 0;
    }
    while (i--) {
    }
    BUSY = 0;
    return (s32)end;
}
#undef DPRINT
#undef ST
#undef RAM
#undef BUSY
#undef D_80038FE0
#undef D_800892B0
#undef gFileLoaderBusy
#undef dmaReadRom
#undef romDecodeStep
#undef fileQueueLoadList_Struct
#undef fileFillTexturesStep_StructEntry
#undef fileFillTexturesStep_StructState
#undef osWritebackDCache
#undef osInvalICache
#undef osInvalDCache

#define D_80037744 D_80037744__fileFillTextures
#define gFileSegmentRanges gFileSegmentRanges__fileFillTextures
#define D_80037A32 D_80037A32__fileFillTextures
#define gFileTextureLists gFileTextureLists__fileFillTextures
#define resDecodeSubFile resDecodeSubFile__fileFillTextures
#define DPRINT(args) ((void)(args))
extern u16 gFileSegmentRanges[];
u8 resDecodeSubFile(s32 arg0, u8 *arg1);


extern u16 D_80037A32[];

typedef struct fileFillTextures_Node {
    s32 unk0;
    u8 *unk4;
} fileFillTextures_Node;

extern fileFillTextures_Node *gFileTextureLists[];
extern u8 D_80037744[];

/* stripped debug print: the flag test stays in the source, the print itself compiles to nothing */
#define DPRINT(args) ((void)(args))

s32 fileFillTextures(u16 arg0, s32 arg1) {
    s32 i;
    fileFillTextures_Node *p;
    s32 v;
    s32 off;

    i = 0;
    p = gFileTextureLists[arg0];
    if (D_80037744[0] != 0) {
        DPRINT((arg0, arg1));
    }
    while (arg0 >= gFileSegmentRanges[i]) {
        i += 2;
        if (gFileSegmentRanges[i] == 0) {
            return 0;
        }
    }
    v = p->unk0;
    off = arg1 - (D_80037A32[i] << 24);
    while (v != 0) {
        resDecodeSubFile(v, p->unk4 + off);
        v = p[1].unk0;
        p++;
    }
    return 1;
}
#undef DPRINT
#undef D_80037744
#undef gFileSegmentRanges
#undef D_80037A32
#undef gFileTextureLists
#undef resDecodeSubFile

#define D_80037744 D_80037744__fileFillTexturesStep
#define gFileSegmentRanges gFileSegmentRanges__fileFillTexturesStep
#define gFileTextureLists gFileTextureLists__fileFillTexturesStep
#define D_800892B0 D_800892B0__fileFillTexturesStep
#define fileQueueLoadList_Struct fileQueueLoadList_Struct__fileFillTexturesStep
#define resDecodeSubFile resDecodeSubFile__fileFillTexturesStep
#define fileLoadOrSubFile fileLoadOrSubFile__fileFillTexturesStep
#define ZQ(p,l) p##_##l
#define ZP(p,l) ZQ(p,l)
extern u16 gFileSegmentRanges[];
typedef struct fileQueueLoadList_Struct {
    u8 pad[0x1BD];
    u8 unk1BD;
} fileQueueLoadList_Struct;
extern fileQueueLoadList_Struct D_800892B0;
u8 resDecodeSubFile(s32 arg0, u8 *arg1);
extern u8 *fileLoadOrSubFile(s32, u8 *);


typedef struct fileFillTexturesStep_StructEntry {
    s32 command;
    s32 address;
} fileFillTexturesStep_StructEntry;

typedef struct fileFillTexturesStep_StructState {
    u8 pad[0x42BC];
    s32 used;
    u8 pad2[0x8];
    u8 active;
    u8 pad3[0x3];
    u32 limit;
    s32 total;
    u8 pad4[0x20];
    fileFillTexturesStep_StructEntry *current;
} fileFillTexturesStep_StructState;

extern fileFillTexturesStep_StructEntry *gFileTextureLists[];
extern u8 D_80037744[];

#define ST ((fileFillTexturesStep_StructState *)&D_800892B0)
/* stripped debug print: the flag test stays in the source, the print itself compiles to nothing */
#define DPRINT(args) ((void)(args))

s32 fileFillTexturesStep(u16 arg0, s32 arg1) {
    s32 index;
    s32 offset;
    s32 base;
    s32 address;
    s32 command;
    u8 active;
    fileFillTexturesStep_StructEntry *entry;

    index = 0;
    active = ST->active;
    if (active == 0) {
        ST->current = gFileTextureLists[arg0];
    }
    if (D_80037744[0] != 0) {
        DPRINT((arg0, arg1));
    }
    while (arg0 >= gFileSegmentRanges[index]) {
        index += 2;
        if (gFileSegmentRanges[index] == 0) {
            return 0;
        }
    }
    offset = arg1 - (gFileSegmentRanges[index + 1] << 24);
    if (active == 0) {
        ST->active = 1;
    }
    entry = ST->current;
    command = entry->command;
    base = entry->address + offset;
    while (command != 0) {
        if (D_80037744[0] != 0) {
            DPRINT((command, entry->address + offset));
        }
        if (ST->limit < entry->address + offset - base + ST->used) {
            if (D_80037744[0] != 0) {
                DPRINT((ST->limit, ST->used));
            }
            ST->used = 0;
            return 0;
        }
        resDecodeSubFile(command, (u8 *)(entry->address + offset));
        ST->current++;
        entry = ST->current;
        command = entry->command;
    }
    address = entry->address;
    ST->active = 0;
    ST->total = ST->total + address + offset - base + ST->used;
    return 1;
}
#undef ZQ
#undef ZP
#undef ST
#undef DPRINT
#undef D_80037744
#undef gFileSegmentRanges
#undef gFileTextureLists
#undef D_800892B0
#undef fileQueueLoadList_Struct
#undef resDecodeSubFile
#undef fileLoadOrSubFile

typedef struct resDecodeSubFile_Struct { u8 pad[0xC]; s32 unkC; u8 pad2[0x1C]; } resDecodeSubFile_Struct;
extern s32 mainIsHiRes();
#define fileLoadOrSubFile fileLoadOrSubFile__decl166
extern u8 *fileLoadOrSubFile(s32, u8 *);
extern u32 fileRomSize(s32, s32);
extern void *picOpen(u8 *, void *);
extern void *picDecode(s32, s32, void *);
extern s32 heapFree(s32);
extern void osWritebackDCache(u8 *, s32);
extern void osInvalICache(u8 *, s32);
extern void osInvalDCache(u8 *, s32);
extern s16 D_80089350;
extern s16 D_80089354;
extern u8 D_8038F800[];
extern u8 D_80400000[];

#undef fileLoadOrSubFile
#define resDecodeSubFile_Struct resDecodeSubFile_Struct__resDecodeSubFile
#define fileLoadOrSubFile fileLoadOrSubFile__resDecodeSubFile
#define fileRomSize fileRomSize__resDecodeSubFile
#define picOpen picOpen__resDecodeSubFile
#define picDecode picDecode__resDecodeSubFile
s32 fileLoadOrSubFile(u32 arg0, s32 arg1);
extern s32 fileRomSize(u32, s32 *);


typedef struct resDecodeSubFile_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[0x1C];
} resDecodeSubFile_Struct;
extern void *picOpen(u8 *, void *);
extern void *picDecode(s32, s32, void *);

u8 resDecodeSubFile(s32 arg0, u8 *arg1) {
    u8 *s0;
    u8 *e;
    u8 sp67;
    u8 *a2;
    resDecodeSubFile_Struct sp34;
    s16 sp32;
    s32 i;

    a2 = arg1;
    if (fileRomSize(arg0, 0) < 0x2001U) {
        s0 = (u8 *)heapMalloc(0x2000);
        sp67 = 0;
    } else {
        if (mainIsHiRes() != 0) {
            s0 = D_80400000 + (D_80089350 << 20);
        } else {
            s0 = D_8038F800 + D_80089350 * 0x25800;
        }
        sp67 = 1;
        sp32 = D_80089354;
        D_80089354 = 1;
    }
    e = (u8 *)fileLoadOrSubFile(arg0, (s32)s0);
    if (s0[0] == 0x50 && s0[1] == 0x49 && s0[2] == 0x43) {
        picOpen(s0, &sp34);
        picDecode(s0, arg1, &sp34);
        a2 = arg1 + sp34.unkC;
    } else {
        i = 0;
        if ((u32)(e - s0)) {
            do {
                *a2 = s0[i];
                i++;
                a2++;
            } while ((u32)(e - s0) > (u32)i);
        }
    }
    i = a2 - arg1;
    osWritebackDCache(arg1, i);
    osInvalICache(arg1, i);
    osInvalDCache(arg1, i);
    if (sp67 == 0) {
        heapFree(s0);
    } else {
        D_80089354 = sp32;
    }
    return sp67;
}
#undef resDecodeSubFile_Struct
#undef fileLoadOrSubFile
#undef fileRomSize
#undef picOpen
#undef picDecode
#define fileLoadOrSubFile fileLoadOrSubFile__decl166
#undef fileLoadOrSubFile


extern void dmaReadRom(s32, s32, s32);
extern s8 gFileLoaderBusy;

#define fileRomSize fileRomSize__fileLoadOrSubFile
#define DPRINT(args) ((void)(args))
#define DPRINT(args) ((void)(args))
extern s32 fileRomSize(u32, s32 *);

u8 *fileLoadOrSubFile(s32 arg0, u8 *arg1)
{
  s32 sp2C;
  u8 i;
  s32 size;
  s32 end;
  if ((u32)arg0 >= 0x8B8AU)
  {
    return arg1;
  }
  if ((u32)arg0 >= 0x8000U)
  {
    size = fileRomSize(arg0, (s32)&sp2C);
    end = (s32)arg1 + size;
    i = 0x10;
    if (size != 0)
    {
      if (gFileLoaderBusy != 0) DPRINT(gFileLoaderBusy);
      gFileLoaderBusy = 1;
      dmaReadRom(sp2C, (s32)arg1, size);
      while (i--)
      {
      }

      gFileLoaderBusy = 0;
    }
    return (u8 *)end;
  }
  return (u8 *)fileLoad(arg0, (s32)arg1);
}
#undef DPRINT
#undef fileRomSize

#define gSubFileArchives gSubFileArchives__fileRomSize
#define gSubFileOffsets gSubFileOffsets__fileRomSize
#define func_8000511C func_8000511C__fileRomSize
#define fileRomEnd fileRomEnd__fileRomSize
extern s32 func_8000511C(u16 arg0);
extern s32 fileRomEnd(u16 arg0);

extern u16 gSubFileArchives[];
extern s32 gSubFileOffsets[];

/* GGA: fileRomSize */
u32 fileRomSize(s32 arg0, s32 arg1) {
    s32 sp34;
    s32 address;
    s32 end;
    s32 i;

    if ((u32)arg0 >= 0x8B8A) {
        if (arg1 != 0) {
            *(s32 *)arg1 = 0;
        }
        return 0;
    }
    if ((u32)arg0 >= 0x8000) {
        for (i = 0; gSubFileArchives[i] != 0 && (u32)arg0 >= gSubFileArchives[i]; i += 2) {
        }
        i -= 2;
#define entry (&gSubFileArchives[i])
        sp34 = func_8000511C(entry[1]);
        end = fileRomEnd(entry[1]);
#define data ((s32 *)((u32)arg0 * 4 + 0xFFFE0000 + (u32)gSubFileOffsets))
        address = (data[0] & 0xFFFFFF) + sp34;
        if (data[1] != 0 && (entry[2] == 0 || (u32)(arg0 + 1) < entry[2])) {
            end = data[1] - data[0];
        } else {
            end = end - address;
        }
        if (arg1 != 0) {
            *(s32 *)arg1 = address;
        }
        return end;
    }
    if (arg1 != 0) {
        *(s32 *)arg1 = func_8000511C(arg0);
    }
    {
        u16 id;

        id = arg0;
        return fileRomEnd(id) - func_8000511C(id);
    }
}
#undef entry
#undef data
#undef gSubFileArchives
#undef gSubFileOffsets
#undef func_8000511C
#undef fileRomEnd


extern u32 D_80038FEC[];

s32 func_8000511C(u16 arg0) {
    return D_80038FEC[arg0] & 0x7FFFFFFF;
}


extern s32 D_80038FF0[];

/* GGA: fileRomEnd */
s32 fileRomEnd(u16 arg0) {
    return D_80038FF0[arg0] & 0x7FFFFFFF & 0x7FFFFFFF;
}



/* GGA: fileRamSize */
s32 fileRamSize(s32 arg0)
{
  unsigned int new_var;
  int new_var2;
  s32 *temp_v1;
  new_var = arg0;
  if (new_var == 0)
  {
    return 0;
  }
  new_var2 = 2 * arg0;
  temp_v1 = (s32 *) (((new_var2 * 4) - 8) + ((s32) gFileRamRangeTable));
  return temp_v1[1] - temp_v1[0];
}


extern u16 gFileSegmentRanges[];

/* GGA: fileGroup */
u8 fileGroup(u32 arg0) {
    s32 i;

    i = 0;
    if (arg0 == 0) {
        return i;
    }
    if (gFileSegmentRanges[0] != 0) {
        do {
            if (arg0 < gFileSegmentRanges[i]) {
                return ((u8 *)&gFileSegmentRanges[i])[3];
            }
            i += 2;
        } while (gFileSegmentRanges[i] != 0);
    }
    return 0xFF;
}


extern s32 resGetAddr(s32);
extern s32 resFindFile(s32);

s32 resFileAddr(s32 arg0) {
    return resGetAddr(resFindFile(arg0 & 0xFFFF));
}



s32 resSegToAddr(s32 arg0, s32 arg1) {
    return resGetAddr(resFindFile(arg0 & 0xFFFF)) + (arg1 & 0xFFFFFF);
}

