#include "common.h"

extern void gobjSetMidProc(s32, void *);
void func_801BF9B0(s32 arg0);
void func_801BF9B0(s32 arg0);
typedef struct func_801BFF20_Struct {
    u8 pad[8];
    s32 unk8;
} func_801BFF20_Struct;
extern func_801BFF20_Struct *D_801D8D60;

extern s32 D_801D8CEC;
extern s32 D_801D8CF8;
extern s32 D_801D8CFC;
extern s32 D_801D8D64;
void obj036Main(s32 arg0, s32 arg1);

void func_801BF1A0(s32 arg0, s32 arg1) {
    D_801D8D60 = arg0;
    D_801D8D64 = arg1;
    D_801D8CEC = 0;
    D_801D8CF8 = 0;
    D_801D8CFC = 0;
    func_801BF9B0(arg0);
    gobjSetMidProc(arg0, obj036Main);
}


extern void func_801BF9A4(s32 arg0);
#define func_801C00B8 func_801C00B8__decl29
extern s32 func_801C00B8(void);
extern void func_801C0C7C();
extern void func_801C0FA8();
extern void func_801C117C();
extern void func_801C13C0();
extern void func_801C1520();
extern void demoSyncReset();
extern void func_801C1D60();
extern void func_801C1FD0();
extern void func_8038BC00();
extern void func_8038C8D0();
extern void func_8038CA40();
extern void func_8038D1E0();
extern s32 D_801D8CF0;
extern s32 D_801D8CF4;
extern s32 D_801D8D00;
extern void func_801BF2AC(s32 arg0, s32 arg1);

void obj036Main(s32 arg0, s32 arg1) {
    func_801BF9A4(0);
    D_801D8CF0 = 0;
    D_801D8D00 = 0;
    func_8038BC00();
    func_8038C8D0();
    func_8038CA40();
    func_8038D1E0();
    func_801C00B8();
    func_801C13C0();
    func_801C1520();
    demoSyncReset();
    func_801C1FD0();
    func_801C117C();
    func_801C1D60();
    func_801C0C7C();
    func_801C0FA8();
    D_801D8CF4 = 0;
    gobjSetMidProc(arg0, &func_801BF2AC);
}
#undef func_801C00B8

extern s32 D_8038BD3C();
extern s32 D_8038CAE0();
extern s32 func_8038B8C0();
extern s32 func_8038BA64();
extern s32 func_8038C968();
extern s32 func_8038D278();
extern s32 func_801CCE00();
extern s32 func_801CDD14();
extern void func_801C0A30();
extern void func_801C0C44();
extern void func_801BF388();

void func_801BF2AC(s32 arg0, s32 arg1) {
    s32 ok;

    ok = D_8038BD3C() && func_8038B8C0() && func_8038BA64() && func_801CCE00() && func_801CDD14() && func_8038C968() && D_8038CAE0() && func_8038D278();
    if (ok) {
        func_801C0A30();
        func_801C0C44();
        gobjSetMidProc(arg0, func_801BF388);
    }
}


extern void func_801BF54C(s32 arg0, s32 arg1);
extern void func_801BF4A4(s32 arg0, s32 arg1);
extern void func_801C0A68();
extern void func_801C0C50();
extern s32 func_801C012C();
extern s32 func_801C0C68();
extern void func_8038BCE0();
extern void D_8038C914();
extern void D_8038CA8C();
extern void func_8038D224();

extern s32 func_801BFA58(void);
extern s32 func_801C02FC(void);
extern s32 func_801C0190(void);
void func_801BF388(s32 arg0, s32 arg1) {
    D_801D8CEC = 1;
    D_801D8D60 = (func_801BFF20_Struct *)arg0;
    D_801D8D64 = arg1;
    func_801C0A68();
    func_801C0C50();
    if (func_801BFA58() != 0) {
        func_8038BCE0();
        D_8038C914();
        D_8038CA8C();
        func_8038D224();
    } else {
        gobjSetMidProc(arg0, (void *)func_801BF54C);
        return;
    }
    if (func_801C02FC() != 0) {
        if ((func_801C012C() != 0) && (func_801C0190() != 0)) {
            gobjSetMidProc(arg0, (void *)func_801BF4A4);
        }
    } else if ((func_801C0C68(0x3C) != 0) && (func_801C012C() != 0) && (func_801C0190() != 0)) {
        D_801D8CFC = 1;
        gobjSetMidProc(arg0, (void *)func_801BF4A4);
    }
}

