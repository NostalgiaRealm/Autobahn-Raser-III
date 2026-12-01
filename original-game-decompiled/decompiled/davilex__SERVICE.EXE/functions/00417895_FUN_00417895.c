
/* ==== FUN_00417895 @ 00417895 ==== 
 * signature: undefined FUN_00417895(void)
 * body: 00417895-004178e7
 */

void FUN_00417895(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_00417af0(*(int *)(unaff_EBP + -4),param_2,param_3);
  if ((*(int *)(*(int *)(unaff_EBP + -4) + 0x18) != *(int *)(unaff_EBP + -8)) &&
     (*(char *)(unaff_EBP + -0x1d) == '\x01')) {
    iVar1 = FUN_004173a8(*(int *)(unaff_EBP + -4));
    if (iVar1 == *(int *)(unaff_EBP + -0x10) + 2) {
      FUN_004173c0(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0xc));
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403e30((int *)(unaff_EBP + -0x124));
  return;
}


