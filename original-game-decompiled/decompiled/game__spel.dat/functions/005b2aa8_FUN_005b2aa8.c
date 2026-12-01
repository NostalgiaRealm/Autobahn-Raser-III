
/* ==== FUN_005b2aa8 @ 005b2aa8 ==== 
 * signature: undefined __stdcall FUN_005b2aa8(void)
 * body: 005b2aa8-005b2b78
 */

void FUN_005b2aa8(void)

{
  if (DAT_007aae30 != (undefined4 *)0x0) {
    VirtualFree((LPVOID)(DAT_007aae28 * 0x8000 + DAT_007aae30[3]),0x8000,0x4000);
    DAT_007aae30[2] = DAT_007aae30[2] | 0x80000000U >> ((byte)DAT_007aae28 & 0x1f);
    *(undefined4 *)(DAT_007aae30[4] + 0xc4 + DAT_007aae28 * 4) = 0;
    *(char *)(DAT_007aae30[4] + 0x43) = *(char *)(DAT_007aae30[4] + 0x43) + -1;
    if (*(char *)(DAT_007aae30[4] + 0x43) == '\0') {
      DAT_007aae30[1] = DAT_007aae30[1] & 0xfffffffe;
    }
    if ((DAT_007aae30[2] == -1) && (1 < DAT_007aae34)) {
      HeapFree(DAT_007aae3c,0,(LPVOID)DAT_007aae30[4]);
      FUN_005a7710(DAT_007aae30,DAT_007aae30 + 5,
                   (DAT_007aae34 * 0x14 - (int)DAT_007aae30) + -0x14 + DAT_007aae38);
      DAT_007aae34 = DAT_007aae34 + -1;
    }
    DAT_007aae30 = (undefined4 *)0x0;
  }
  return;
}