void func_801BF500(s32 arg0, s32 arg1);

extern s16 D_80089354;
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

void func_801BF4A4(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    D_8038C97C(arg0, 0, 0, 0, 0xF, 0, 1);
    gobjSetMidProc(arg0, func_801BF500);
}


extern u8 D_801BBD54;
extern void func_80142570();
extern void func_801C0254(void);

void func_801BF500(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        func_80142570();
        func_801C0254();
        gobjSetMidProc(arg0, func_801BF54C);
    }
}


#define func_801BFFCC func_801BFFCC__decl153
extern s32 func_801BFFCC(void);
extern void func_801BF598(s32 arg0, s32 arg1);

void func_801BF54C(s32 arg0, s32 arg1) {
    if (D_801D8CF8 == 0) {
        func_801BFFCC();
    }
    D_801D8CF4 = 0;
    gobjSetMidProc(arg0, func_801BF598);
}
#undef func_801BFFCC



void func_801C0058(void);
extern void func_801BF604(s32 arg0, s32 arg1);

void func_801BF598(s32 arg0, s32 arg1) {
    if (D_801D8CF8 != 0) {
        func_801C0058();
        gobjSetMidProc(arg0, (void *) func_801BF604);
        return;
    }
    func_801BF9B0(arg0);
    D_801D8D00 = 0;
    gobjSetMidProc(arg0, (void *) func_801BF388);
}


void func_801BF604(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern s32 D_801DE828;

void func_801BF610(s32 arg0) {
    D_801DE828 = arg0;
}


extern s32 D_801D8CE4;

void func_801BF61C(s32 arg0) {
    D_801D8CE4 = arg0;
}

extern s32 gDemoTasks[];

typedef struct func_801BF628_Struct {
    s32 data[126];
} func_801BF628_Struct;

s32 func_801BF628(s32 arg0, func_801BF628_Struct *arg1) {
    if (arg0 >= 9) {
        return 0;
    }
    *arg1 = *(func_801BF628_Struct *)gDemoTasks[arg0];
    return 1;
}



s32 demoGetTaskPtr(s32 arg0, s32 *arg1) {
    s32 off;

    off = arg0 * 4;
    if (arg0 >= 9) {
        return 0;
    }
    *arg1 = *(s32 *)((u8 *)gDemoTasks + off);
    return 1;
}



s32 demoGetTask(s32 arg0) {
    return gDemoTasks[arg0];
}


typedef struct demoTaskInit_StructElem {
    s32 a;
    s32 b;
    s32 c;
    u8 pad[0xC];
} demoTaskInit_StructElem;

typedef struct demoTaskInit_StructObj {
    s32 unk0;
    s32 pad4;
    demoTaskInit_StructElem elems[20];
    s32 unk1E8;
    s16 unk1EC;
    s16 pad1EE;
    s32 unk1F0;
} demoTaskInit_StructObj;

s32 demoTaskInit(s32 arg0) {
    demoTaskInit_StructObj **entry;
    s32 i;

    entry = (demoTaskInit_StructObj **)&gDemoTasks[arg0];
    (*entry)->unk0 = arg0;
    for (i = 0; i < 20; i++) {
        (*entry)->elems[i].a = arg0;
        (*entry)->elems[i].b = 0;
        (*entry)->elems[i].c = 0;
    }
    (*entry)->unk1E8 = 0x40000;
    (*entry)->unk1EC = 0;
    (*entry)->unk1F0 = 0;
    return 1;
}


typedef struct func_801BF7A0_StructValue {
    u32 flags;
    s32 value;
    s32 extra;
} func_801BF7A0_StructValue;

typedef struct func_801BF7A0_StructObject {
    u8 pad[0x1E8];
    func_801BF7A0_StructValue data;
} func_801BF7A0_StructObject;

s32 func_801BF7A0(arg0, arg1)
    s32 arg0;
    func_801BF7A0_StructValue arg1;
{
    func_801BF7A0_StructObject **entry;
    func_801BF7A0_StructObject *object;

    if (arg1.flags & 0x80000000) {
        entry = (func_801BF7A0_StructObject **) &gDemoTasks[arg0];
        (*entry)->data = arg1;
        object = *entry;
        object->data.flags &= 0x7FFF0000;
        return 1;
    }
    object = (func_801BF7A0_StructObject *) gDemoTasks[arg0];
    if (object->data.flags < arg1.flags) {
        object->data = arg1;
        return 1;
    }
    return 0;
}


typedef struct func_801BF850_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} func_801BF850_Struct;

