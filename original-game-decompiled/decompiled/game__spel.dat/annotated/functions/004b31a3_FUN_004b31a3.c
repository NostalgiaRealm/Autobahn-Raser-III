
/* ==== FUN_004b31a3 @ 004b31a3 ==== 
 * signature: undefined4 __stdcall FUN_004b31a3(void)
 * body: 004b31a3-004b31c2
 */

undefined4 FUN_004b31a3(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  int unaff_EBP;
  void *unaff_EDI;
  undefined4 uStack0000001c;
  
  uStack0000001c = *(undefined4 *)(unaff_EBX + 0x7b4 + unaff_EBP * 4);
  uVar1 = FUN_004b5250(unaff_EDI,uStack0000001c);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


