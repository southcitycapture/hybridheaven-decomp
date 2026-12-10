#include "context.h"

extern s32 func_801BF628(s32, void *);
extern s32 D_801E9434;

typedef struct demo27Cut0Task4Thread2Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad_10[0x1F8 - 0x10];
} demo27Cut0Task4Thread2Act0_Struct;

s32 demo27Cut0Task4Thread2Act0(s32 arg0, s32 arg1) {
    demo27Cut0Task4Thread2Act0_Struct sp18;

    func_801BF628(4, &sp18);
    if (sp18.unkC >= 2) {
        D_801E9434 = 1;
        return 1;
    }
    return 0;
}
