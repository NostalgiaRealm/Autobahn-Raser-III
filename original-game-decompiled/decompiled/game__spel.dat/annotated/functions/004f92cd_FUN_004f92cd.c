
/* ==== FUN_004f92cd @ 004f92cd ==== 
 * signature: undefined4 __stdcall FUN_004f92cd(void)
 * body: 004f92cd-004f92d5
 */

undefined4 FUN_004f92cd(void)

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


