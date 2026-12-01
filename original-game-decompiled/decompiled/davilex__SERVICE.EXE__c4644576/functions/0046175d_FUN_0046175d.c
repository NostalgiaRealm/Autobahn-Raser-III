
/* ==== FUN_0046175d @ 0046175d ==== 
 * signature: undefined FUN_0046175d(void)
 * body: 0046175d-00461766;00461779-0046179e
 */

void FUN_0046175d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  *in_FS_OFFSET = in_stack_00000000;
  *(longlong *)(unaff_EBP + -0x10) = (longlong)ROUND((float)*(int *)(unaff_EBP + -0x1c) * 1e+06);
  iVar1 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(unaff_EBP + -0x10);
  *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


