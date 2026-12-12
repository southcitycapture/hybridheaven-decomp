#include "context.h"

typedef struct gobjDestroy_Struct {
    struct gobjDestroy_Struct *unk0;
    u8 pad4[4];
    struct gobjDestroy_Struct *unk8;
} gobjDestroy_Struct;
extern struct gobjFindFrom_Struct *D_8008D768[];
void gobjFree(void *arg0);

void gobjDestroy(void *arg0) {
    s32 n;
    s32 t;
    gobjDestroy_Struct *s0;
    gobjDestroy_Struct *tmp;

    n = 0;
    if (arg0 == gGobjCurrent) {
        gGobjCurrent = NULL;
    }
    gobjFree(arg0);
    tmp = ((gobjDestroy_Struct *)arg0)->unk8;
    s0 = arg0;
    arg0 = tmp;
    if (tmp != NULL) {
        s0->unk8 = NULL;
        while (arg0 != NULL) {
            s0 = ((gobjDestroy_Struct *)arg0)->unk0;
            gobjFree(arg0);
            if (((gobjDestroy_Struct *)arg0)->unk8 != NULL) {
                if (s0 != NULL) {
                    D_8008D768[n] = (void *)s0;
                    n++;
                }
                arg0 = ((gobjDestroy_Struct *)arg0)->unk8;
            } else if (s0 == NULL && (t = n - 1, n != 0)) {
                arg0 = D_8008D768[t];
                n = t;
            } else {
                arg0 = s0;
            }
        }
    }
}
