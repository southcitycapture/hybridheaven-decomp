#include "common.h"
extern s32 fileLoadThrottled(s32, u16, s32);                   /* extern */
s32 itemGetModelKind(s32 arg0);


typedef struct itemLoadModel_Struct {
    s32 w0;
} itemLoadModel_Struct;

s32 itemLoadModel(itemLoadModel_Struct arg0) {
    if (fileLoadThrottled(0, (u16)itemGetModelKind(arg0.w0 & 0xFF), 0) == 0) {
        return 0;
    }
    return 1;
}
