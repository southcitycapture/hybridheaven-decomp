#include "common.h"


extern s32 osPfsInitPak();
extern u8 gSiMesgQueue[];
extern u8 gContPakPfs[];

s32 contPakInitAll(void)
{
  s32 var_s0;
  s32 var_s1;
  int new_var;
  s32 var_s2;
  var_s2 = 0;
 var_s0 = 0; var_s1 = 0; do { if (osPfsInitPak(gSiMesgQueue, gContPakPfs + (var_s0 * 0x68), var_s1) != 0) { new_var = 1 << var_s1; var_s2 = (var_s2 | new_var) & 0xFFFF; } var_s0 = (var_s0 + 1) & 0xFF;
    var_s1 = var_s0;
  }
  while (var_s0 < 4);
  return var_s2;
}



void contPakInit(u8 arg0) {
    s32 temp_a2;

    temp_a2 = arg0;
    osPfsInitPak(gSiMesgQueue, gContPakPfs + temp_a2 * 0x68, temp_a2);
}


extern void osPfsRepairId(void *, s32);


void contPakRepairId(u8 arg0) {
    s32 temp_a1;

    temp_a1 = arg0;
    osPfsRepairId(&gContPakPfs[temp_a1 * 0x68], temp_a1);
}


extern s32 osPfsAllocateFile();

void contPakAllocateFile(u8 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    osPfsAllocateFile(gContPakPfs + arg0 * 0x68, *(u16 *)(arg1 + 8), *(s32 *)(arg1 + 4), arg1 + 0xE, arg1 + 0xA, arg2, arg3);
}


extern s32 osPfsDeleteFile();

void contPakDeleteFile(u8 arg0, u8 *arg1) {
    osPfsDeleteFile(gContPakPfs + arg0 * 0x68, *(u16 *)(arg1 + 0x8), *(s32 *)(arg1 + 0x4), arg1 + 0xE, arg1 + 0xA);
}


extern s32 osPfsFindFile();

void contPakFindFile(u8 arg0, u8 *arg1, s32 arg2) {
    osPfsFindFile(gContPakPfs + arg0 * 0x68, *(u16 *)(arg1 + 0x8), *(s32 *)(arg1 + 0x4), arg1 + 0xE, arg1 + 0xA, arg2);
}

extern s32 osPfsFileState();

void contPakFileState(s32 arg0, s32 a1, s32 a2) {
    s32 temp_a3;

    temp_a3 = arg0 & 0xFF;
    osPfsFileState(gContPakPfs + (temp_a3 * 0x68), a1, a2, temp_a3);
}

void osPfsNumFiles(void *, s32, s32, s32);

void contPakNumFiles(s32 arg0, s32 a1, s32 a2) {
    s32 temp_a3;

    temp_a3 = arg0 & 0xFF;
    osPfsNumFiles(gContPakPfs + (temp_a3 * 0x68), a1, a2, temp_a3);
}


extern s32 osPfsFreeBlocks();



void contPakFreeBlocks(u8 arg0, s32 arg1) {
    osPfsFreeBlocks(&gContPakPfs[arg0 * 0x68], arg1);
}


extern void osPfsIsPlug(void *arg0, s32 arg1);

void contPakIsPlug(s32 arg0) {
    osPfsIsPlug(gSiMesgQueue, arg0);
}


extern s32 osPfsReadWriteFile();

void contPakReadFile(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    osPfsReadWriteFile((void *)(gContPakPfs + arg0 * 0x68), arg1, 0, arg2, arg3, arg4);
}



void contPakWriteFile(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    osPfsReadWriteFile(gContPakPfs + arg0 * 0x68, arg1, 1, arg2, arg3, arg4);
}

extern s32 gRumbleStopFrames[];
extern s32 gRumbleReady[];

void contPakRumbleUpdate(void)
{
  s32 __osMotorAccess();
  s32 *temp_s1;
  s32 *var_s0;
  s32 var_s2;
  s32 var_s3;
  var_s2 = 0; var_s3 = 0; var_s0 = &gRumbleStopFrames[0]; do {
    temp_s1 = (s32 *) ((u8 *) &gRumbleReady[0] + var_s3);
    if (((*var_s0) != 0) && ((*temp_s1) != 0))
    {
      if (contPakRumbleInit(var_s2 & 0xFF) != 0)
      {
        *temp_s1 = 0;
        *var_s0 = 0;
      }
      else
        if (__osMotorAccess(gContPakPfs + (var_s2 * 0x68), 0) != 0)
      {
        *temp_s1 = 0;
        *var_s0 = 0;
      }
      *var_s0 -= 1;
    }
    var_s2 += 1;
    var_s3 += 4;
    var_s0 += 1;
  }
  while (var_s2 != 4);
}


