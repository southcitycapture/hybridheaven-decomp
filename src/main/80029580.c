#include "common.h"


extern s32 func_80032660(void);
extern void func_800326D0(s32);

typedef struct func_80029580_Struct {
    struct func_80029580_Struct *next;
} func_80029580_Struct;

extern func_80029580_Struct *D_8004AB2C;
extern func_80029580_Struct *D_8004AB28[];

#define D_8004AB28 D_8004AB28__func_80029580
#define D_8004AB2C D_8004AB2C__func_80029580
#define func_80029580_Struct func_80029580_Struct__func_80029580

typedef struct func_80029580_Struct {
    struct func_80029580_Struct *next;
} func_80029580_Struct;

extern func_80029580_Struct *D_8004AB2C;
extern func_80029580_Struct *D_8004AB28[];

s32 func_80029580(func_80029580_Struct * volatile arg0) {
    s32 mask;
    s32 *maskp = &mask;

    *maskp = func_80032660();
    arg0->next = D_8004AB2C;
    D_8004AB28[1] = arg0;
    func_800326D0(mask);
    return 0;
}
#undef D_8004AB28
#undef D_8004AB2C
#undef func_80029580_Struct

