
/* ==== FUN_00417de6 @ 00417de6 ==== 
 * signature: undefined FUN_00417de6(void)
 * body: 00417de6-00417e38
 */

void FUN_00417de6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_004180a0(*(int *)(unaff_EBP + -4),param_2,param_3);
  if ((*(int *)(*(int *)(unaff_EBP + -4) + 0x18) != *(int *)(unaff_EBP + -8)) &&
     (*(char *)(unaff_EBP + -0x25) == '\x01')) {
    iVar1 = FUN_004177b4(*(int *)(unaff_EBP + -4));
    if (iVar1 == *(int *)(unaff_EBP + -0x10) + 2) {
      FUN_004177cc(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0xc));
    }
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403ed8((int *)(unaff_EBP + -300));
  return;
}


