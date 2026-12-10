#ifndef JOYPAD_H
#define JOYPAD_H

/* The controllers (main/800020B0: joy*, docs/NAMING.md). Names follow the Goemon's Great Adventure decomp's joypad.c
 * where HH does the same thing; HH keeps a different per-port state (no 64-frame history, an auto-repeat instead). */

/* One controller's state. Four of them at D_80089474 (= D_800892B0 + 0x1C4, which joyInitControllers indexes).
 * Every field is named from the functions that write it: joyInitControllers (connected), joyReadControllers (held to
 * stickPressed), joySetRepeat (main 0x80002364) and joyUpdateRepeat (the repeat fields). */
typedef struct Joy {
    /* 0x00 */ s16 connected;        /* osContInit answered and errno has no CONT_NO_RESPONSE_ERROR */
    /* 0x02 */ u16 held;             /* OSContPad.button this frame */
    /* 0x04 */ u16 pressed;          /* buttons down this frame and not the last; auto-repeat sets them again */
    /* 0x06 */ s16 stickX;
    /* 0x08 */ s16 stickY;
    /* 0x0A */ u16 stickHeld;        /* the stick past +-40 as D-pad bits (U/D/L/R_JPAD 0x800/0x400/0x200/0x100) */
    /* 0x0C */ u16 stickPressed;
    /* 0x0E */ u16 repeatCount;      /* frames the repeat buttons have stayed held */
    /* 0x10 */ u32 repeatMask;       /* stickHeld << 16 | held bits that auto-repeat; 0: none */
    /* 0x14 */ u32 repeatLast;
    /* 0x18 */ u16 repeatDelayFirst; /* frames before the first repeat (joyResetRepeat: 10) */
    /* 0x1A */ u16 repeatDelay;      /* frames between repeats (joyResetRepeat: 2) */
    /* 0x1C */ u8 repeating;
    /* 0x1D */ u8 pad1D[3];
} Joy; /* size 0x20 */

#endif
