void osPfsNumFiles(void *, s32, s32, s32);
extern u8 gContPakPfs[];

void contPakNumFiles(s32 arg0, s32 a1, s32 a2) {
    s32 temp_a3;

    temp_a3 = arg0 & 0xFF;
    osPfsNumFiles(gContPakPfs + (temp_a3 * 0x68), a1, a2, temp_a3);
}
