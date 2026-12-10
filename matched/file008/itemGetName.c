#include "context.h"

typedef struct itemGetName_Struct {
    s32 *ptr;
    s32 pad;
} itemGetName_Struct;

extern itemGetName_Struct D_8017DFFC[];

s32 itemGetName(u8 arg0) {
    return *D_8017DFFC[arg0].ptr;
}
