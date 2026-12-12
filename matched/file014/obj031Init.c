#include "context.h"

/* Exact context.h declarations for every name used here (the in-file build drops the #include,
   so these must appear in this function's own text). */
extern void gobjSetMidProc(void *, void *);
extern void gobjDestroy(void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objCommonDestruct(void *, s32);
extern s32 objStructStart(void *, void *);
extern s32 evtFlagTest(s32);
extern u8 gSdataModelDobjDesc[];
extern s32 D_801BBCD0;
/* Unprototyped form of the context.h prototype for obj031Main (compatible with it, and avoids
   pulling in its struct typedefs before this function). */
extern void obj031Main();

void obj031Init(s32 arg0, s32 arg1) {
    if (D_801BBCD0 != 0) {
        if (evtFlagTest(0x47) != 0) {
            gobjDestroy((void *) arg0);
        }
        if (objStructStart((void *) arg0, (void *) objCommonDestruct) != 0) {
            dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
            gobjCollectDobjs((void *) arg0);
            objSetDobjFromPlacement((void *) arg0, 0);
            gobjSetMidProc((void *) arg0, (void *) obj031Main);
        }
    }
}
