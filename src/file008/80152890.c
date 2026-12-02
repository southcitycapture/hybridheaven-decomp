#include "common.h"

extern s8 D_8017DD92;

extern u8 D_8017DD7E[];
extern u8 D_8017DD84[];

s32 func_80152890(u8 arg0)
{
  s32 var_v1;
  s32 var_a0;
  s32 temp_a3;
  s32 var_a2;
  short new_var;
  u8 *var_v0;
  var_v1 = 0;
  if (!arg0)
  {
    var_v0 = D_8017DD7E;
  }
  else
  {
    var_v0 = D_8017DD84;
  }
  var_a0 = 0;
  new_var = var_v0[0];
  var_a2 = 0;
  do
  {
    temp_a3 = 1 << var_a2;
    if (new_var & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (var_v0[1] & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (var_v0[2] & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (var_v0[3] & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (var_v0[4] & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    var_a0 = (var_a0 + 1) & 0xFF;
    var_a2 = var_a0;
  }
  while (var_a0 < 0x10);
  if (var_v0[5] & 1)
  {
    var_v1 = (var_v1 + 1) & 0xFF;
  }
  if ((var_v0[5] & 2) && ((*((u8 *) (&D_8017DD92))) == 0))
  {
    var_v1 = (var_v1 + 1) & 0xFF;
  }
  var_v1 = var_v1 + 2;
  return var_v1 & 0xFF;
}

#define D_80183AD0 D_80183AD0__func_80152980
#define func_80140274 func_80140274__func_80152980
#define func_801402AC func_801402AC__func_80152980
extern u16 D_80183AD0;
extern s32 func_80140274(u8 *);
extern s32 func_801402AC(u8 *);

u16 func_80152980(u8 arg0, u8 arg1) {
    u8 *ptr;
    u16 *entry;
    u8 count;
    u8 index;

    if (!arg0) {
        ptr = D_8017DD7E;
    } else {
        ptr = D_8017DD84;
    }
    count = 0;
    index = 0;
    if ((!arg0 && func_80140274(ptr) < 3) ||
        (arg0 && func_801402AC(ptr) < 3)) {
        if (arg1 == 0) return 0x11C;
        if (arg1 == 1) return 0x11B;
    } else {
        if (arg1 == 0) return 0x29;
        if (arg1 == 1) return 0x2B;
    }
    arg1 -= 2;
    while (arg1 >= count) {
        if (index < 8) {
            if (ptr[0] & (1 << index)) count++;
        } else if (index < 16) {
            if (ptr[1] & (1 << (index + 24))) count++;
        } else if (index < 24) {
            if (ptr[2] & (1 << (index + 16))) count++;
        } else if (index < 32) {
            if (ptr[3] & (1 << (index + 8))) count++;
        } else if (index < 40) {
            if (ptr[4] & (1 << index)) count++;
        } else {
            if (ptr[5] & (1 << (index + 24))) count++;
        }
        index++;
    }
    index--;
    entry = (u16 *)((u8 *)&D_80183AD0 + index * 12);
    return *entry;
}
#undef D_80183AD0
#undef func_80140274
#undef func_801402AC


extern s8 D_8017DD8A;
extern s8 D_8017DD8B;

void func_80152BC8(u8 arg0, s8 arg1) {
    s8 *var_v0;

    if (!arg0) {
        var_v0 = &D_8017DD8A;
    } else {
        var_v0 = &D_8017DD8B;
    }
    *var_v0 += arg1;
}

extern u16 D_80183AD0;

typedef struct func_80152C04_Struct {
    u16 id;
    u8 pad[2];
    s32 value;
    u8 pad2[4];
} func_80152C04_Struct;

s32 func_80152C04(u16 arg0) {
    u8 i;

    i = 0;
    while (arg0 != ((func_80152C04_Struct *)&D_80183AD0)[i].id && i < 0x2C) {
        i++;
    }
    return ((func_80152C04_Struct *)&D_80183AD0)[i].value;
}


extern u8 D_8017DC89;
extern u8 D_8017DD27;

u8 func_80152C68(s32 arg0) {
    s32 *p = &arg0;

    arg0 &= 0xFF;
    if (!arg0) {
        return D_8017DC89;
    }
    return D_8017DD27;
}


extern u8 D_8017DD7C;
extern u8 D_8017DD7D;

#define D_8017DD7C D_8017DD7C__func_80152C90
extern u8 D_8017DD7C[];



u8 func_80152C90(u8 arg0) {
    u8 var_v1;

    if (arg0 == 0) {
        var_v1 = D_8017DD7C[0];
    } else {
        var_v1 = D_8017DD7D;
    }
    if ((s32) var_v1 >= 0x64) {
        var_v1 = 0x63;
    }
    return var_v1;
}
#undef D_8017DD7C


extern s16 D_8017DD8C;
extern s16 D_8017DD8E;




void func_80152CC8(u8 arg0, u16 arg1) {
    *(arg0 == 0 ? &D_8017DD8C : &D_8017DD8E) = arg1;
}






void func_80152CF8(s32 arg0) {
    s32 *p;
    p = &arg0;
    D_8017DD92 = *p + 1;
}



void func_80152D0C(s32 arg0) {
    s32 *p = &arg0;

    arg0 &= 0xFF;
    if (arg0) {
        D_8017DD8C = 0x29;
        return;
    }
    D_8017DD8C = 0x11C;
}


extern s8 D_8017DD93;

void func_80152D3C(s32 arg0) {
    s32 *p = &arg0;
    D_8017DD93 = arg0;
}


typedef struct func_80152D4C_Struct {
    u8 pad0[0x18];
    u16 unk18[5];
} func_80152D4C_Struct;

extern s32 func_8012C6B4(s32 arg0);
#define func_80152980 func_80152980__decl190
extern u16 func_80152980(s32 arg0, s32 arg1);

void func_80152D4C(void) {
    u8 sp[5];
    u8 v;
    u8 j;
    u8 n;
    u8 t;

    n = 0;
    v = func_80152890(0) - 2;
    if (v < 5) {
        ((func_80152D4C_Struct *)&D_8017DD7C)->unk18[2] =
            (((func_80152D4C_Struct *)&D_8017DD7C)->unk18[1] =
                 (((func_80152D4C_Struct *)&D_8017DD7C)->unk18[0] = 0x51, 0x52),
             0x50);
        ((func_80152D4C_Struct *)&D_8017DD7C)->unk18[4] =
            (((func_80152D4C_Struct *)&D_8017DD7C)->unk18[3] = 0x53, 0xF9);
        return;
    }
    do {
        sp[n] = func_8012C6B4(v) + 2;
        if (!n) {
            n++;
        } else if (n == 1 && sp[1] != sp[0]) {
            n++;
        } else if (n == 2 && sp[2] != sp[1] && sp[2] != sp[0]) {
            n++;
        } else if (n == 3 && sp[3] != sp[2] && sp[3] != sp[1] && sp[3] != sp[0]) {
            n++;
        } else if (n == 4 && sp[4] != sp[3] && sp[4] != sp[2] && sp[4] != sp[1] && sp[4] != sp[0]) {
            n++;
        }
    } while (n < 5);
    for (n = 0; n < 5; n++) {
        for (j = 0; j < 5; j++) {
            if (n < j) {
                if (sp[j] < sp[n]) {
                    t = sp[n];
                    sp[n] = sp[j];
                    sp[j] = t;
                }
            }
        }
    }
    for (n = 0; n < 5; n++) {
        ((func_80152D4C_Struct *)&D_8017DD7C)->unk18[n] = func_80152980(0, sp[n]);
    }
}
#undef func_80152980


typedef struct func_80152F7C_Struct {
    u8 pad0[0x12];
    u16 unk12;
    u8 pad1[2];
    u8 unk16;
    u8 pad2[1];
    u16 unk18[3];
    u8 pad3[4];
    u8 unk22;
} func_80152F7C_Struct;


#define D_STRUCT (*(func_80152F7C_Struct *) &D_8017DD7C)

void func_80152F7C(void) {
    if (D_STRUCT.unk16 == 2) {
        if (func_80152890(0) < 3) {
            D_STRUCT.unk12 = D_80183AD0;
            return;
        }
        D_STRUCT.unk12 = func_80152980(0, (D_STRUCT.unk22 + 2) & 0xFF);
        return;
    }
    D_STRUCT.unk12 = D_STRUCT.unk18[D_STRUCT.unk22];
}


u16 func_80153008(void) {
    s32 var_v1;
    s32 stride;

    var_v1 = 0;
    stride = 0xC;
    if ((u16)D_8017DD8E != *(u16 *)((u8 *)&D_80183AD0)) {
        do {
            var_v1 = (var_v1 + 1) & 0xFF;
            stride = 0xC;
            if ((u16)D_8017DD8E == *(u16 *)((u8 *)&D_80183AD0 + var_v1 * stride)) {
                break;
            }
        } while (var_v1 < 0x29);
    }
    return *(u16 *)((u8 *)&D_80183AD0 + var_v1 * stride + 8);
}

