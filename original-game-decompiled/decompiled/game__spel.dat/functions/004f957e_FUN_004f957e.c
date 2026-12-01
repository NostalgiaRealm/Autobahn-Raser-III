
/* ==== FUN_004f957e @ 004f957e ==== 
 * signature: uint __stdcall FUN_004f957e(void)
 * body: 004f957e-004f95ab;004f95c7-004f95f1
 */

uint FUN_004f957e(void)

{
  uint uVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(*(int *)(**(int **)(unaff_EBP + -0x14) + 4) + 4 + (int)*(int **)(unaff_EBP + -0x14))
      == 0) {
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return 1;
  }
  uVar1 = FUN_0059a46c();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar1 & 0xffffff00;
}