extern s32 func_801C00FC(s32, void *);
#define demoRunTaskActs demoRunTaskActs__decl317
extern s32 demoRunTaskActs(s32, void *);

extern s32 func_801C0640(s32, u8 *);
extern s32 func_801C06C0(s32, u8 *);
extern s32 func_801C0740(s32, s32);
extern s32 func_801C0750(s32, s32);
s32 func_801BF850(void (**arg0)(), s32 arg1, func_801BF850_Struct *arg2) {
    s32 ret;
    u32 v;

    ret = func_801C00FC(arg1, arg2);
    v = arg2->unk0;
    if (v >= 0x50000) {
        arg0[(v - 0x50000) >> 16](arg2->unk4, arg2->unk8);
        goto out;
    }
    if (v == 0x10000) goto l1;
    if (v == 0x20000) goto l2;
    if (v == 0x30000) goto l3;
    if (v == 0x40000) goto l4;
    if (v != 0x50000) goto ldef;
    goto l5;
l1:
    demoRunTaskActs(arg1, arg2);
    goto out;
l2:
    func_801C0640(arg1, (u8 *)arg2);
    goto out;
l3:
    func_801C06C0(arg1, (u8 *)arg2);
    goto out;
l4:
    func_801C0740(arg1, (s32)arg2);
    goto out;
l5:
    func_801C0750(arg1, (s32)arg2);
    goto out;
ldef:
    return 0;
out:
    return 1;
    return ret;
}
#undef demoRunTaskActs



s32 func_801BF968(void) {
    return D_801D8CEC;
}


s32 func_801BF974(s32 arg0) {
    s32 var_v1;

    if (arg0 == -1) {
        return 0;
    }
    var_v1 = 1;
    if (arg0 != 0) {
        var_v1 = 1 << arg0;
    }
    return var_v1;
}


extern s32 gDemoCut;

void func_801BF9A4(s32 arg0) {
    gDemoCut = arg0;
}


typedef struct func_801BF9B0_Struct {
    u8 pad[8];
    struct func_801BF9B0_Struct *unk8;
} func_801BF9B0_Struct;

extern void *gobjCreateChild(void *, s32 *);
extern u8 D_80044090[];
extern u8 D_801DAB94[];
extern u8 D_801DAB00[];
extern u8 D_801DABD4[];
extern u8 D_8038D81C[];
extern u8 func_8038D830[];

void func_801BF9B0(s32 arg0) {
    func_801BF9B0_Struct *p = (func_801BF9B0_Struct *)arg0;

    gobjCreateChild((void *)p, D_80044090);
    gobjCreateChild((void *)p->unk8, D_801DAB94);
    gobjCreateChild((void *)p->unk8->unk8, D_8038D81C);
    gobjCreateChild((void *)p->unk8->unk8->unk8, func_8038D830 + 0x48);
    gobjCreateChild((void *)p->unk8->unk8->unk8->unk8, D_801DABD4);
    gobjCreateChild((void *)p->unk8->unk8->unk8->unk8->unk8, D_801DAB00);
}


s32 func_801BFAA0();
extern s32 func_801BFD00(void);

s32 func_801BFA58(void) {
    s32 var_v0;

    if (D_801DE828 != 0) {
        var_v0 = func_801BFAA0();
    } else {
        var_v0 = func_801BFD00();
    }
    return var_v0;
}

