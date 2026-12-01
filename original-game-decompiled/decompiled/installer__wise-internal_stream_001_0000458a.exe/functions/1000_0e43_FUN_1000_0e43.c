
/* ==== FUN_1000_0e43 @ 1000:0e43 ==== 
 * signature: undefined __cdecl16near FUN_1000_0e43(void)
 * body: 1000:0e43-1000:0e68
 */

void __cdecl16near FUN_1000_0e43(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1018_0328._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0e60;
  if ((byte)DAT_1018_0328 < 0x22) {
    if ((byte)DAT_1018_0328 < 0x20) {
      if (0x13 < (byte)DAT_1018_0328) goto LAB_1000_0e5a;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0e5a:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x356);
LAB_1000_0e60:
  DAT_1018_031c = (int)cVar1;
  return;
}


