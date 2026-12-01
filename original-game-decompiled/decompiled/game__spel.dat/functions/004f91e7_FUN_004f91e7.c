
/* ==== FUN_004f91e7 @ 004f91e7 ==== 
 * signature: undefined4 __stdcall FUN_004f91e7(void)
 * body: 004f91e7-004f91ec
 */

undefined4 FUN_004f91e7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    FUN_0059a46c();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar1;
}