#define D_801BF7A0 D_801BF7A0__func_801BFAA0
#define D_801D8C00 D_801D8C00__func_801BFAA0
#define func_801BFF20 func_801BFF20__func_801BFAA0
#define func_801BFFAC func_801BFFAC__func_801BFAA0
extern s32 D_801D8C00[];
extern void (*D_801D8D28[])(void);
void func_801BFF20(void);
void func_801BFFAC(void);


typedef struct func_801BFAA0_Args {
    s32 a;
    s32 b;
    s32 c;
} func_801BFAA0_Args;

typedef struct func_801BFAA0_Struct {
    u64 time;
    u32 flags;
    func_801BFAA0_Args args;
} func_801BFAA0_Struct;

#define TBL ((func_801BFAA0_Struct **)((s32 *)D_801D8C00[D_801D8CE4] + gDemoCut))

extern s32 D_801BF7A0();

#undef D_801BF7A0
#undef D_801D8C00
#undef TBL
#undef func_801BFF20
#undef func_801BFFAC
#define D_801BF7A0 D_801BF7A0__func_801BFAA0_6756c3f1
#define D_801D8C00 D_801D8C00__func_801BFAA0_6756c3f1
#define func_801BFAA0_Args func_801BFAA0_Args__func_801BFAA0_6756c3f1
#define func_801BFAA0_Struct func_801BFAA0_Struct__func_801BFAA0_6756c3f1
#define func_801BFF20 func_801BFF20__func_801BFAA0_6756c3f1
#define func_801BFFAC func_801BFFAC__func_801BFAA0_6756c3f1

extern s32 D_801D8C00[];
void func_801BFF20(void);
void func_801BFFAC(void);

#ifndef DPRINT
#define DPRINT(args)
#endif

typedef struct func_801BFAA0_Args {
    s32 a;
    s32 b;
    s32 c;
} func_801BFAA0_Args;

typedef struct func_801BFAA0_Struct {
    u64 time;
    u32 flags;
    func_801BFAA0_Args args;
} func_801BFAA0_Struct;

#define TBL ((func_801BFAA0_Struct **)((s32 *)D_801D8C00[D_801D8CE4] + gDemoCut))

extern s32 D_801BF7A0();

s32 func_801BFAA0(void) {
    func_801BFAA0_Struct *e;
    func_801BFAA0_Struct cur;
    u64 t;
    s32 v;
    s32 i;
    s32 m;

    v = (s32)*TBL;
    if (v) {
        t = (*TBL + D_801D8CF0)->time;
        v = (t & 0x80000000) ? 1 : 0;
        if (v == 0) {
            if (demoTimeElapsed(t) != 0) {
                do {
                    m = 1;
                    for (i = 0; i != 9; i++) {
                        e = *TBL + D_801D8CF0;
                        if (e->flags & m) {
                            D_801BF7A0(i, e->args);
                            DPRINT((i, cur.flags));
                        }
                        m <<= 1;
                    }
                    D_801D8CF0 = D_801D8CF0 + 1;
                } while (demoTimeElapsed((*TBL + D_801D8CF0)->time) != 0);
                return 1;
            }
        } else if (demoTimeElapsed(t & 0x7FFFFFFF) != 0) {
            func_801BFF20();
            D_801D8CF4 = (*TBL + D_801D8CF0)->flags;
            func_801BFFAC();
            D_801D8CF8 = *TBL == 0;
            return 0;
        }
    }
    return 1;
}
#undef DPRINT
#undef TBL
#undef D_801BF7A0
#undef D_801D8C00
#undef func_801BFAA0_Args
#undef func_801BFAA0_Struct
#undef func_801BFF20
#undef func_801BFFAC
#define D_801BF7A0 D_801BF7A0__func_801BFAA0
#define D_801D8C00 D_801D8C00__func_801BFAA0
#define TBL ((func_801BFAA0_Struct **)((s32 *)D_801D8C00[D_801D8CE4] + gDemoCut))
#define func_801BFF20 func_801BFF20__func_801BFAA0
#define func_801BFFAC func_801BFFAC__func_801BFAA0
#undef TBL
#undef D_801BF7A0
#undef D_801D8C00
#undef func_801BFF20
#undef func_801BFFAC

