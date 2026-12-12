#include "context.h"

extern const u8 D_8038CA7C[];
extern const u8 D_8038CA80[];
extern const u8 D_8038CA84[];
extern const u8 D_8038CA88[];
extern const u8 D_8038CA8C[];
extern u8 D_80389B14[];

struct battleWinSummaryClose_Struct {
    u8 pad0[0xC];
    void *unkC;
};

void battleWinSummaryClose(struct battleWinSummaryClose_Struct *arg0, s32 arg1) {
    extern void gobjCreateChild();

    msgPrintf(2, 0, 0, D_8038CA7C);
    msgPrintf(3, 0, 0, D_8038CA80);
    msgPrintf(4, 0, 0, D_8038CA84);
    msgPrintf(5, 0, 0, D_8038CA88);
    msgPrintf(6, 0, 0, D_8038CA8C);
    gobjCreateChild(arg0->unkC, D_80389B14);
    gobjDestroy(arg0);
}
