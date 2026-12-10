#ifndef FUNCTIONS_H
#define FUNCTIONS_H
/* Prototypes confirmed by matching. Workers: use these, never redeclare them differently. */

/* Takes ONE 64-bit argument (passed in $a0:$a1), a duration/time value, e.g. demoTimeElapsed(3800000).
   Calls that look like demoTimeElapsed(0, X) in m2c output are really demoTimeElapsed(X). */
s32 demoTimeElapsed(u64 time);

#endif
