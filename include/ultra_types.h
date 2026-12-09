#ifndef ULTRA_TYPES_H
#define ULTRA_TYPES_H

/* libultra structures the game's own code uses, with ultralib's names and layouts (tools/ultralib include/PR/os_cont.h,
 * os_pfs.h). Only types: the game's units still declare the libultra functions themselves, so this cannot include
 * <ultra64.h> yet (docs/NAMING.md). */

typedef struct OSContStatus {
    /* 0x0 */ u16 type;
    /* 0x2 */ u8 status;
    /* 0x3 */ u8 errno;
} OSContStatus; /* size 0x4 */

typedef struct OSContPad {
    /* 0x0 */ u16 button;
    /* 0x2 */ s8 stick_x;
    /* 0x3 */ s8 stick_y;
    /* 0x4 */ u8 errno;
} OSContPad; /* size 0x6 */

/* A Controller Pak directory entry (osPfsFileState); also the game's own file identity, gContPakSaveId. */
typedef struct OSPfsState {
    /* 0x00 */ u32 file_size;
    /* 0x04 */ u32 game_code;
    /* 0x08 */ u16 company_code;
    /* 0x0A */ char ext_name[4];
    /* 0x0E */ char game_name[16];
} OSPfsState; /* size 0x20 */

/* Threads and message queues (ultralib include/PR/os_thread.h, os_message.h). The thread's register context is
 * kept as raw doublewords: no game code reads it, and the size (0x1B0) and 8-byte alignment are what matter. */
typedef void *OSMesg;

typedef struct OSThread_s {
    /* 0x000 */ struct OSThread_s *next;
    /* 0x004 */ s32 priority;
    /* 0x008 */ struct OSThread_s **queue;
    /* 0x00C */ struct OSThread_s *tlnext;
    /* 0x010 */ u16 state;
    /* 0x012 */ u16 flags;
    /* 0x014 */ s32 id;
    /* 0x018 */ s32 fp;
    /* 0x01C */ void *thprof;
    /* 0x020 */ u64 context[0x190 / 8];
} OSThread; /* size 0x1B0 */

typedef struct OSMesgQueue_s {
    /* 0x00 */ OSThread *mtqueue;
    /* 0x04 */ OSThread *fullqueue;
    /* 0x08 */ s32 validCount;
    /* 0x0C */ s32 first;
    /* 0x10 */ s32 msgCount;
    /* 0x14 */ OSMesg *msg;
} OSMesgQueue; /* size 0x18 */

#endif
