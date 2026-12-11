#include "common.h"
typedef struct winUpdate_StructEnt {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 b6, b7, b8, b9, bA, bB, bC, bD;
    u16 w0E;
    u16 w10;
    u16 w12;
} winUpdate_StructEnt;
typedef struct winUpdate_StructOut {
    s16 x;
    s16 y;
    u8 b4, b5, b6, b7, b8, b9, bA, bB;
    u16 w0C;
    u16 w0E;
    u16 w10;
} winUpdate_StructOut;
typedef struct winUpdate_StructObj {
    u8 pad[0x2C];
    winUpdate_StructOut *out;
} winUpdate_StructObj;


typedef struct winInit_StructTable {
    void *values[10];
} winInit_StructTable;

typedef struct winInit_StructEnt {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 b6, b7, b8, b9, bA, bB, bC, bD;
    u16 w0E;
    u16 w10;
    u16 w12;
} winInit_StructEnt;

extern winInit_StructTable D_800442E8;
extern void dobjCreate(s32, void *);
extern void gobjSetMidProc(s32, void (*)(void));
struct winUpdate_StructObj;
struct winUpdate_StructEnt;
extern struct winUpdate_StructEnt D_8008EEA0[];
void winUpdate(s32 arg0, struct winUpdate_StructObj **a1);

#define E(i) ((winInit_StructEnt *)D_8008EEA0)[i]

void winInit(s32 arg0, s32 arg1) {
    void **values;
    winInit_StructTable table;
    s32 i;

    table = D_800442E8;
    values = table.values;
    for (i = 0; i < 10; i++) {
        E(i).flag = 0;
        E(i).x = 0;
        E(i).y = 0;
        E(i).b6 = 0;
        E(i).b7 = 0;
        E(i).b8 = 0;
        E(i).b9 = 0;
        E(i).bA = 0;
        E(i).bB = 0;
        E(i).bC = 0;
        E(i).bD = 0;
        E(i).w0E = 0;
        E(i).w10 = 0;
        E(i).w12 = 0;
        dobjCreate(arg0, values[i]);
    }
    dobjCreate(arg0, values[3]);
    gobjSetMidProc(arg0, (void (*)(void))winUpdate);
}