extern s32 func_801C2024(s32, s32);
extern s32 func_801C218C(s32, s32);
extern s32 func_801C2000(s32, s32);
extern s64 func_801C2058(s32, s32);
extern void func_801C233C(s32, s32, s32 *);
extern void func_801C1FE8();
extern void func_801BFE60(void);
extern void func_801BFF20(void);
extern void func_801BFFAC(void);

extern s32 func_801C2090(s32, s32);
s32 func_801BFD00(void) {
    s32 r;
    s64 t;

    r = func_801C2024(D_801D8CE4, gDemoCut);
    if (r != -1) {
        if (func_801C218C(D_801D8CE4, gDemoCut) != 0) {
            func_801C233C(D_801D8CE4, gDemoCut, gDemoTasks);
            func_801C1FE8();
            func_801C1520();
            if (func_801C2024(D_801D8CE4, gDemoCut) == 0) {
                func_801C0A30();
                func_801C0C44();
            }
            return 1;
        }
        if (r == 0) {
            t = func_801C2058(D_801D8CE4, gDemoCut);
            if (t != 0 && demoTimeElapsed(t) != 0) {
                func_801C1FE8();
                return 1;
            }
        }
        func_801BFE60();
        return 1;
    }
    func_801BFF20();
    D_801D8CF4 = func_801C2090(D_801D8CE4, gDemoCut);
    func_801BFFAC();
    D_801D8CF8 = func_801C2000(D_801D8CE4, gDemoCut) == 0;
    return 0;
}

typedef struct func_801C0640_Struct {
    s32 unk0;
    s16 unk4;
    s32 unk8;
} func_801C0640_Struct;

extern s32 func_801C2090(s32, s32);
extern struct func_801C0640_Struct D_801D8D68;

void func_801BFE60(void)
{
  s32 temp_s3;
  s32 var_s0;
  struct func_801C0640_Struct sp34;
  s32 var_s1;
  sp34 = D_801D8D68;
  var_s1 = 1;
  var_s0 = 0;
  temp_s3 = func_801C2090(D_801D8CE4, gDemoCut);
  do
  {
    if (temp_s3 & var_s1)
    {
      if (1)
      {
        func_801BF7A0(var_s0, sp34);
      }
    }
    var_s0 += 1;
    var_s1 *= 2;
  }
  while (var_s0 != 9);
}



extern void gobjDestroy(void *);

extern s32 func_801C00B8(void);
void func_801BFF20(void) {
    func_801C00B8();
    func_801C13C0();
    func_801C1520();
    demoSyncReset();
    func_801C1FD0();
    func_801C117C();
    func_801C1D60();
    func_801C0C7C();
    func_801C0FA8();
    func_801C0A30();
    func_801C0C44();
    gobjDestroy(D_801D8D60->unk8);
    D_801D8D60->unk8 = 0;
}



void func_801BFFAC(void) {
    gDemoCut += 1;
    D_801D8CF0 = 0;
}


extern void (*D_801D8D28[])(void);

s32 func_801BFFCC(void) {
    s32 flags;
    s32 i;
    s32 bit;

    bit = 1;
    i = 0;
    flags = D_801D8CF4;
loop:
    if (flags & bit) {
        if (D_801D8D28[i] != NULL) {
            D_801D8D28[i]();
        }
    }
    i++;
    bit <<= 1;
    if (i != 9) goto loop;
    return 1;
}


extern void func_801C0760();
extern void func_801C07A8(void);
extern void func_801C0834(void);

extern s32 func_801C02FC(void);
extern s32 func_801C0320(void);
void func_801C0058(void) {
    if (func_801C02FC() != 0) {
        func_801C0760();
        return;
    }
    if (func_801C0320() != 0) {
        func_801C07A8();
        return;
    }
    func_801C0834();
}


s32 func_801C00B8(void) {
    s32 i;

    i = 0;
    do {
        demoTaskInit(i);
        i += 1;
    } while (i != 9);
    return 1;
}


typedef struct func_801C00FC_StructValue {
    s32 a;
    s32 b;
    s32 c;
} func_801C00FC_StructValue;

