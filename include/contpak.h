#ifndef CONTPAK_H
#define CONTPAK_H

/* The Controller Pak (main/800024D0: contPak*, docs/NAMING.md). Each port's OSPfs is gContPakPfs[port] (0x68 bytes).
 * HH's layer wraps each osPfs* call and maps its result to the game's own codes; GGA's contpak.c is the same idea
 * with a different structure. */

/* A pak's directory as the save menu shows it: contPakReadDirectory fills it, contPakDecodeName / contPakClearName
 * write one entry's text. */
typedef struct ContPakDir {
    /* 0x000 */ OSPfsState files[16];   /* osPfsFileState of each directory entry */
    /* 0x200 */ u8 status;              /* contPakProbe's result; 0 when the pak was read */
    /* 0x201 */ u8 freePages;           /* contPakFreePages */
    /* 0x202 */ u8 name[16][33];        /* game_name through gContPakCharTable: 16 two-byte characters, then 0 */
    /* 0x412 */ u8 extName[16][9];      /* ext_name the same way: 4 characters, then 0 */
    /* 0x4A2 */ u8 pages[16];           /* file_size / 256 */
} ContPakDir;

#endif
