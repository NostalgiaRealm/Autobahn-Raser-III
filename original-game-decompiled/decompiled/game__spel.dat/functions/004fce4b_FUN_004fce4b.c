
/* ==== FUN_004fce4b @ 004fce4b ==== 
 * signature: undefined4 __stdcall FUN_004fce4b(void)
 * body: 004fce4b-004fce50
 */

undefined4 FUN_004fce4b(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    FUN_0059a46c();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar1;
}