typedef struct func_801C00FC_StructObject {
    u8 pad[0x1E8];
    func_801C00FC_StructValue value;
} func_801C00FC_StructObject;

s32 func_801C00FC(s32 arg0, void *arg1) {
    *(func_801C00FC_StructValue *) arg1 =
        ((func_801C00FC_StructObject *) gDemoTasks[arg0])->value;
    return 1;
}


extern s32 D_801D8D00__func_801C012C;
extern u8 D_801BBD4D;
extern u8 D_80089474[];

s32 func_801C012C(void) {
    s32 v;

    v = (D_801BBD4D & 0x80) == 0;
    if (v != 0) {
        v = D_80089354 == 0;
    }
    if (D_801D8D00 != 0 && v != 0 && (*(u16 *)(D_80089474 + 4) & 0x1000)) {
        return 1;
    }
    D_801D8D00__func_801C012C = v;
    return 0;
}


extern s32 func_801C01F0(void);

s32 func_801C0190(void) {
    if (D_801D8CE4 == 9) {
        return 0;
    }
    if (D_801D8CE4 == 0xA) {
        return 0;
    }
    if (func_801C01F0() != 0) {
        return 0;
    }
    return 1;
}


s32 func_801D0AF8();                                /* extern */
s32 func_801D1B04();                                /* extern */
s32 func_801D6A1C();                                /* extern */

s32 func_801C01F0(void) {
    if (func_801D1B04() != 0) {
        return 1;
    }
    if (func_801D0AF8() != 0) {
        return 1;
    }
    if (func_801D6A1C() != 0) {
        return 1;
    }
    return 0;
}


extern s32 D_801D8C00[];

typedef struct func_801C0254_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unk12;
    s32 unk16;
    s32 unk20;
} func_801C0254_Struct;

void func_801C0254(void) {
    func_801BFF20();
    D_801D8CF8 = 1;
    if (D_801DE828 != 0) {
        D_801D8CF4 = ((func_801C0254_Struct *)((s32 *)D_801D8C00[D_801D8CE4])[gDemoCut])[D_801D8CF0].unk8;
        return;
    }
    D_801D8CF4 = func_801C2090(D_801D8CE4, gDemoCut);
}


extern s32 func_8012FF4C();

s32 func_801C02FC(void) {
    return func_8012FF4C() == 1;
}


extern u8 D_801BBF0A[];

s32 func_801C0320(void) {
    return D_801BBF0A[0x33] == 1;
}


