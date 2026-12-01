
/* ==== FUN_0045e64d @ 0045e64d ==== 
 * signature: undefined FUN_0045e64d(void)
 * body: 0045e64d-0045e656;0045e669-0045e68e
 */

void FUN_0045e64d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  *in_FS_OFFSET = in_stack_00000000;
  *(longlong *)(unaff_EBP + -0xc) = (longlong)ROUND((float)*(int *)(unaff_EBP + -0x18) * 1e+06);
  iVar1 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(unaff_EBP + -8);
  return;
}