s32 contPakRumbleInit(s32);

void contPakRumbleInitAll(void) {
    s32 var_s0;

    for (var_s0 = 0; var_s0 != 4; var_s0++) {
        if (contPakRumbleInit(var_s0 & 0xFF) == 0) {
            gRumbleReady[var_s0] = 1;
            gRumbleStopFrames[var_s0] = 3;
        }
    }
}

#define osMotorInit osMotorInit__contPakRumbleInit
extern s32 osMotorInit();


s32 contPakRumbleInit(arg0)
u8 arg0;
{
    s32 ret;
    s32 idx;
    u8 *entry;

    idx = arg0 & 0xFF;
    entry = &gContPakPfs[idx * 0x68]; arg0 = idx; ret = osMotorInit(gSiMesgQueue, entry, idx);
    switch (ret) {
    case 0:
        ret = 0;
        gRumbleReady[arg0] = 1;
        break;
    case 1:
        ret = 1;
        break;
    case 0xB:
        ret = 4;
        break;
    case 4:
        ret = 3;
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}
#undef osMotorInit


extern s32 __osMotorAccess(void *, s32, s32);

s32 contPakRumbleStart(u8 arg0) {
    u32 temp_a2;

    temp_a2 = arg0 & 0xFF;
    if (gRumbleReady[temp_a2] != 0) {
        return __osMotorAccess(gContPakPfs + temp_a2 * 0x68, 1, temp_a2) & 0xFF;
    }
    return 0xFF;
}






s32 contPakRumbleStop(u8 arg0) {
    if (gRumbleReady[arg0] != 0) {
        gRumbleStopFrames[arg0] = 3;
    }
    return 0;
}

/* Readonly diagnostics, formerly D_8004B910.s. */
const u8 D_8004B910[0xC0] =
    "Press Trigger[A]\n\000\000\000"
    "Press Trigger[B]\n\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "UNKNOWN ERROR\n\000\000"
    "UNKNOWN ERROR\n\000\000"
    "UNKNOWN ERROR\n\000\000"
    "UNKNOWN ERROR\n\000\000"
    "UNKNOWN ERROR\n\000\000"
    "UNKNOWN ERROR\n\000\000"
    "UNKNOWN ERROR\n\000\000"
    "UNKNOWN ERROR\n\000\000"
    "UNKNOWN ERROR\n\000";

extern s32 osMotorInit();
extern s32 osGbpakInit();

typedef struct {
    u8 pad[0x68];
} contPakProbe_Struct;

#define contPakProbe_Struct contPakProbe_Struct__contPakProbe

typedef struct {
    u8 pad[0x68];
} contPakProbe_Struct;

u8 contPakProbe(u8 arg0) {
    u8 v = 0;
    contPakProbe_Struct *p = &((contPakProbe_Struct *)gContPakPfs)[arg0];

    if (osPfsInitPak(gSiMesgQueue, p, arg0) == 2) {
        v = 2;
    }
    if (osMotorInit(gSiMesgQueue, p, arg0) == 0) {
        v = 7;
    }
    if (osGbpakInit(gSiMesgQueue, p, arg0) == 0) {
        v = 0xF;
    }
    if (v != 0) {
        goto done;
    }
    switch (osPfsInitPak(gSiMesgQueue, p, arg0)) {
    case 0: v = 0; break;
    case 1: v = 1; break;
    case 2: v = 2; break;
    case 4: v = 3; break;
    case 10: v = 5; break;
    case 11: v = 4; break;
    }
done:
    return v;
}
#undef contPakProbe_Struct


extern s32 D_800308D0(void *);

s32 contPakInitRepair(u8 arg0) {
    s32 r;
    u8 *p;

    p = gContPakPfs + arg0 * 0x68;
    r = osPfsInitPak(gSiMesgQueue, p, arg0);
    if (r == 10) {
        r = D_800308D0(p);
    }
    switch (r) {
    case 0: r = 0; break;
    case 1: r = 1; break;
    case 2: r = 2; break;
    case 4: r = 3; break;
    case 10: r = 5; break;
    case 11: r = 4; break;
    default: r = 0; break;
    }
    return r;
}

#define gContPakSaveId gContPakSaveId__contPakFindSave
#define contPakProbe contPakProbe__contPakFindSave
extern OSPfsState gContPakSaveId;
u8 contPakProbe(u8 arg0);


u8 contPakFindSave(u8 arg0, u8 arg1, u8 *arg2) {
    u8 ret;
    s32 sp48;
    u32 t;
    OSPfsState sp24;

    ret = contPakProbe(arg0);
    if (ret == 0) {
        sp24 = gContPakSaveId;
        sp24.ext_name[0] = arg1 + 0x10;
        t = osPfsFindFile(gContPakPfs + arg0 * 0x68, sp24.company_code, sp24.game_code, sp24.game_name, sp24.ext_name, &sp48);
        switch (t) {
        case 0:
            ret = 0;
            *arg2 = sp48;
            break;
        case 1: ret = 1; break;
        case 2: ret = 2; break;
        case 3: ret = 8; break;
        case 4: ret = 3; break;
        case 5: ret = 9; break;
        default: ret = 0; break;
        }
    }
    return ret;
}
#undef gContPakSaveId
#undef contPakProbe

#define gContPakSaveId gContPakSaveId__contPakCreateSave


extern OSPfsState gContPakSaveId;

u8 contPakCreateSave(u8 arg0, u8 arg1, s32 arg2) {
    u8 sp4C[12];
    OSPfsState s;
    u8 v;

    v = contPakProbe(arg0);
    if (v == 0) {
        s = gContPakSaveId;
        s.ext_name[0] = arg1 + 0x10;
        s.file_size = arg2;
        switch (osPfsAllocateFile(&gContPakPfs[arg0 * 0x68], s.company_code, s.game_code, s.game_name, s.ext_name, arg2, sp4C)) {
        case 0: v = 0; break;
        case 1: v = 1; break;
        case 2: v = 2; break;
        case 3: v = 8; break;
        case 4: v = 3; break;
        case 5: v = 9; break;
        case 7: v = 10; break;
        case 8: v = 11; break;
        case 9: v = 12; break;
        default: v = 0; break;
        }
    }
    return v;
}
#undef gContPakSaveId

#define contPakProbe contPakProbe__contPakDeleteEntry
u8 contPakProbe(u8 arg0);


#undef contPakProbe
#define contPakProbe contPakProbe__contPakDeleteEntry_90be4077

u8 contPakProbe(u8 arg0);

s32 contPakDeleteEntry(u8 arg0, u8 arg1) {
    s32 v;
    u8 r;
    OSPfsState info;
    void *sp20[2];

    r = contPakProbe(arg0);
    if (r == 0) {
        sp20[1] = &gContPakPfs[arg0 * 0x68];
        v = osPfsFileState(sp20[1], arg1, &info);
        if (v == 0) {
            v = osPfsDeleteFile(sp20[1], info.company_code, info.game_code, info.game_name, info.ext_name);
        }
        switch (v) {
        case 0: r = 0; break;
        case 1: r = 1; break;
        case 2: r = 2; break;
        case 3: r = 8; break;
        case 4: r = 3; break;
        case 5: r = 9; break;
        default: r = 0; break;
        }
    }
    return r;
}
#undef contPakProbe
#define contPakProbe contPakProbe__contPakDeleteEntry
#undef contPakProbe


s32 contPakFreePages(u8 arg0, s8 *arg1) {
    s32 var_v1;
    u8 t;
    s32 sp1C;

    *arg1 = 0;
    t = contPakProbe(arg0);
    var_v1 = t & 0xFF;
    if (t == 0) {
        switch (osPfsFreeBlocks(gContPakPfs + arg0 * 0x68, &sp1C)) {
        case 0:
            var_v1 = 0;
            *arg1 = sp1C / 256;
            break;
        case 1:
            var_v1 = 1;
            break;
        case 2:
            var_v1 = 2;
            break;
        case 3:
            var_v1 = 8;
            break;
        case 4:
            var_v1 = 3;
            break;
        case 5:
            var_v1 = 9;
            break;
        default:
            var_v1 = 0;
            break;
        }
    }
    return var_v1;
}


extern u8 contPakFindSave(u8, u8, u8 *);

u8 contPakReadSave(u8 arg0, u8 arg1, u16 arg2, u16 arg3, s32 arg4) {
    u8 v;
    u8 sp26;
    s32 r;

    v = contPakProbe(arg0);
    if (v == 0) {
        v = contPakFindSave(arg0, arg1, &sp26);
        if (v == 0) {
            r = osPfsReadWriteFile(&gContPakPfs[arg0 * 0x68], sp26, 0, arg2, arg3, arg4);
            switch (r) {
            case 0: v = 0; break;
            case 1: v = 1; break;
            case 2: v = 2; break;
            case 3: v = 8; break;
            case 4: v = 3; break;
            case 5: v = 9; break;
            case 6: v = 0xD; break;
            default: v = 0; break;
            }
        }
    }
    return v;
}


u8 contPakWriteSave(u8 arg0, u8 arg1, u16 arg2, u16 arg3, s32 arg4) {
    u8 v;
    u8 sp26;

    v = contPakProbe(arg0);
    if (v == 0) {
        v = contPakFindSave(arg0, arg1, &sp26);
        if (v == 0) {
            switch (osPfsReadWriteFile(gContPakPfs + arg0 * 0x68, sp26, 1, arg2, arg3, arg4)) {
            case 0: v = 0; break;
            case 1: v = 1; break;
            case 2: v = 2; break;
            case 3: v = 8; break;
            case 4: v = 3; break;
            case 5: v = 9; break;
            default: v = 0; break;
            }
        }
    }
    return v;
}

#define gContPakCharTable gContPakCharTable__contPakDecodeName


typedef struct contPakDecodeName_StructCharacter {
    u16 first;
    u16 second;
} contPakDecodeName_StructCharacter;

typedef struct contPakDecodeName_StructTable {
    contPakDecodeName_StructCharacter chars[160];
} contPakDecodeName_StructTable;
extern contPakDecodeName_StructTable gContPakCharTable;



void contPakDecodeName(u8 arg0, void *arg1) {
    s32 i;
    contPakDecodeName_StructTable table = gContPakCharTable;

    for (i = 0; i < 16; i++) {
        ((ContPakDir *)arg1)->name[arg0][i * 2] = (u8)((u16 *)table.chars)[((ContPakDir *)arg1)->files[arg0].game_name[i] * 2];
        ((ContPakDir *)arg1)->name[arg0][i * 2 + 1] = ((u16 *)table.chars)[((ContPakDir *)arg1)->files[arg0].game_name[i] * 2 + 1];
    }
    ((ContPakDir *)arg1)->name[arg0][i * 2] = 0;
    for (i = 0; i < 4; i++) {
        ((ContPakDir *)arg1)->extName[arg0][i * 2] = ((u16 *)table.chars)[((ContPakDir *)arg1)->files[arg0].ext_name[i] * 2];
        ((ContPakDir *)arg1)->extName[arg0][i * 2 + 1] = ((u16 *)table.chars)[((ContPakDir *)arg1)->files[arg0].ext_name[i] * 2 + 1];
    }
    ((ContPakDir *)arg1)->extName[arg0][i * 2] = 0;
    ((ContPakDir *)arg1)->pages[arg0] = ((ContPakDir *)arg1)->files[arg0].file_size >> 8;
}
#undef gContPakCharTable



#define S ((ContPakDir *)arg1)

void contPakClearName(u8 arg0, void *arg1) {
    s32 i;

    for (i = 0; i < 32;) {
        S->name[arg0][i++] = 0xA1;
    }
    S->name[arg0][i] = 0;
    for (i = 0; i != 8;) {
        S->extName[arg0][i++] = 0xA1;
        S->extName[arg0][i++] = 0xA1;
        S->extName[arg0][i++] = 0xA1;
        S->extName[arg0][i++] = 0xA1;
    }
    S->extName[arg0][i] = 0;
    S->pages[arg0] = 0;
}
#undef S



extern void contPakDecodeName(u8, void *);
extern void contPakClearName(u8, void *);

void contPakReadDirectory(u8 arg0, ContPakDir *arg1) {
    u8 status;
    u8 j;
    u8 value;
    u8 i;

    status = contPakProbe(arg0);
    if (status != 0) {
        for (i = 0; i < 16; i++) {
            contPakClearName(i, arg1);
        }
        arg1->freePages = 0;
        arg1->status = status;
        return;
    }
    for (j = 0; j < 16; j++) {
        if (osPfsFileState(&gContPakPfs[arg0 * 0x68], j, &arg1->files[j]) == 0) {
            contPakDecodeName(j, arg1);
        } else {
            contPakClearName(j, arg1);
        }
    }
    contPakFreePages(arg0, &value);
    arg1->freePages = value;
    arg1->status = 0;
}

