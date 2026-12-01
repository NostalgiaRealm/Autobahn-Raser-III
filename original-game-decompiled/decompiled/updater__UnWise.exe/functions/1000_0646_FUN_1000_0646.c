
/* ==== FUN_1000_0646 @ 1000:0646 ==== 
 * signature: undefined __cdecl16near FUN_1000_0646(void)
 * body: 1000:0646-1000:066b
 */

void __cdecl16near FUN_1000_0646(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_00e2 = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0663;
  if (DAT_1008_00e2 < 0x22) {
    if (DAT_1008_00e2 < 0x20) {
      if (0x13 < DAT_1008_00e2) goto LAB_1000_065d;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_065d:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x12a);
LAB_1000_0663:
  DAT_1008_00d2 = (int)cVar1;
  return;
}


