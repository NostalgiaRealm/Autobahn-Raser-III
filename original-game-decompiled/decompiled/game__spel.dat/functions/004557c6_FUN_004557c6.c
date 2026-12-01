
/* ==== FUN_004557c6 @ 004557c6 ==== 
 * signature: undefined __stdcall FUN_004557c6(void)
 * body: 004557c6-004557c7
 */

void FUN_004557c6(void)

{
  int in_EAX;
  int unaff_EBX;
  
  *(char *)(in_EAX + 0x57) = *(char *)(in_EAX + 0x57) + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + -0x6fffbaa9) = *(char *)(unaff_EBX + -0x6fffbaa9) + (char)unaff_EBX;
  if ((DAT_007aae10 & 1) == 0) {
    DAT_007aae10 = DAT_007aae10 | 1;
  }
  FUN_005a7b20(0x402d40);
  return;
}


