
/* ==== FUN_004e0225 @ 004e0225 ==== 
 * signature: undefined FUN_004e0225(void)
 * body: 004e0225-004e0285
 */

void FUN_004e0225(void)

{
  uint uVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (*(int *)PTR_DAT_00524708 == 2) {
    FUN_004cfe80(*(int **)(*(int *)(unaff_EBP + -4) + 0x6c));
  }
  else {
    uVar1 = GetSystemMetrics(0x3f);
    *(bool *)(*(int *)(unaff_EBP + -4) + 100) = (uVar1 & 1) != 0;
    iVar2 = GetSystemMetrics(0x49);
    *(bool *)(*(int *)(unaff_EBP + -4) + 0x65) = iVar2 != 0;
  }
  FUN_004d0028(*(int **)(*(int *)(unaff_EBP + -4) + 0x70));
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403efc((int *)(unaff_EBP + -0x34),0xb);
  return;
}