s32 func_801C0334(s32 arg0) {
    s32 var_v1;

    var_v1 = arg0 == 4;
    if (var_v1 == 0) {
        var_v1 = arg0 == 0xB;
        if (var_v1 == 0) {
            var_v1 = arg0 == 0xC;
            if (var_v1 == 0) {
                var_v1 = arg0 == 0xE;
                if (var_v1 == 0) {
                    var_v1 = arg0 == 0xF;
                    if (var_v1 == 0) {
                        var_v1 = arg0 == 0x10;
                        if (var_v1 == 0) {
                            var_v1 = arg0 == 9;
                            if (var_v1 == 0) {
                                var_v1 = arg0 == 0xA;
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v1;
}



void func_801C039C(s32 *arg0)
{
loop:
    switch (*arg0) {
    case 4:
        *arg0 = 5;
        goto loop;
    case 11:
        *arg0 = 12;
        goto loop;
    case 12:
        *arg0 = 13;
        goto loop;
    case 14:
        *arg0 = 15;
        goto loop;
    case 15:
        *arg0 = 16;
        goto loop;
    case 16:
        *arg0 = 17;
        goto loop;
    case 9:
        *arg0 = 10;
        goto loop;
    case 21:
        *arg0 = 18;
        goto loop;
    case 22:
        *arg0 = 23;
        goto loop;
    }
}


extern void joyResetRepeatAll(void);
extern void func_80020744(s32 arg0);
extern s16 D_80089356;

void func_801C0438(void) {
    func_80020744(1);
    D_80089356 = 0;
    joyResetRepeatAll();
}



#define D_801D8C74 D_801D8C74__demoRunTaskActs
#define func_801BF850_Struct func_801BF850_Struct__demoRunTaskActs
#define func_801C157C func_801C157C__demoRunTaskActs
#define func_801C1780 func_801C1780__demoRunTaskActs
#define func_801C20C4 func_801C20C4__demoRunTaskActs
typedef struct func_801BF850_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} func_801BF850_Struct;


typedef s32 (*demoRunTaskActs_Fn)(s32, s32);
typedef struct demoRunTaskActs_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[8];
} demoRunTaskActs_Struct;
extern void func_801C157C(s32, s32);
extern s32 func_801C1780(s32, s32);
extern s32 func_801C20C4(void *, s32, s32, s32, s32, s32);
extern demoRunTaskActs_Fn ****D_801D8C74[];

#undef D_801D8C74
#undef func_801BF850_Struct
#undef func_801C157C
#undef func_801C1780
#undef func_801C20C4
#define D_801D8C74 D_801D8C74__demoRunTaskActs_c3b5be82
#define func_801BF850_Struct func_801BF850_Struct__demoRunTaskActs_c3b5be82
#define demoRunTaskActs_Struct demoRunTaskActs_Struct__demoRunTaskActs_c3b5be82
#define func_801C157C func_801C157C__demoRunTaskActs_c3b5be82
#define func_801C1780 func_801C1780__demoRunTaskActs_c3b5be82
#define func_801C20C4 func_801C20C4__demoRunTaskActs_c3b5be82
typedef struct func_801BF850_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} func_801BF850_Struct;

typedef struct demoRunTaskActs_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[8];
} demoRunTaskActs_Struct;
extern void func_801C157C(s32, s32);
extern s32 func_801C1780(s32, s32);
extern s32 func_801C20C4(void *, s32, s32, s32, s32, s32);
extern demoRunTaskActs_Fn ****D_801D8C74[];

s32 demoRunTaskActs(s32 arg0, func_801BF850_Struct *arg1) {
    demoRunTaskActs_Fn **tbl;
    s32 r;
    s32 ok;
    s32 sp68;
    s32 i;

    tbl = D_801D8C74[D_801D8CE4][gDemoCut][arg0];
    if (tbl != NULL) {
        for (i = 0; (tbl = (demoRunTaskActs_Fn **)D_801D8C74[D_801D8CE4][gDemoCut][arg0][i]) != NULL; i++) {
            r = D_801D8C74[D_801D8CE4][gDemoCut][arg0][i][((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC](arg1->unk4, arg1->unk8);
            if (D_801DE828 != 0) {
                ((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC = r;
            } else if (func_801C2024(D_801D8CE4, gDemoCut) != -1) {
                ok = func_801C20C4(&sp68, D_801D8CE4, gDemoCut, arg0, i, r);
                if (ok != 0) {
                    if (func_801C1780(arg0, i) == 0) {
                        func_801C157C(arg0, i);
                    }
                } else {
                    ((demoRunTaskActs_Struct *)gDemoTasks[arg0])[i].unkC = r;
                }
            }
        }
        return 1;
    }
    return 0;
}
#undef D_801D8C74
#undef func_801BF850_Struct
#undef demoRunTaskActs_Struct
#undef func_801C157C
#undef func_801C1780
#undef func_801C20C4
#define D_801D8C74 D_801D8C74__demoRunTaskActs
#define func_801BF850_Struct func_801BF850_Struct__demoRunTaskActs
#define func_801C157C func_801C157C__demoRunTaskActs
#define func_801C1780 func_801C1780__demoRunTaskActs
#define func_801C20C4 func_801C20C4__demoRunTaskActs
#undef D_801D8C74
#undef func_801BF850_Struct
#undef func_801C157C
#undef func_801C1780
#undef func_801C20C4




s32 func_801C0640(s32 arg0, u8 *arg1) {
    s32 temp_v1;
    func_801C0640_Struct sp20;
    u8 *temp_v0;

    temp_v1 = *(u16 *)(arg1 + 4);
    temp_v0 = *(u8 **)((u8 *)gDemoTasks + arg0 * 4) + temp_v1 * 0x18;
    *(s32 *)(temp_v0 + 0x10) = *(s32 *)(temp_v0 + 0xC);
    sp20.unk0 = 0x80040000;
    sp20.unk4 = 0;
    sp20.unk8 = 0;
    func_801BF7A0(arg0, sp20);
    return 1;
}


typedef struct func_801C06C0_Struct {
    s32 unk0;
    s16 unk4;
    s32 unk8;
} func_801C06C0_Struct;

s32 func_801C06C0(s32 arg0, u8 *arg1) {
    s32 temp_v1;
    func_801C06C0_Struct sp20;
    u8 *temp_v0;

    temp_v1 = *(u16 *)(arg1 + 4);
    temp_v0 = (u8 *)gDemoTasks[arg0] + temp_v1 * 0x18;
    *(s32 *)(temp_v0 + 0xC) = *(s32 *)(temp_v0 + 0x10);
    sp20.unk0 = 0x80010000;
    sp20.unk4 = 0;
    sp20.unk8 = 0;
    func_801BF7A0(arg0, sp20);
    return 1;
}


s32 func_801C0740(s32 arg0, s32 arg1) {
    return 1;
}


s32 func_801C0750(s32 arg0, s32 arg1) {
    return 1;
}

typedef struct func_801C07A8_Struct {
    u8 pad[4];
    u16 unk4;
} func_801C07A8_Struct;
extern s32 func_8012FE50(s32, u16, s32, s32, s32);
extern func_801C07A8_Struct D_801BBBF0;

void func_801C0760(void) {
    func_801C0438();
    D_801BBBF0.unk4 = 0x73;
    func_8012FE50(2, D_801BBBF0.unk4, 1, 6, 0);
}



extern void func_801C088C(void);
extern void func_801C08F0(void);
extern void func_801C0914(void);


void func_801C07A8(void) {
    func_801C07A8_Struct *p;

    if ((D_801D8CFC == 0) && (func_801C0334(D_801D8CE4) != 0)) {
        func_801C088C();
        func_801C08F0();
        func_801C0914();
        return;
    }
    func_801C0438();
    p = &D_801BBBF0;
    p->unk4 = 0xC2;
    func_8012FE50(0xF, (u16)p->unk4, 1, 6, 2);
}


extern void func_801C08B0(void);

void func_801C0834(void) {
    if (D_801D8CFC != 0) {
        func_801C0438();
        func_801C08B0();
    } else {
        func_801C088C();
    }
    func_801C08F0();
    func_801C0914();
}


extern s16 D_801BBBF4;
extern s32 D_801DC930[];

void func_801C088C(void) {
    D_801BBBF4 = (s16) D_801DC930[D_801D8CE4];
}


void func_801C039C(s32 *);

void func_801C08B0(void) {
    func_801C039C(&D_801D8CE4);
    D_801BBBF4 = (s16) D_801DC930[D_801D8CE4];
}


extern s16 D_801BBBF6;
extern s32 D_801DCD54[];

void func_801C08F0(void) {
    D_801BBBF6 = (s16) D_801DCD54[D_801D8CE4];
}




void func_801C0914(void) {
    switch (D_801D8CE4) {
    case 13:
    case 18:
    case 20:
    case 25:
    case 26:
        func_8012FE50(0xF, *(u16 *)&D_801BBBF4, 1, 6, 2);
        return;
    case 4:
    case 9:
    case 11:
    case 12:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 21:
    case 22:
    case 23:
    case 24:
    case 27:
        func_8012FE50(0xF, *(u16 *)&D_801BBBF4, 6, 6, 2);
        return;
    case 7:
        func_8012FE50(0xF, *(u16 *)&D_801BBBF4, 6, 6, 0);
        return;
    case 8:
        func_8012FE50(0x1D, *(u16 *)&D_801BBBF4, 6, 6, 2);
        return;
    default:
        func_8012FE50(0xF, *(u16 *)&D_801BBBF4, 1, 6, 2);
        return;
    }
}



/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly frozen rodata_801BF1A0. */
const u8 D_801DCDC0[0x4] =
    "\000\000\000";
/* hh-owned-pool func_801C039C 801DCDC4 801DCE10 */
/* hh-owned-pool func_801C0914 801DCE10 801DCE70 */
